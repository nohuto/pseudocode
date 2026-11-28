/*
 * XREFs of WfpUpdateConnectionContext @ 0x14003C1F4
 * Callers:
 *     WfpProcessInTransportStackIndication @ 0x14007C9C4 (WfpProcessInTransportStackIndication.c)
 * Callees:
 *     GetPerConnectionAleState @ 0x14003C3C4 (GetPerConnectionAleState.c)
 *     WfpAleAcquirePeerInformation @ 0x14003E1D0 (WfpAleAcquirePeerInformation.c)
 *     WfpAleInitializeEpochContext @ 0x14006E9C0 (WfpAleInitializeEpochContext.c)
 *     WfpAleLookupPeerInformation @ 0x14013A518 (WfpAleLookupPeerInformation.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall WfpUpdateConnectionContext(
        unsigned __int16 a1,
        unsigned int a2,
        __int64 a3,
        __int16 a4,
        __int64 a5,
        unsigned __int16 a6,
        _DWORD *a7,
        volatile signed __int32 **a8,
        volatile signed __int32 *SpinLock,
        _QWORD *a10)
{
  volatile signed __int32 *v13; // r10
  volatile signed __int32 *v14; // r9
  volatile signed __int32 *v15; // r8
  __int64 result; // rax
  unsigned __int16 v17; // ax
  KSPIN_LOCK v18; // rbx
  KSPIN_LOCK v19; // rcx
  __int64 v20; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v21[8]; // [rsp+38h] [rbp-40h] BYREF
  unsigned __int16 v22; // [rsp+88h] [rbp+10h]
  int v25; // [rsp+B8h] [rbp+40h]

  v13 = *a8;
  v14 = *a8;
  if ( *a8 && (v13[123] & 2) != 0 )
  {
    v17 = *((_WORD *)v13 + 208);
    v18 = *((_QWORD *)v13 + 12);
    *a8 = 0LL;
    v22 = v17;
    v25 = *((_DWORD *)v13 + 102);
    memset((void *)SpinLock, 0, 0x278uLL);
    KeInitializeSpinLock((PKSPIN_LOCK)SpinLock);
    *((_DWORD *)SpinLock + 2) = 0;
    *((_QWORD *)SpinLock + 2) = 0LL;
    *((_QWORD *)SpinLock + 3) = 0LL;
    *((_DWORD *)SpinLock + 12) |= 2u;
    *((_WORD *)SpinLock + 30) = a1;
    *((_DWORD *)SpinLock + 10) = a2;
    *((_BYTE *)SpinLock + 618) = 1;
    v19 = **(_QWORD **)(a3 + 16);
    *((_WORD *)SpinLock + 31) = a4;
    *((_QWORD *)SpinLock + 60) = v19;
    *((_QWORD *)SpinLock + 4) = a5;
    *((_WORD *)SpinLock + 32) = a6;
    *((_QWORD *)SpinLock + 12) = v18;
    if ( (a7[12] & 0x10) != 0 )
      _InterlockedOr(SpinLock + 12, 0x10u);
    *((_DWORD *)SpinLock + 50) |= a7[50] & 0x1000814;
    if ( (a7[70] & 1) != 0 )
    {
      v20 = 0LL;
      if ( !WfpAleLookupPeerInformation((_DWORD)a7, a1, a5, a6, (__int64)&v20) )
      {
        if ( *(_BYTE *)(v20 + 73) )
          _InterlockedOr(SpinLock + 70, 1u);
      }
    }
    WfpAleInitializeEpochContext(a1, a2, (a7[12] >> 4) & 1, v22, v25, (__int64)(SpinLock + 90));
    _InterlockedOr(SpinLock + 12, 0x1000u);
    *a8 = SpinLock;
    v14 = SpinLock;
  }
  if ( a2 != 6 || (v15 = v14, a7) && (a7[12] & 0x10) != 0 )
  {
    v15 = v14;
    if ( !v14 )
    {
      memset((void *)SpinLock, 0, 0x278uLL);
      KeInitializeSpinLock((PKSPIN_LOCK)SpinLock);
      *((_DWORD *)SpinLock + 2) = 0;
      *((_QWORD *)SpinLock + 2) = 0LL;
      *((_QWORD *)SpinLock + 3) = 0LL;
      *((_DWORD *)SpinLock + 12) |= 2u;
      *((_WORD *)SpinLock + 30) = a1;
      *((_DWORD *)SpinLock + 10) = a2;
      *((_BYTE *)SpinLock + 618) = 2;
      if ( (a7[12] & 0x10) != 0 )
        _InterlockedOr(SpinLock + 12, 0x10u);
      *((_DWORD *)SpinLock + 50) |= a7[50] & 0x1000814;
      if ( (a7[70] & 1) != 0 )
      {
        v21[0] = 0LL;
        if ( !WfpAleLookupPeerInformation((_DWORD)a7, a1, a5, a6, (__int64)v21) )
        {
          if ( *(_BYTE *)(v21[0] + 73LL) )
            _InterlockedOr(SpinLock + 70, 1u);
        }
      }
      WfpAleInitializeEpochContext(a1, a2, (a7[12] >> 4) & 1, 0, 0, (__int64)(SpinLock + 90));
      _InterlockedOr(SpinLock + 12, 0x1000u);
      if ( !WfpAleAcquirePeerInformation((_DWORD)a7, a1, a5, a6, (__int64)(SpinLock + 64)) )
        _InterlockedOr(SpinLock + 12, 0x10000u);
      *a8 = SpinLock;
      v15 = SpinLock;
    }
  }
  result = GetPerConnectionAleState(a2, a7, v15);
  *a10 = result;
  return result;
}
