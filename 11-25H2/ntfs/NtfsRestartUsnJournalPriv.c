/*
 * XREFs of NtfsRestartUsnJournalPriv @ 0x1401228F4
 * Callers:
 *     NtfsRestartUsnJournalWorker @ 0x140122B80 (NtfsRestartUsnJournalWorker.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked @ 0x140011FC0 (SetFlagInterlocked.c)
 *     ClearFlagInterlocked @ 0x140013960 (ClearFlagInterlocked.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     NtfsAcquireExclusiveVcb @ 0x1401A0C68 (NtfsAcquireExclusiveVcb.c)
 *     NtfsIoCallSelfFsCtrl @ 0x14025D4AC (NtfsIoCallSelfFsCtrl.c)
 */

__int64 __fastcall NtfsRestartUsnJournalPriv(__int64 a1, __int64 a2)
{
  void *v4; // rsi
  signed int v5; // ebx
  int v6; // eax
  unsigned int v7; // r8d
  __int64 v8; // rsi
  char v10; // [rsp+30h] [rbp-88h]
  char v11; // [rsp+31h] [rbp-87h]
  __int128 v12; // [rsp+60h] [rbp-58h] BYREF
  __int64 v13; // [rsp+70h] [rbp-48h]
  __int128 v14; // [rsp+78h] [rbp-40h] BYREF
  __int128 v15; // [rsp+88h] [rbp-30h] BYREF

  v4 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v11 = 0;
  v5 = 0;
  *(_DWORD *)(a1 + 12) |= 1u;
  v10 = NtfsAcquireExclusiveVcb(a1, a2, 0LL);
  if ( v10 )
  {
    SetFlagInterlocked((unsigned int *)(a2 + 24), 0x80000000);
    v6 = *(_DWORD *)(a2 + 4);
    if ( (v6 & 1) == 0 )
    {
      v5 = -1073741202;
      if ( NtfsStatusDebugFlags )
      {
        v7 = 2826089;
LABEL_18:
        NtfsStatusTraceAndDebugInternal(0LL, v5, v7);
        goto LABEL_19;
      }
      goto LABEL_19;
    }
    if ( (v6 & 0x80000) == 0 || (v8 = *(_QWORD *)(a2 + 40)) == 0 )
    {
      v5 = -1073741128;
      if ( NtfsStatusDebugFlags )
      {
        v7 = 2826100;
        goto LABEL_18;
      }
      goto LABEL_19;
    }
    v4 = *(void **)(v8 + 280);
    if ( !v4 )
    {
      v5 = -1073741128;
      if ( NtfsStatusDebugFlags )
      {
        v7 = 2826111;
        goto LABEL_18;
      }
LABEL_19:
      v4 = 0LL;
      goto LABEL_20;
    }
    *(_QWORD *)&v14 = *(_QWORD *)(a2 + 1912);
    DWORD2(v14) = 3;
    v15 = *(_OWORD *)(a2 + 1896);
    if ( (*(_DWORD *)(a2 + 8008) & 1) != 0 )
    {
      LODWORD(v12) = *(_DWORD *)(a2 + 8008);
      *((_QWORD *)&v12 + 1) = *(_QWORD *)(a2 + 8016);
      v13 = *(_QWORD *)(a2 + 8024);
    }
    ObfReferenceObject(v4);
    v11 = 1;
    NtfsReleaseVcb(a1, a2);
    v10 = 0;
    v5 = NtfsIoCallSelfFsCtrl(a1, v4, 590072LL, &v14, 16);
    if ( v5 >= 0 )
    {
      v5 = NtfsIoCallSelfFsCtrl(a1, v4, 590055LL, &v15, 16);
      if ( v5 >= 0 && (v12 & 1) != 0 )
        v5 = NtfsIoCallSelfFsCtrl(a1, v4, 590580LL, &v12, 24);
    }
  }
LABEL_20:
  ClearFlagInterlocked((unsigned int *)(a2 + 24), 0x80000000);
  if ( v10 )
    NtfsReleaseVcb(a1, a2);
  if ( v11 )
    ObfDereferenceObject(v4);
  return (unsigned int)v5;
}
