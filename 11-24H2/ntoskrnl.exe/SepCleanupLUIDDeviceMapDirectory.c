/*
 * XREFs of SepCleanupLUIDDeviceMapDirectory
 * Callers:
 *     SepDeleteLogonSessionTrack
 *     SepDeReferenceLogonSession
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeStackAttachProcess
 *     KiUnstackDetachProcess
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectSafeWithTag
 *     PsAttachSiloToCurrentThread
 *     PsDetachSiloFromCurrentThread
 *     PsGetServerSiloServiceSessionId
 *     RtlInitUnicodeString
 *     swprintf_s
 *     wcscmp
 *     ZwClose
 *     ZwMakeTemporaryObject
 *     ZwOpenDirectoryObject
 *     ZwOpenSymbolicLinkObject
 *     ZwQueryDirectoryObject
 */

__int64 __fastcall SepCleanupLUIDDeviceMapDirectory(_DWORD *a1, _EJOB *a2)
{
  UNICODE_STRING *v4; // rbx
  unsigned int v5; // r14d
  _KPROCESS *Process; // rdi
  BOOLEAN v7; // r12
  ULONG ServerSiloServiceSessionId; // eax
  _EJOB *v9; // rsi
  NTSTATUS v10; // edi
  HANDLE *Pool2; // r15
  BOOLEAN RestartScan; // r13
  __int64 v13; // rdi
  NTSTATUS v14; // esi
  int v15; // eax
  unsigned int v16; // r14d
  ULONG v18; // eax
  HANDLE *v19; // rsi
  HANDLE *v20; // rsi
  ULONG Length; // [rsp+40h] [rbp-C0h]
  ULONG ReturnLength; // [rsp+44h] [rbp-BCh] BYREF
  HANDLE DirectoryHandle; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE LinkHandle; // [rsp+50h] [rbp-B0h] BYREF
  ULONG Context; // [rsp+58h] [rbp-A8h] BYREF
  PESILO PreviousSilo; // [rsp+60h] [rbp-A0h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-98h] BYREF
  UNICODE_STRING DestinationString; // [rsp+98h] [rbp-68h] BYREF
  _KAPC_STATE ApcState; // [rsp+A8h] [rbp-58h] BYREF
  wchar_t Dst[64]; // [rsp+E0h] [rbp-20h] BYREF

  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  LinkHandle = 0LL;
  v4 = 0LL;
  Context = 0;
  v5 = 100;
  ReturnLength = 0;
  DirectoryHandle = 0LL;
  Length = 0;
  DestinationString = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  if ( !a1 )
  {
    return 3221225485LL;
  }
  Process = KeGetCurrentThread()->ApcState.Process;
  v7 = ObReferenceObjectSafeWithTag(Process, 'MReS');
  if ( v7 )
  {
    ObfDereferenceObjectWithTag(Process, 'MReS');
  }
  else
  {
    KeStackAttachProcess(PsInitialSystemProcess, &ApcState);
  }
  ServerSiloServiceSessionId = PsGetServerSiloServiceSessionId(a2);
  swprintf_s(Dst, 0x40uLL, L"\\Sessions\\%d\\DosDevices\\%08x-%08x", ServerSiloServiceSessionId, a1[1], *a1);
  RtlInitUnicodeString(&DestinationString, Dst);
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  PreviousSilo = PsAttachSiloToCurrentThread(a2);
  v9 = PreviousSilo;
  v10 = ZwOpenDirectoryObject(&DirectoryHandle, 1u, &ObjectAttributes);
  if ( v10 < 0 )
  {
    PsDetachSiloFromCurrentThread(v9);
    if ( !v7 )
    {
      KiUnstackDetachProcess((__int64)&ApcState, 0);
    }
    return (unsigned int)v10;
  }
  else
  {
LABEL_5:
    Pool2 = (HANDLE *)ExAllocatePool2(POOL_FLAG_PAGED, 8LL * v5, 'aHeS');
    if ( Pool2 )
    {
      RestartScan = 1;
      v13 = 0LL;
      while ( 1 )
      {
        v14 = ZwQueryDirectoryObject(DirectoryHandle, v4, Length, 1u, RestartScan, &Context, &ReturnLength);
        if ( v14 == STATUS_BUFFER_TOO_SMALL )
        {
          v18 = ReturnLength;
          Length = ReturnLength;
          if ( v4 )
          {
            ExFreePoolWithTag(v4, 0);
            v18 = Length;
          }
          v4 = (UNICODE_STRING *)ExAllocatePool2(POOL_FLAG_PAGED, v18, 'bDeS');
          if ( !v4 )
          {
            break;
          }
        }
        v15 = v14;
        if ( v14 != STATUS_BUFFER_TOO_SMALL )
        {
LABEL_9:
          RestartScan = 0;
          if ( v14 < 0 )
          {
            v16 = 0;
            if ( v14 != STATUS_NO_MORE_ENTRIES )
            {
              v16 = v15;
            }
            if ( (_DWORD)v13 )
            {
              v19 = Pool2;
              do
              {
                ZwClose(*v19++);
                --v13;
              }
              while ( v13 );
            }
            ExFreePoolWithTag(Pool2, 0);
            if ( v4 )
            {
              ExFreePoolWithTag(v4, 0);
            }
            if ( DirectoryHandle )
            {
              ZwClose(DirectoryHandle);
            }
            PsDetachSiloFromCurrentThread(PreviousSilo);
            if ( !v7 )
            {
              KiUnstackDetachProcess((__int64)&ApcState, 0);
            }
            return v16;
          }
          if ( !wcscmp(v4[1].Buffer, L"SymbolicLink") )
          {
            if ( (unsigned int)v13 >= v5 )
            {
              if ( (_DWORD)v13 )
              {
                v20 = Pool2;
                do
                {
                  ZwClose(*v20++);
                  --v13;
                }
                while ( v13 );
              }
              v5 += 20;
              ExFreePoolWithTag(Pool2, 0);
              goto LABEL_5;
            }
            ObjectAttributes.RootDirectory = DirectoryHandle;
            ObjectAttributes.Length = 48;
            ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
            *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
            ObjectAttributes.ObjectName = v4;
            if ( ZwOpenSymbolicLinkObject(&LinkHandle, 0xF0001u, &ObjectAttributes) >= 0 )
            {
              if ( ZwMakeTemporaryObject(LinkHandle) < 0 )
              {
                ZwClose(LinkHandle);
              }
              else
              {
                Pool2[v13] = LinkHandle;
                v13 = (unsigned int)(v13 + 1);
              }
            }
          }
        }
      }
      v15 = -1073741670;
      v14 = STATUS_INSUFFICIENT_RESOURCES;
      goto LABEL_9;
    }
    ZwClose(DirectoryHandle);
    if ( v4 )
    {
      ExFreePoolWithTag(v4, 0);
    }
    PsDetachSiloFromCurrentThread(PreviousSilo);
    if ( !v7 )
    {
      KiUnstackDetachProcess((__int64)&ApcState, 0);
    }
    return 3221225495LL;
  }
}
