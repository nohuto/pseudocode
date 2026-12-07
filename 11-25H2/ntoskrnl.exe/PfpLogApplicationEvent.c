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

__int64 __fastcall PfpLogApplicationEvent(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  char v5; // r8
  __int64 v6; // r14
  unsigned int v7; // ebx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rcx
  int v12; // eax
  __int64 DirectoryFrameFromProcess; // rax
  unsigned __int16 *v14; // rdx
  __int64 v15; // r9
  __int64 v16; // rdx
  unsigned int v17; // ebx
  unsigned int SessionId; // eax
  int v19; // edx
  int v20; // ebx
  __int64 v21; // rcx
  int v22; // eax
  size_t Size; // [rsp+20h] [rbp-E0h]
  int v24[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v25; // [rsp+58h] [rbp-A8h]
  PVOID v26; // [rsp+60h] [rbp-A0h]
  int v27; // [rsp+68h] [rbp-98h]
  int v28; // [rsp+6Ch] [rbp-94h]
  __int64 v29; // [rsp+70h] [rbp-90h]
  __int64 v30; // [rsp+78h] [rbp-88h]
  __int64 v31; // [rsp+80h] [rbp-80h]
  int v32; // [rsp+88h] [rbp-78h]
  unsigned __int16 v33; // [rsp+8Ch] [rbp-74h]
  _WORD v34[989]; // [rsp+8Eh] [rbp-72h] BYREF
  __int64 v35; // [rsp+848h] [rbp+748h]

  v3 = *(_QWORD *)(a1 + 1880);
  if ( PsReferencePartitionSafe(v3, a2, a3, a2) )
  {
    v6 = *(_QWORD *)(v3 + 32);
    if ( v3 && v6 && *(_DWORD *)(v6 + 600) < *(_DWORD *)(v6 + 604) )
    {
      v9 = *(unsigned int *)(a1 + 464);
      v10 = *(_QWORD *)(a1 + 504);
      v35 = 0LL;
      if ( v5 )
      {
        v21 = *(_QWORD *)(a1 + 464) ^ v10;
        v19 = 14;
        *(_QWORD *)v24 = v9;
        LODWORD(v26) = v9;
        v22 = *(_DWORD *)(a1 + 900);
        v25 = v21 & 0x1FFFFFFFFFFFFFFFLL;
        v20 = 24;
        HIDWORD(v26) = v22;
      }
      else
      {
        v31 = v9;
        v28 = v9;
        v24[1] = 0;
        v32 = 0;
        v11 = (*(_QWORD *)(a1 + 464) ^ v10) & 0x1FFFFFFFFFFFFFFFLL;
        v34[0] = 0;
        v12 = *(_DWORD *)(a1 + 900);
        v29 = v11;
        v27 = v12;
        DirectoryFrameFromProcess = MmGetDirectoryFrameFromProcess(a1);
        v15 = *v14;
        v16 = *((_QWORD *)v14 + 1);
        v17 = v15;
        v30 = DirectoryFrameFromProcess;
        if ( (unsigned int)v15 > 0x7C0 )
        {
          v17 = 1984;
        }
        v33 = v17 >> 1;
        memmove(v34, (const void *)(v15 + v16 - v17), v17);
        v34[v33] = 0;
        v24[0] = PsGetSessionId(a1);
        SessionId = PsGetSessionId(a1);
        v19 = 1;
        v20 = v17 + 64;
        v26 = PsIdleProcess;
        v25 = SessionId;
      }
      LODWORD(Size) = v20;
      v7 = PfLogEvent(
             v6,
             v19,
             dword_140E6723C
           + (unsigned int)((((SharedUserData.TickCountMultiplier
                             * (unsigned __int64)SharedUserData.ReservedTickCountOverlay[1]) << 8)
                           + ((SharedUserData.TickCountMultiplier * (unsigned __int64)SharedUserData.TickCount.LowPart) >> 24)) >> 10),
             v24,
             Size);
      goto LABEL_5;
    }
  }
  else
  {
    v3 = 0LL;
  }
  v7 = -1073741637;
  if ( v3 )
  {
LABEL_5:
    PsDereferencePartition(v3, 1951426128LL);
  }
  return v7;
}
