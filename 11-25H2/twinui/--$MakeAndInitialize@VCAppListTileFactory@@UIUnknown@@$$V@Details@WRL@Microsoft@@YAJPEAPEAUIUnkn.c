/*
 * XREFs of ??$MakeAndInitialize@VCAppListTileFactory@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1802547C0
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCAppListTileFactory@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180254D60 (-CreateInstance@-$SimpleClassFactory@VCAppListTileFactory@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown.c)
 * Callees:
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800220F4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIItemTileFactory@@UIExtensionListTileFactory@@UISimpleTileFactory@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIItemTileFactory@@UIExtensionListTileFactory@@UISimpleTileFactory@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18025453C (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIItemTileFactor.c)
 *     ??0CAppListTileFactory@@QEAA@XZ @ 0x180254938 (--0CAppListTileFactory@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIItemTileFactory@@UIExtensionListTileFactory@@UISimpleTileFactory@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180255400 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIItemTileFactory.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CAppListTileFactory,IUnknown,>(_QWORD *a1)
{
  void *v2; // rax
  unsigned int v3; // ebx
  CAppListTileFactory *v4; // rax
  CAppListTileFactory *v5; // rdi
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v2;
  if ( v2 )
  {
    v4 = CAppListTileFactory::CAppListTileFactory((CAppListTileFactory *)v2);
    v7 = 0LL;
    v5 = v4;
    v3 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IItemTileFactory,IExtensionListTileFactory,ISimpleTileFactory>>(
           (__int64)v4,
           &GUID_00000000_0000_0000_c000_000000000046,
           a1);
    if ( v5 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IItemTileFactory,IExtensionListTileFactory,ISimpleTileFactory>::Release(v5);
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v7);
  return v3;
}
