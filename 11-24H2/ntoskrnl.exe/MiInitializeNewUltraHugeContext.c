/*
 * XREFs of MiInitializeNewUltraHugeContext
 * Callers:
 *     MiGetBackgroundHugePageToZero
 * Callees:
 *     MiCreateUltraThreadContext
 *     MiDeleteUltraThreadContext
 *     MiGetUltraMapping
 *     MiInitializePageColorBase
 *     MiLockHugePfnInternal
 *     MiMakeProtectionPfnCompatible
 *     MiSafeLockPageAtDpc
 *     MiStopPageAccessor
 *     MiWriteLargePte
 */

__int64 __fastcall MiInitializeNewUltraHugeContext(__int64 a1, __int64 a2)
{
  ULONG_PTR v2; // r14
  ULONG_PTR v5; // r14
  __int64 v6; // rbx
  int v7; // r13d
  __int64 v8; // rdi
  __int64 result; // rax
  __int64 UltraMapping; // rax
  __int64 v11; // rdx
  __int64 *v12; // r9
  unsigned __int64 v13; // r10
  __int64 v14; // r8
  __int64 **v15; // rax
  int ProtectionPfnCompatible; // eax
  unsigned __int64 v17; // rax
  __int64 v18; // rcx
  _OWORD v19[3]; // [rsp+20h] [rbp-38h] BYREF
  int UltraThreadContext; // [rsp+60h] [rbp+8h]

  v2 = *(_QWORD *)(a2 + 424);
  v19[0] = 0LL;
  if ( *(_BYTE *)(a2 + 324) )
  {
    v5 = v2 & 0x3FFFFF;
    v6 = 0LL;
    v7 = 1;
    v8 = qword_140E30140 + 8 * v5;
    v2 = v5 << 18;
  }
  else
  {
    v6 = 48 * v2 - 0x220000000000LL;
    v7 = 0;
    v8 = 0LL;
  }
  *(_DWORD *)(a2 + 344) = 512;
  *(_QWORD *)(a2 + 352) = a2 + 360;
  ++*(_DWORD *)(a2 + 572);
  *(_QWORD *)(a1 + 584) = a2;
  **(_BYTE **)(a2 + 352) |= 1u;
  MiInitializePageColorBase(0LL, 3, *(_DWORD *)(a2 + 568) + 1, (__int64)v19);
  UltraThreadContext = MiCreateUltraThreadContext(a2 + 432, (__int64)v19, 1, 12);
  if ( v7 )
  {
    MiLockHugePfnInternal(v8);
  }
  else if ( MiSafeLockPageAtDpc(v2) == 17 )
  {
    v6 = 0LL;
  }
  if ( (*(_QWORD *)(a2 + 24) & 1) != 0 )
  {
    if ( v7 )
    {
      _InterlockedAnd(
        (volatile signed __int32 *)(qword_140E30148 + 4 * ((((v8 - qword_140E30140) >> 3) & 0x3FFFFFuLL) >> 5)),
        ~(1 << (((v8 - qword_140E30140) >> 3) & 0x1F)));
    }
    else if ( v6 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v6 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    if ( UltraThreadContext )
    {
      MiDeleteUltraThreadContext(a2 + 432);
    }
    return 1LL;
  }
  else if ( UltraThreadContext )
  {
    UltraMapping = MiGetUltraMapping(a2 + 432, 0, 0x40000LL, 5);
    v11 = *(_QWORD *)(a1 + 336);
    v12 = (__int64 *)(a2 + 328);
    v13 = UltraMapping;
    v14 = *(_QWORD *)(v11 + 176) + 32LL;
    v15 = *(__int64 ***)(*(_QWORD *)(v11 + 176) + 40LL);
    if ( *v15 != (__int64 *)v14 )
    {
      __fastfail(3u);
    }
    *v12 = v14;
    *(_QWORD *)(a2 + 336) = v15;
    *v15 = v12;
    *(_QWORD *)(v14 + 8) = v12;
    *(_QWORD *)(a2 + 560) = v13;
    *(_QWORD *)(a2 + 296) = v13;
    if ( v6 )
    {
      ProtectionPfnCompatible = MiMakeProtectionPfnCompatible(4, v6);
    }
    else
    {
      ProtectionPfnCompatible = 4;
    }
    v17 = MiWriteLargePte(v13, v2, 0, ProtectionPfnCompatible | 0xA4000000);
    v18 = *(_QWORD *)(a2 + 296) + 0x3FFFFFFFLL;
    *(_DWORD *)(a2 + 320) = 0;
    *(_QWORD *)(a2 + 304) = v18;
    *(_QWORD *)(a2 + 288) = v17;
    if ( v6 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v6 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    else
    {
      _InterlockedAnd(
        (volatile signed __int32 *)(qword_140E30148 + 4 * ((((v8 - qword_140E30140) >> 3) & 0x3FFFFFuLL) >> 5)),
        ~(1 << (((v8 - qword_140E30140) >> 3) & 0x1F)));
    }
    *(_DWORD *)(a1 + 320) = 0;
    result = 0LL;
    *(_WORD *)(a1 + 576) = 0;
  }
  else
  {
    if ( v6 )
    {
      MiStopPageAccessor(v6, 0, 0LL);
      _InterlockedAnd64((volatile signed __int64 *)(v6 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    else
    {
      MiStopPageAccessor(v8, 0, 0LL);
      _InterlockedAnd(
        (volatile signed __int32 *)(qword_140E30148 + 4 * ((((v8 - qword_140E30140) >> 3) & 0x3FFFFFuLL) >> 5)),
        ~(1 << (((v8 - qword_140E30140) >> 3) & 0x1F)));
    }
    MiDeleteUltraThreadContext(a2 + 432);
    return 2LL;
  }
  return result;
}
