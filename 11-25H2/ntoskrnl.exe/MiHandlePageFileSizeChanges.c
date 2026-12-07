/*
 * XREFs of MiHandlePageFileSizeChanges
 * Callers:
 *     MiSegmentDereferenceWorker
 * Callees:
 *     ExAcquireRundownProtection_0
 *     ExAcquireSpinLockExclusive
 *     ExReleaseRundownProtection_0
 *     KeSetEvent
 *     memset_0
 *     MiAttemptPageFileReduction
 *     MiExtendPagingFiles
 *     MiProcessingPageExtendComplete
 *     MiReleaseSpinLockExclusive
 */

__int64 __fastcall MiHandlePageFileSizeChanges(__int64 a1)
{
  _QWORD **v2; // rsi
  KIRQL v3; // bp
  _QWORD *v4; // rbx
  _QWORD *v5; // rax
  __int64 v6; // rbx
  __int128 v7; // xmm0
  KIRQL v8; // al
  _KEVENT *v9; // rcx
  _OWORD v11[5]; // [rsp+20h] [rbp-78h] BYREF
  __int64 v12; // [rsp+70h] [rbp-28h]

  memset_0(v11, 0, 0x58uLL);
  v2 = (_QWORD **)(a1 + 1960);
  v3 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 1728));
  while ( 1 )
  {
    v4 = *v2;
    if ( *v2 == v2 )
    {
      return MiReleaseSpinLockExclusive((_DWORD *)(a1 + 1728), v3);
    }
    if ( (_QWORD **)v4[1] != v2 || (v5 = (_QWORD *)*v4, *(_QWORD **)(*v4 + 8LL) != v4) )
    {
      __fastfail(3u);
    }
    *v2 = v5;
    v6 = (__int64)(v4 - 1);
    v5[1] = v2;
    if ( *(_QWORD *)(v6 + 32) == -1LL )
    {
      if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(a1 + 1000)) )
      {
        MiReleaseSpinLockExclusive((_DWORD *)(a1 + 1728), v3);
        MiAttemptPageFileReduction(v6);
        ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(a1 + 1000));
        v3 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 1728));
      }
      if ( (*(_BYTE *)(v6 + 79) & 0x10) == 0 )
      {
        v9 = (_KEVENT *)(v6 + 48);
LABEL_16:
        KeSetEvent(v9, 0, 0);
      }
    }
    else
    {
      v11[0] = *(_OWORD *)v6;
      v11[1] = *(_OWORD *)(v6 + 16);
      v11[2] = *(_OWORD *)(v6 + 32);
      v11[3] = *(_OWORD *)(v6 + 48);
      v7 = *(_OWORD *)(v6 + 64);
      v12 = v6;
      v11[4] = v7;
      *(_QWORD *)(v6 + 80) = v11;
      MiReleaseSpinLockExclusive((_DWORD *)(a1 + 1728), v3);
      if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(a1 + 1000)) )
      {
        MiExtendPagingFiles((__int64)v11);
        ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(a1 + 1000));
      }
      v8 = MiProcessingPageExtendComplete((__int64)v11, (_KEVENT *)v6, a1);
      --*(_DWORD *)(a1 + 2460);
      v3 = v8;
      if ( *(_DWORD *)(a1 + 2456) )
      {
        v9 = (_KEVENT *)(a1 + 2464);
        goto LABEL_16;
      }
    }
  }
}
