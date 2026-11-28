/*
 * XREFs of WfpHandOffTupleStateToTemporaryAleEntry @ 0x14012F9CC
 * Callers:
 *     WfpGetConnectionContext @ 0x14006D1C0 (WfpGetConnectionContext.c)
 *     WfpCheckForTupleStateOnIcmpError @ 0x140101680 (WfpCheckForTupleStateOnIcmpError.c)
 * Callees:
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     WfpPoolAllocNonPaged @ 0x14005C520 (WfpPoolAllocNonPaged.c)
 *     WfpAleInitializeEpochContext @ 0x14006E980 (WfpAleInitializeEpochContext.c)
 *     WfpAleDestroyTupleEntry @ 0x14013F3C8 (WfpAleDestroyTupleEntry.c)
 *     HandOffIpsecStateToAleEntry @ 0x14015A9CC (HandOffIpsecStateToAleEntry.c)
 *     WfpFreeTemporaryAleEndpoint @ 0x14015BC64 (WfpFreeTemporaryAleEndpoint.c)
 *     memset @ 0x1401B78C0 (memset.c)
 */

__int64 __fastcall WfpHandOffTupleStateToTemporaryAleEntry(__int64 a1, __int64 *a2, __int64 *a3)
{
  __int64 v6; // rdi
  __int64 v7; // rbx
  __int16 v8; // r12
  char v9; // al
  __int64 v10; // rax
  int v11; // ebp
  __int64 *v12; // rbx

  v6 = 0LL;
  v7 = 0LL;
  v8 = 2;
  if ( *(_WORD *)(a1 + 88) != 4 )
    v8 = 23;
  v9 = *(_BYTE *)(a1 + 126);
  if ( v9 == 6 )
  {
    v6 = WfpPoolAllocNonPaged(752LL, 0x35456C41u, a2);
    if ( v6 )
      goto LABEL_11;
    memset((void *)*a2, 0, 0x2F0uLL);
    v10 = *a2;
    v11 = 6;
    v12 = a2;
  }
  else
  {
    v11 = 17;
    if ( v9 != 17 )
      goto LABEL_14;
    v6 = WfpPoolAllocNonPaged(632LL, 0x35456C41u, a3);
    if ( v6 )
      goto LABEL_11;
    memset((void *)*a3, 0, 0x278uLL);
    v10 = *a3;
    v12 = a3;
  }
  WfpAleInitializeEpochContext(v8, v11, 0, 0, 0, v10 + 360);
  v7 = *v12;
  v6 = HandOffIpsecStateToAleEntry((void *)(a1 + 128));
  if ( !v6 )
  {
    _InterlockedOr((volatile signed __int32 *)(v7 + 48), 0x10000000u);
    *(_DWORD *)(v7 + 40) = *(unsigned __int8 *)(a1 + 126);
    *(_WORD *)(v7 + 62) = *(_WORD *)(a1 + 122);
    *(_WORD *)(v7 + 64) = *(_WORD *)(a1 + 124);
    KeInitializeSpinLock((PKSPIN_LOCK)v7);
    *(_DWORD *)(v7 + 8) = 0;
    v6 = 0LL;
    *(_QWORD *)(v7 + 16) = 0LL;
    *(_QWORD *)(v7 + 24) = 0LL;
    goto LABEL_14;
  }
LABEL_11:
  WfpFreeTemporaryAleEndpoint((PKSPIN_LOCK)v7);
  if ( *(_BYTE *)(a1 + 126) == 6 )
    *a2 = 0LL;
  else
    *a3 = 0LL;
LABEL_14:
  WfpAleDestroyTupleEntry(a1);
  if ( v6 )
    WfpReportError(v6, (int)"WfpHandOffTupleStateToTemporaryAleEntry");
  return v6;
}
