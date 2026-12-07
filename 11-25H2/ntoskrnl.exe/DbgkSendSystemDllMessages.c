/*
 * XREFs of DbgkSendSystemDllMessages
 * Callers:
 *     DbgkCreateThread
 *     DbgkpPostFakeThreadMessages
 * Callees:
 *     __security_check_cookie
 *     DbgkpQueueMessage
 *     DbgkpSendApiMessage
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     ObCloseHandle
 *     PsQuerySystemDllInfo
 *     PsWow64GetProcessNtdllType
 *     RtlImageNtHeader
 *     RtlStringCbCopyW
 *     ZwOpenFile
 */

int __fastcall DbgkSendSystemDllMessages(char *a1, _KEVENT *a2, _DWORD *a3)
{
  struct _KTHREAD *CurrentThread; // rax
  _KPROCESS *Process; // r14
  _DWORD *v7; // rdi
  int i; // esi
  struct _KTHREAD *v9; // rdx
  void *SListFaultAddress; // rbx
  PIMAGE_NT_HEADERS v11; // rax
  struct _KTHREAD *v12; // rcx
  char v14; // [rsp+30h] [rbp-F8h]
  wchar_t *Teb; // [rsp+38h] [rbp-F0h]
  struct _KTHREAD *v16; // [rsp+48h] [rbp-E0h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-B0h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+A8h] [rbp-80h] BYREF
  _BYTE v20[48]; // [rsp+B8h] [rbp-70h] BYREF

  memset(v20, 0, sizeof(v20));
  IoStatusBlock = 0LL;
  LODWORD(CurrentThread) = 0;
  memset(&ObjectAttributes, 0, 44);
  if ( a1 )
  {
    Process = (_KPROCESS *)*((_QWORD *)a1 + 68);
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    Process = CurrentThread->ApcState.Process;
  }
  v7 = a3 + 12;
  for ( i = 0; i < 6; ++i )
  {
    CurrentThread = (struct _KTHREAD *)PsQuerySystemDllInfo(i);
    v9 = CurrentThread;
    v16 = CurrentThread;
    if ( CurrentThread )
    {
      if ( i <= 0
        || (CurrentThread->Header.LockNV & 8) != 0
        && Process[1].ReadyTime
        && (LODWORD(CurrentThread) = PsWow64GetProcessNtdllType((__int64)Process), i == (_DWORD)CurrentThread) )
      {
        *(_OWORD *)v7 = 0LL;
        *((_OWORD *)v7 + 1) = 0LL;
        Teb = 0LL;
        SListFaultAddress = v9->SListFaultAddress;
        *((_QWORD *)v7 + 1) = SListFaultAddress;
        if ( a1 && i )
        {
          v14 = 1;
          KiStackAttachProcess(Process, 0, (__int64)v20);
        }
        else
        {
          v14 = 0;
        }
        v11 = RtlImageNtHeader(SListFaultAddress);
        if ( v11 )
        {
          v7[4] = v11->FileHeader.PointerToSymbolTable;
          v7[5] = v11->FileHeader.NumberOfSymbols;
        }
        if ( !a1 )
        {
          v12 = KeGetCurrentThread();
          if ( (v12->MiscFlags & 0x400) != 0 || v12->ApcStateIndex == 1 )
          {
            Teb = 0LL;
          }
          else
          {
            Teb = (wchar_t *)v12->Teb;
          }
          if ( Teb )
          {
            RtlStringCbCopyW(Teb + 2356, 0x20AuLL, (NTSTRSAFE_PCWSTR)v16->InitialStack);
            *((_QWORD *)Teb + 5) = Teb + 2356;
            *((_QWORD *)v7 + 3) = Teb + 20;
          }
        }
        if ( v14 )
        {
          KiUnstackDetachProcess((__int64)v20, 0);
        }
        ObjectAttributes.Length = 48;
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE|OBJ_FORCE_ACCESS_CHECK;
        ObjectAttributes.ObjectName = (PUNICODE_STRING)&v16->Header.WaitListHead;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        if ( ZwOpenFile(
               (PHANDLE)v7,
               0x80100000,
               &ObjectAttributes,
               &IoStatusBlock,
               FILE_SHARE_READ|FILE_SHARE_WRITE|FILE_SHARE_DELETE,
               FILE_SYNCHRONOUS_IO_NONALERT) < 0 )
        {
          *(_QWORD *)v7 = 0LL;
        }
        *a3 = 5242920;
        a3[1] = 8;
        a3[10] = 5;
        if ( a1 )
        {
          LODWORD(CurrentThread) = DbgkpQueueMessage(Process, a1, (__int64)a3, 2, a2);
          if ( (int)CurrentThread < 0 )
          {
            if ( *(_QWORD *)v7 )
            {
              LODWORD(CurrentThread) = ObCloseHandle(*(HANDLE *)v7, 0);
            }
          }
        }
        else
        {
          LODWORD(CurrentThread) = DbgkpSendApiMessage(Process, 3, (__int64)a3);
          if ( *(_QWORD *)v7 )
          {
            LODWORD(CurrentThread) = ObCloseHandle(*(HANDLE *)v7, 0);
          }
          if ( Teb )
          {
            *((_QWORD *)Teb + 5) = 0LL;
          }
        }
      }
    }
  }
  return (int)CurrentThread;
}
