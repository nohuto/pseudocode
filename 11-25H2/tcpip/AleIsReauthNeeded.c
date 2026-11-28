/*
 * XREFs of AleIsReauthNeeded @ 0x1400F57C0
 * Callers:
 *     WfpTlShimInspectRecvTcpDatagram @ 0x140058F20 (WfpTlShimInspectRecvTcpDatagram.c)
 * Callees:
 *     AleEdgeIFsLookupCachedAction @ 0x140056FD8 (AleEdgeIFsLookupCachedAction.c)
 *     AleEdgeIFsIsProfileCrossing @ 0x1400570C0 (AleEdgeIFsIsProfileCrossing.c)
 *     AleEdgeIFsUpdateOriginalProfileId @ 0x140134914 (AleEdgeIFsUpdateOriginalProfileId.c)
 */

char __fastcall AleIsReauthNeeded(
        unsigned __int16 *SpinLock,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        int *a5,
        _DWORD *a6,
        _BYTE *a7)
{
  __int64 v9; // rcx
  int v10; // esi
  int v12; // r15d
  bool v14; // cl
  __int64 v15; // rax
  __int64 v16; // rbp
  int v17; // edi
  char IsProfileCrossing; // r15
  int v19; // ecx
  int v20; // edi
  _DWORD *v21; // rcx
  int v23; // eax
  int v24; // [rsp+60h] [rbp+8h] BYREF

  v9 = SpinLock[208];
  v10 = 0;
  v12 = 0;
  v24 = 0;
  KfdGetLayerCacheEpoch(v9, &v24);
  v14 = *((_DWORD *)SpinLock + 102) != v24;
  if ( a3 )
    v15 = *(_QWORD *)(a3 + 56);
  else
    v15 = *(_QWORD *)(a4 + 32);
  v16 = *(_QWORD *)(v15 + 16);
  if ( (*((_DWORD *)SpinLock + 13) & 0x80000) != 0 )
  {
    v12 = 512;
    _InterlockedAnd((volatile signed __int32 *)SpinLock + 13, 0xFFF7FFFF);
  }
  v17 = v12 | 1;
  if ( !v14 )
    v17 = v12;
  IsProfileCrossing = AleEdgeIFsIsProfileCrossing((PKSPIN_LOCK)SpinLock, a2, v16);
  if ( (*((_DWORD *)SpinLock + 13) & 0x8000) != 0
    && a2
    && (unsigned __int8)AleEdgeIFsUpdateOriginalProfileId(SpinLock, a2) )
  {
    _InterlockedAnd((volatile signed __int32 *)SpinLock + 13, 0xFFFF7FFF);
  }
  v19 = v17 | 8;
  if ( !IsProfileCrossing )
    v19 = v17;
  v20 = v19;
  if ( (*((_DWORD *)SpinLock + 12) & 0x100000) == 0 && (*((_DWORD *)SpinLock + 13) & 0x800) != 0 )
  {
    v20 = v19 | 0x80;
    _InterlockedAnd((volatile signed __int32 *)SpinLock + 13, 0xFFFFF7FF);
  }
  if ( !gCachePerInterfaceProfileCrossing || !IsProfileCrossing )
  {
    LOBYTE(v10) = a3 != 0;
    if ( !AleEdgeIFsLookupCachedAction((__int64)SpinLock, v16, v10, v24, a7) )
    {
      v23 = 2;
      if ( !a3 )
        v23 = 4;
      v20 |= v23;
    }
  }
  if ( (*((_DWORD *)SpinLock + 13) & 0x800000) != 0 )
  {
    v20 |= 0x4000u;
    _InterlockedAnd((volatile signed __int32 *)SpinLock + 13, 0xFF7FFFFF);
  }
  if ( !v20 )
    return 0;
  v21 = a6;
  *a5 = v20;
  *v21 = v24;
  return 1;
}
