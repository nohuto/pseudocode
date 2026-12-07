/*
 * XREFs of WfpUpdateConnectionContext
 * Callers:
 *     WfpProcessInTransportStackIndication
 * Callees:
 *     GetPerConnectionAleState
 *     memset
 *     WfpAleAcquirePeerInformation
 *     WfpAleInitializeEpochContext
 *     WfpAleLookupPeerInformation
 */

__int64 __fastcall WfpUpdateConnectionContext(
        __int16 a1,
        int a2,
        __int64 a3,
        __int16 a4,
        unsigned __int8 *a5,
        __int16 a6,
        __int64 a7,
        PKSPIN_LOCK *a8,
        PKSPIN_LOCK SpinLock,
        _QWORD *a10)
{
  PKSPIN_LOCK v13; // r10
  PKSPIN_LOCK v14; // r9
  PKSPIN_LOCK v15; // r8
  __int64 result; // rax
  __int16 v17; // ax
  KSPIN_LOCK v18; // rbx
  KSPIN_LOCK v19; // rcx
  const void **v20; // [rsp+30h] [rbp-48h] BYREF
  const void **v21; // [rsp+38h] [rbp-40h] BYREF
  __int16 v22; // [rsp+88h] [rbp+10h]
  int v25; // [rsp+B8h] [rbp+40h]

  v13 = *a8;
  v14 = *a8;
  if ( *a8 && (*((_BYTE *)v13 + 492) & 2) != 0 )
  {
    v17 = *((_WORD *)v13 + 208);
    v18 = v13[12];
    *a8 = 0LL;
    v22 = v17;
    v25 = *((_DWORD *)v13 + 102);
    memset(SpinLock, 0, 0x278uLL);
    KeInitializeSpinLock(SpinLock);
    *((_DWORD *)SpinLock + 2) = 0;
    SpinLock[2] = 0LL;
    SpinLock[3] = 0LL;
    *((_DWORD *)SpinLock + 12) |= 2u;
    *((_WORD *)SpinLock + 30) = a1;
    *((_DWORD *)SpinLock + 10) = a2;
    *((_BYTE *)SpinLock + 618) = 1;
    v19 = **(_QWORD **)(a3 + 16);
    *((_WORD *)SpinLock + 31) = a4;
    SpinLock[60] = v19;
    SpinLock[4] = (KSPIN_LOCK)a5;
    *((_WORD *)SpinLock + 32) = a6;
    SpinLock[12] = v18;
    if ( (*(_DWORD *)(a7 + 48) & 0x10) != 0 )
    {
      _InterlockedOr((volatile signed __int32 *)SpinLock + 12, 0x10u);
    }
    *((_DWORD *)SpinLock + 50) |= *(_DWORD *)(a7 + 200) & 0x1000814;
    if ( (*(_DWORD *)(a7 + 280) & 1) != 0 )
    {
      v20 = 0LL;
      if ( !WfpAleLookupPeerInformation((_LIST_ENTRY *)a7, a1, a5, a6, &v20) )
      {
        if ( *((_BYTE *)v20 + 73) )
        {
          _InterlockedOr((volatile signed __int32 *)SpinLock + 70, 1u);
        }
      }
    }
    WfpAleInitializeEpochContext(a1, a2, (*(_DWORD *)(a7 + 48) >> 4) & 1, v22, v25, (__int64)(SpinLock + 45));
    _InterlockedOr((volatile signed __int32 *)SpinLock + 12, 0x1000u);
    *a8 = SpinLock;
    v14 = SpinLock;
  }
  if ( a2 != 6 || (v15 = v14, a7) && (*(_DWORD *)(a7 + 48) & 0x10) != 0 )
  {
    v15 = v14;
    if ( !v14 )
    {
      memset(SpinLock, 0, 0x278uLL);
      KeInitializeSpinLock(SpinLock);
      *((_DWORD *)SpinLock + 2) = 0;
      SpinLock[2] = 0LL;
      SpinLock[3] = 0LL;
      *((_DWORD *)SpinLock + 12) |= 2u;
      *((_WORD *)SpinLock + 30) = a1;
      *((_DWORD *)SpinLock + 10) = a2;
      *((_BYTE *)SpinLock + 618) = 2;
      if ( (*(_DWORD *)(a7 + 48) & 0x10) != 0 )
      {
        _InterlockedOr((volatile signed __int32 *)SpinLock + 12, 0x10u);
      }
      *((_DWORD *)SpinLock + 50) |= *(_DWORD *)(a7 + 200) & 0x1000814;
      if ( (*(_DWORD *)(a7 + 280) & 1) != 0 )
      {
        v21 = 0LL;
        if ( !WfpAleLookupPeerInformation((_LIST_ENTRY *)a7, a1, a5, a6, &v21) )
        {
          if ( *((_BYTE *)v21 + 73) )
          {
            _InterlockedOr((volatile signed __int32 *)SpinLock + 70, 1u);
          }
        }
      }
      WfpAleInitializeEpochContext(a1, a2, (*(_DWORD *)(a7 + 48) >> 4) & 1, 0, 0, (__int64)(SpinLock + 45));
      _InterlockedOr((volatile signed __int32 *)SpinLock + 12, 0x1000u);
      if ( !WfpAleAcquirePeerInformation((_LIST_ENTRY *)a7, a1, a5, a6, (const void ***)SpinLock + 32) )
      {
        _InterlockedOr((volatile signed __int32 *)SpinLock + 12, 0x10000u);
      }
      *a8 = SpinLock;
      v15 = SpinLock;
    }
  }
  result = GetPerConnectionAleState(a2, a7, (__int64)v15);
  *a10 = result;
  return result;
}
