/*
 * XREFs of EtwTraceQueueMessage
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCallbackCount@@YACXZ
 *     McTemplateK0cppppqq_EtwWriteTransfer
 *     McTemplateK0cppqp_EtwWriteTransfer
 *     McTemplateK0cpttttttpppqq_EtwWriteTransfer
 *     McTemplateK0qqsp_EtwWriteTransfer
 */

NTSTATUS __fastcall EtwTraceQueueMessage(_DWORD *ProcessImageFileName)
{
  __int64 v1; // rbp
  _DWORD *v2; // rbx
  NTSTATUS result; // eax
  __int64 v4; // rcx
  int v5; // r15d
  char v6; // si
  __int64 v7; // r14
  __int64 v8; // rdi
  char CallbackCount; // al
  __int64 v10; // rcx
  __int64 v11; // r8
  int v12; // edi
  __int64 v13; // rsi
  __int64 v14; // rbp
  __int64 *v15; // rax
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rax
  char v19; // r9
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  int v25; // r15d
  __int64 v26; // rdi
  __int64 v27; // rdx
  __int64 CurrentProcess; // rsi
  __int64 v29; // r8
  char ThreadId; // r12
  const char *v31; // r14
  __int64 v32; // rcx
  int v33; // r12d
  char v34; // r15
  __int64 v35; // r14
  __int64 v36; // rdi
  int v37; // esi
  char v38; // al
  int v39; // [rsp+28h] [rbp-80h]
  int v40; // [rsp+30h] [rbp-78h]

  LOBYTE(v1) = 0;
  v2 = ProcessImageFileName;
  if ( ProcessImageFileName[6] )
  {
    goto LABEL_2;
  }
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(ProcessImageFileName);
  v25 = -1;
  if ( CurrentThreadWin32Thread )
  {
    v26 = *CurrentThreadWin32Thread;
    CurrentProcess = PsGetCurrentProcess(v22, v21, v23, v24);
    if ( v26 )
    {
      ThreadId = (unsigned __int8)PsGetThreadId(*(PETHREAD *)v26);
      goto LABEL_25;
    }
  }
  else
  {
    v26 = 0LL;
    CurrentProcess = PsGetCurrentProcess(v22, v21, v23, v24);
  }
  ThreadId = -1;
LABEL_25:
  v31 = (const char *)&unk_14026ACB8;
  if ( CurrentProcess )
  {
    ProcessImageFileName = (_DWORD *)PsGetProcessImageFileName(CurrentProcess);
  }
  else
  {
    ProcessImageFileName = &unk_14026ACB8;
  }
  if ( (Microsoft_Windows_Win32kEnableBits & 0x1000000000LL) != 0 )
  {
    if ( ProcessImageFileName )
    {
      v31 = (const char *)ProcessImageFileName;
    }
    if ( v26 )
    {
      ProcessImageFileName = *(_DWORD **)(v26 + 464);
      if ( ProcessImageFileName )
      {
        v25 = ProcessImageFileName[14];
      }
    }
    McTemplateK0qqsp_EtwWriteTransfer((__int64)ProcessImageFileName, v27, v29, v25, ThreadId, v31, *((_QWORD *)v2 + 2));
  }
LABEL_2:
  result = v2[25];
  if ( (result & 4) != 0 )
  {
    if ( (Microsoft_Windows_Win32kEnableBits & 0x800) == 0 )
    {
      return result;
    }
    v4 = (unsigned int)v2[6];
    v5 = v2[12];
    if ( (unsigned int)(v4 - 581) <= 2 || (_DWORD)v4 == 274 && *((_QWORD *)v2 + 4) == 61808LL )
    {
      v6 = v2[6];
      if ( (_DWORD)v4 == 582 || (_DWORD)v4 == 581 || (_DWORD)v4 == 583 )
      {
        goto LABEL_47;
      }
    }
    else
    {
      v6 = 0;
    }
    if ( (_DWORD)v4 != 274 || *((_QWORD *)v2 + 4) != 61808LL )
    {
      LOBYTE(v7) = 0;
      goto LABEL_11;
    }
LABEL_47:
    v7 = *((_QWORD *)v2 + 5);
    if ( (_DWORD)v4 == 582 || (_DWORD)v4 == 581 || (_DWORD)v4 == 583 )
    {
LABEL_50:
      v1 = *((_QWORD *)v2 + 4);
LABEL_12:
      v8 = *((_QWORD *)v2 + 2);
      CallbackCount = GetCallbackCount(v4);
      return McTemplateK0cppppqq_EtwWriteTransfer(
               v10,
               &QueuePostMessage,
               v11,
               CallbackCount,
               (char)v2,
               v8,
               v1,
               v7,
               v6,
               v5);
    }
LABEL_11:
    if ( (_DWORD)v4 != 274 || *((_QWORD *)v2 + 4) != 61808LL )
    {
      goto LABEL_12;
    }
    goto LABEL_50;
  }
  if ( (result & 8) != 0 )
  {
    v12 = v2[24];
    if ( v12 )
    {
      if ( (Microsoft_Windows_Win32kEnableBits & 0x4000) != 0 )
      {
        v13 = *((_QWORD *)v2 + 2);
        v14 = *((_QWORD *)v2 + 13);
        v15 = (__int64 *)PsGetCurrentThreadWin32Thread(ProcessImageFileName);
        if ( v15 && (v18 = *v15) != 0 )
        {
          v19 = *(_BYTE *)(v18 + 1496);
        }
        else
        {
          v19 = -1;
        }
        return McTemplateK0cppqp_EtwWriteTransfer(v16, &QueueEventMessage, v17, v19, (char)v2, v14, v12, v13);
      }
      return result;
    }
    if ( (Microsoft_Windows_Win32kEnableBits & 0x1000) == 0 )
    {
      return result;
    }
    v32 = (unsigned int)v2[6];
    v33 = v2[12];
    if ( (unsigned int)(v32 - 581) <= 2 )
    {
      v34 = v2[6];
      if ( (_DWORD)v32 == 582 || (_DWORD)v32 == 581 || (_DWORD)v32 == 583 )
      {
        v35 = *((_QWORD *)v2 + 5);
        v1 = *((_QWORD *)v2 + 4);
        goto LABEL_41;
      }
    }
    else
    {
      v34 = 0;
    }
    LOBYTE(v35) = 0;
LABEL_41:
    v36 = *((_QWORD *)v2 + 2);
    v37 = v2[25];
    v38 = GetCallbackCount(v32);
    return McTemplateK0cpttttttpppqq_EtwWriteTransfer(
             (unsigned int)(v37 << 25 >> 31),
             &QueueInputMessage,
             (unsigned int)((char)v37 >> 7),
             v38,
             (char)v2,
             v39,
             v40,
             v37 << 26 >> 31,
             v37 << 25 >> 31,
             v37 << 27 >> 31,
             (char)v37 >> 7,
             v36,
             v1,
             v35,
             v34,
             v33);
  }
  return result;
}
