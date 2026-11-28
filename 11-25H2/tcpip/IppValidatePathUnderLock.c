/*
 * XREFs of IppValidatePathUnderLock @ 0x140021B2C
 * Callers:
 *     IpNlpQueryPathInformation @ 0x140021070 (IpNlpQueryPathInformation.c)
 *     IppFindPathUnderLock @ 0x140022B70 (IppFindPathUnderLock.c)
 *     IppValidatePath @ 0x140115FAC (IppValidatePath.c)
 *     IpNlpSuspectPathReachability @ 0x14013DBD0 (IpNlpSuspectPathReachability.c)
 * Callees:
 *     IppDereferenceNeighbor @ 0x140014A00 (IppDereferenceNeighbor.c)
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppGetScopeId @ 0x140019BE0 (IppGetScopeId.c)
 *     IppFindNextHopAndSource @ 0x140051D90 (IppFindNextHopAndSource.c)
 *     IppSetNextHopInPathUnderLock @ 0x1400F2288 (IppSetNextHopInPathUnderLock.c)
 *     IppSetRouteInPath @ 0x1400F2310 (IppSetRouteInPath.c)
 */

__int64 __fastcall IppValidatePathUnderLock(__int64 *a1)
{
  __int64 v1; // rax
  IN_ADDR *v2; // rsi
  _DWORD *v4; // rbx
  __int64 v5; // r15
  unsigned int v6; // r14d
  unsigned int ScopeId; // eax
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 result; // rax
  volatile signed __int64 *v12; // rcx
  __int64 v13; // rdx
  unsigned __int64 v14; // rsi
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // [rsp+50h] [rbp-10h] BYREF
  int v18; // [rsp+A0h] [rbp+40h]
  int v19; // [rsp+A8h] [rbp+48h] BYREF
  __int64 v20; // [rsp+B0h] [rbp+50h] BYREF
  __int64 v21; // [rsp+B8h] [rbp+58h] BYREF

  v1 = *a1;
  v2 = (IN_ADDR *)a1[2];
  v20 = 0LL;
  v19 = 0;
  v4 = *(_DWORD **)(v1 + 8);
  v17 = 0LL;
  v21 = 0LL;
  v5 = *(_QWORD *)v4;
  v6 = *(_DWORD *)(*(_QWORD *)v4 + 20LL);
  ScopeId = IppGetScopeId(v4, v2);
  v8 = *a1;
  *((_DWORD *)a1 + 2) = ScopeId;
  if ( *(int *)(v8 + 104) < 3 )
  {
    *((_BYTE *)a1 + 40) |= 1u;
    result = IppSetRouteInPath(a1, 0LL);
    if ( a1[24] )
    {
      v12 = (volatile signed __int64 *)a1[24];
      v13 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      v14 = (v13 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v13) >> 1)) >> 8;
      *((_DWORD *)a1 + 27) = v14 - 2;
      if ( v12 )
      {
        if ( *(_DWORD *)v12 == 1634496585 )
        {
          IppDereferenceLocalAddress((__int64)v12);
        }
        else if ( *(_DWORD *)v12 == 1701736521 )
        {
          IppDereferenceNeighbor(v12);
        }
      }
      v18 = *((_DWORD *)a1 + 10);
      LOBYTE(v18) = v18 & 0xE7;
      *((_DWORD *)a1 + 10) = v18;
      a1[24] = 0LL;
      a1[14] = 1500LL;
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a1 + 17);
      *((_DWORD *)a1 + 38) = 0;
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a1 + 17);
      if ( a1[22] || a1[21] )
      {
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a1 + 20);
        v15 = a1[22];
        if ( v15 )
          *(_DWORD *)(v15 + 4) = 0;
        v16 = a1[21];
        if ( v16 )
          *(_DWORD *)(v16 + 4) = 0;
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a1 + 20);
      }
      result = (unsigned int)(v14 - 1);
      *((_DWORD *)a1 + 6) = v6;
      *((_DWORD *)a1 + 8) = result;
      _InterlockedIncrement((volatile signed __int32 *)a1 + 7);
    }
    else
    {
      *((_DWORD *)a1 + 6) = v6;
    }
  }
  else
  {
    IppFindNextHopAndSource(v5, v4, v2, ScopeId, v8, &v17, &v20, &v21, &v19);
    if ( v20 )
      IppDereferenceLocalAddress(v20);
    v9 = v21;
    v10 = v17;
    *((_DWORD *)a1 + 10) = v19 & 7 | a1[5] & 0xFFFFFFF8;
    return IppSetNextHopInPathUnderLock(a1, v10, v9, v6);
  }
  return result;
}
