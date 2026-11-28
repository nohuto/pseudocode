/*
 * XREFs of ??$MakeAndInitialize@VCErrorOverlayHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18033C8AC
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCErrorOverlayHandler@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18033CD10 (-CreateInstance@-$SimpleClassFactory@VCErrorOverlayHandler@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknow.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180108388 (InlineIsEqualGUID.c)
 *     ??1?$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180154A48 (--1-$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180236C4C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CErrorOverlayHandler@@QEAA@XZ @ 0x18033CB50 (--0CErrorOverlayHandler@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCBaseOverlayHandler@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18033D650 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCBaseOverlayHand.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CErrorOverlayHandler,IUnknown,>(
        CErrorOverlayHandler **a1)
{
  void *v2; // rax
  unsigned int v3; // edi
  CErrorOverlayHandler *v4; // rbx
  const GUID *v5; // rcx
  void *v7; // [rsp+30h] [rbp+8h] BYREF
  void *v8; // [rsp+38h] [rbp+10h]
  void *v9; // [rsp+40h] [rbp+18h]

  *a1 = 0LL;
  v2 = operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v2;
  v8 = v2;
  if ( v2 )
  {
    v9 = v2;
    v4 = CErrorOverlayHandler::CErrorOverlayHandler((CErrorOverlayHandler *)v2);
    v7 = 0LL;
    *a1 = 0LL;
    if ( InlineIsEqualGUID(&GUID_00000000_0000_0000_c000_000000000046, &GUID_00000000_0000_0000_c000_000000000046)
      || InlineIsEqualGUID(v5, &GUID_0c6c4200_c589_11d0_999a_00c04fd655e1) )
    {
      *a1 = v4;
      (*(void (__fastcall **)(CErrorOverlayHandler *))(*(_QWORD *)v4 + 8LL))(v4);
      v3 = 0;
    }
    else
    {
      v3 = -2147467262;
    }
    if ( v4 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CBaseOverlayHandler>::Release(v4);
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CreateObjectTaskServer>::~MakeAllocator<CreateObjectTaskServer>(&v7);
  return v3;
}
