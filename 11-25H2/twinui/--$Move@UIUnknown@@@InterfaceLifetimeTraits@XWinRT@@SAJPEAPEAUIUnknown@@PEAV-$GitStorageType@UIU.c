/*
 * XREFs of ??$Move@UIUnknown@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAPEAUIUnknown@@PEAV?$GitStorageType@UIUnknown@@@detail@1@@Z @ 0x180095E6C
 * Callers:
 *     ?GetMany@?$Vector@PEAUIUnknown@@U?$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIUnknown@@@3456@U?$VectorOptions@PEAUIUnknown@@$0A@$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUIUnknown@@PEAI@Z @ 0x18021AD10 (-GetMany@-$Vector@PEAUIUnknown@@U-$DefaultEqualityPredicate@PEAUIUnknown@@@Internal@Collections@.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111180 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall XWinRT::InterfaceLifetimeTraits::Move<IUnknown>(volatile signed __int32 **a1, __int64 a2)
{
  int v3; // esi
  volatile signed __int32 *v4; // r10
  volatile signed __int32 *v5; // rdi

  *a1 = 0LL;
  v3 = 0;
  v4 = *(volatile signed __int32 **)a2;
  if ( *(_BYTE *)(a2 + 8) )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, volatile signed __int32 **))(*(_QWORD *)qword_1804D3D48
                                                                                        + 40LL))(
           qword_1804D3D48,
           *((unsigned int *)v4 + 1),
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
    if ( v3 >= 0 )
    {
      v5 = *(volatile signed __int32 **)a2;
      if ( _InterlockedExchangeAdd(*(volatile signed __int32 **)a2, 0xFFFFFFFF) == 1 && v5 )
      {
        if ( *((_DWORD *)v5 + 1) )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1804D3D48 + 32LL))(qword_1804D3D48);
        operator delete((void *)v5, (const struct std::nothrow_t *)8);
      }
      *(_BYTE *)(a2 + 8) = 0;
      *(_QWORD *)a2 = 0LL;
    }
  }
  else
  {
    *a1 = v4;
    *(_QWORD *)a2 = 0LL;
  }
  return (unsigned int)v3;
}
