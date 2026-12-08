/*
 * XREFs of PfpLogApplicationEvent
 * Callers:
 *     PfCalculateProcessHash
 *     PfProcessExitNotification
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     MmGetDirectoryFrameFromProcess
 *     PfLogEvent
 *     PsDereferencePartition
 *     PsGetSessionId
 *     PsReferencePartitionSafe
 */

__int64 __fastcall PfpLogApplicationEvent(__int64 a1)
{
  __int64 v1; // rdi
  char v3; // r8
  __int64 v4; // r14
  unsigned int v5; // ebx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rcx
  int v10; // eax
  __int64 DirectoryFrameFromProcess; // rax
  unsigned __int16 *v12; // rdx
  __int64 v13; // r9
  __int64 v14; // rdx
  unsigned int v15; // ebx
  unsigned int SessionId; // eax
  int v17; // edx
  int v18; // ebx
  __int64 v19; // rcx
  int v20; // eax
  size_t Size; // [rsp+20h] [rbp-E0h]
  int v22[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v23; // [rsp+58h] [rbp-A8h]
  PVOID v24; // [rsp+60h] [rbp-A0h]
  int v25; // [rsp+68h] [rbp-98h]
  int v26; // [rsp+6Ch] [rbp-94h]
  __int64 v27; // [rsp+70h] [rbp-90h]
  __int64 v28; // [rsp+78h] [rbp-88h]
  __int64 v29; // [rsp+80h] [rbp-80h]
  int v30; // [rsp+88h] [rbp-78h]
  unsigned __int16 v31; // [rsp+8Ch] [rbp-74h]
  _WORD v32[989]; // [rsp+8Eh] [rbp-72h] BYREF
  __int64 v33; // [rsp+848h] [rbp+748h]

  v1 = *(_QWORD *)(a1 + 1880);
  if ( PsReferencePartitionSafe(v1) )
  {
    v4 = *(_QWORD *)(v1 + 32);
    if ( v1 && v4 && *(_DWORD *)(v4 + 600) < *(_DWORD *)(v4 + 604) )
    {
      v7 = *(unsigned int *)(a1 + 464);
      v8 = *(_QWORD *)(a1 + 504);
      v33 = 0LL;
      if ( v3 )
      {
        v19 = *(_QWORD *)(a1 + 464) ^ v8;
        v17 = 14;
        *(_QWORD *)v22 = v7;
        LODWORD(v24) = v7;
        v20 = *(_DWORD *)(a1 + 900);
        v23 = v19 & 0x1FFFFFFFFFFFFFFFLL;
        v18 = 24;
        HIDWORD(v24) = v20;
      }
      else
      {
        v29 = v7;
        v26 = v7;
        v22[1] = 0;
        v30 = 0;
        v9 = (*(_QWORD *)(a1 + 464) ^ v8) & 0x1FFFFFFFFFFFFFFFLL;
        v32[0] = 0;
        v10 = *(_DWORD *)(a1 + 900);
        v27 = v9;
        v25 = v10;
        DirectoryFrameFromProcess = MmGetDirectoryFrameFromProcess(a1);
        v13 = *v12;
        v14 = *((_QWORD *)v12 + 1);
        v15 = v13;
        v28 = DirectoryFrameFromProcess;
        if ( (unsigned int)v13 > 0x7C0 )
        {
          v15 = 1984;
        }
        v31 = v15 >> 1;
        memmove(v32, (const void *)(v13 + v14 - v15), v15);
        v32[v31] = 0;
        v22[0] = PsGetSessionId(a1);
        SessionId = PsGetSessionId(a1);
        v17 = 1;
        v18 = v15 + 64;
        v24 = PsIdleProcess;
        v23 = SessionId;
      }
      LODWORD(Size) = v18;
      v5 = PfLogEvent(
             v4,
             v17,
             dword_140E6718C
           + (unsigned int)((((SharedUserData.TickCountMultiplier
                             * (unsigned __int64)SharedUserData.ReservedTickCountOverlay[1]) << 8)
                           + ((SharedUserData.TickCountMultiplier * (unsigned __int64)SharedUserData.TickCount.LowPart) >> 24)) >> 10),
             v22,
             Size);
      goto LABEL_5;
    }
  }
  else
  {
    v1 = 0LL;
  }
  v5 = -1073741637;
  if ( v1 )
  {
LABEL_5:
    PsDereferencePartition(v1);
  }
  return v5;
}
