/*
 * XREFs of ??$MakeAndInitialize@VBadgeWindow@@UIBadgeWindow@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIBadgeWindow@@@Z @ 0x1801DC64C
 * Callers:
 *     ?BadgeWindow_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1801DCA2C (-BadgeWindow_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800220E4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x18005A7E0 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110F94 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0BadgeWindow@@QEAA@XZ @ 0x1801DC7F4 (--0BadgeWindow@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindow@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801DDDF0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindow@@@D.c)
 *     ?RuntimeClassInitialize@BadgeWindow@@QEAAJXZ @ 0x1801DDE4C (-RuntimeClassInitialize@BadgeWindow@@QEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<BadgeWindow,IBadgeWindow,>(BadgeWindow **a1)
{
  void *v2; // rax
  int v3; // edi
  BadgeWindow *v4; // rbx
  const struct _GUID *v5; // rcx
  void *v7; // [rsp+30h] [rbp+8h] BYREF
  BadgeWindow *v8; // [rsp+38h] [rbp+10h]

  *a1 = 0LL;
  v2 = operator new(0xB8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v2;
  v8 = (BadgeWindow *)v2;
  if ( v2 )
  {
    v4 = BadgeWindow::BadgeWindow((BadgeWindow *)v2);
    v8 = v4;
    v7 = 0LL;
    v3 = BadgeWindow::RuntimeClassInitialize(v4);
    if ( v3 >= 0 )
    {
      *a1 = 0LL;
      if ( InlineIsEqualGUID(&GUID_5389764d_10e4_4a60_b8e4_426cc6da19e2, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        *a1 = v4;
        (*(void (__fastcall **)(BadgeWindow *))(*(_QWORD *)v4 + 8LL))(v4);
        v3 = 0;
      }
      else if ( InlineIsEqualGUID(v5, v5) )
      {
        *a1 = v4;
        v3 = 0;
        (*(void (__fastcall **)(BadgeWindow *))(*(_QWORD *)v4 + 8LL))(v4);
      }
      else
      {
        v3 = -2147467262;
      }
    }
    if ( v4 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBadgeWindow>::Release(v4);
  }
  else
  {
    v3 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v7);
  return (unsigned int)v3;
}
