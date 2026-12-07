/*
 * XREFs of IppValidatePathUnderLock
 * Callers:
 *     IpNlpQueryPathInformation
 *     IpNlpSuspectPathReachability
 *     IppFindPathUnderLock
 *     IppValidatePath
 * Callees:
 *     IppDereferenceLocalAddress
 *     IppDereferenceNeighbor
 *     IppFindNextHopAndSource
 *     IppGetScopeId
 *     IppSetNextHopInPathUnderLock
 *     IppSetRouteInPath
 */

void __fastcall IppValidatePathUnderLock(__int64 a1)
{
  __int64 v1; // rax
  IN_ADDR *v2; // rsi
  _DWORD *v4; // rbx
  __int64 v5; // r15
  int v6; // r14d
  unsigned int ScopeId; // eax
  __int64 v8; // rcx
  __int64 v9; // r8
  volatile signed __int64 *v10; // rdx
  volatile signed __int64 *v11; // rcx
  __int64 v12; // rdx
  unsigned __int64 v13; // rsi
  __int64 v14; // rax
  __int64 v15; // rax
  volatile signed __int64 *v16; // [rsp+50h] [rbp-10h] BYREF
  int v17; // [rsp+A0h] [rbp+40h]
  int v18; // [rsp+A8h] [rbp+48h] BYREF
  __int64 v19; // [rsp+B0h] [rbp+50h] BYREF
  __int64 v20; // [rsp+B8h] [rbp+58h] BYREF

  v1 = *(_QWORD *)a1;
  v2 = *(IN_ADDR **)(a1 + 16);
  v19 = 0LL;
  v18 = 0;
  v4 = *(_DWORD **)(v1 + 8);
  v16 = 0LL;
  v20 = 0LL;
  v5 = *(_QWORD *)v4;
  v6 = *(_DWORD *)(*(_QWORD *)v4 + 20LL);
  ScopeId = IppGetScopeId(v4, v2);
  v8 = *(_QWORD *)a1;
  *(_DWORD *)(a1 + 8) = ScopeId;
  if ( *(int *)(v8 + 104) < 3 )
  {
    *(_BYTE *)(a1 + 40) |= 1u;
    IppSetRouteInPath(a1, 0LL);
    if ( *(_QWORD *)(a1 + 192) )
    {
      v11 = *(volatile signed __int64 **)(a1 + 192);
      v12 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      v13 = (v12 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v12) >> 1)) >> 8;
      *(_DWORD *)(a1 + 108) = v13 - 2;
      if ( v11 )
      {
        if ( *(_DWORD *)v11 == 1634496585 )
        {
          IppDereferenceLocalAddress((__int64)v11);
        }
        else if ( *(_DWORD *)v11 == 1701736521 )
        {
          IppDereferenceNeighbor(v11);
        }
      }
      v17 = *(_DWORD *)(a1 + 40);
      LOBYTE(v17) = v17 & 0xE7;
      *(_DWORD *)(a1 + 40) = v17;
      *(_QWORD *)(a1 + 192) = 0LL;
      *(_QWORD *)(a1 + 112) = 1500LL;
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 136));
      *(_DWORD *)(a1 + 152) = 0;
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 136));
      if ( *(_QWORD *)(a1 + 176) || *(_QWORD *)(a1 + 168) )
      {
        KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 160));
        v14 = *(_QWORD *)(a1 + 176);
        if ( v14 )
        {
          *(_DWORD *)(v14 + 4) = 0;
        }
        v15 = *(_QWORD *)(a1 + 168);
        if ( v15 )
        {
          *(_DWORD *)(v15 + 4) = 0;
        }
        KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 160));
      }
      *(_DWORD *)(a1 + 24) = v6;
      *(_DWORD *)(a1 + 32) = v13 - 1;
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 28));
    }
    else
    {
      *(_DWORD *)(a1 + 24) = v6;
    }
  }
  else
  {
    IppFindNextHopAndSource(v5, (__int64)v4, &v2->S_un.S_un_b.s_b1, ScopeId, v8, &v16, &v19, (PVOID *)&v20, &v18);
    if ( v19 )
    {
      IppDereferenceLocalAddress(v19);
    }
    v9 = v20;
    v10 = v16;
    *(_DWORD *)(a1 + 40) = v18 & 7 | *(_DWORD *)(a1 + 40) & 0xFFFFFFF8;
    IppSetNextHopInPathUnderLock(a1, (__int64)v10, v9, v6);
  }
}
