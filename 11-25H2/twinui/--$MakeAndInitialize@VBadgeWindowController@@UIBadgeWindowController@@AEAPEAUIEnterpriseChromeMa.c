/*
 * XREFs of ??$MakeAndInitialize@VBadgeWindowController@@UIBadgeWindowController@@AEAPEAUIEnterpriseChromeManagerInternal@@AEAPEAUIBadgeWindow@@@Details@WRL@Microsoft@@YAJPEAPEAUIBadgeWindowController@@AEAPEAUIEnterpriseChromeManagerInternal@@AEAPEAUIBadgeWindow@@@Z @ 0x1801DDCEC
 * Callers:
 *     ?BadgeWindowController_CreateInstance@@YAJPEAUIEnterpriseChromeManagerInternal@@PEAUIBadgeWindow@@AEBU_GUID@@PEAPEAX@Z @ 0x1801DE5E4 (-BadgeWindowController_CreateInstance@@YAJPEAUIEnterpriseChromeManagerInternal@@PEAUIBadgeWindow.c)
 * Callees:
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800220F4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x18005A7F0 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0BadgeWindowController@@QEAA@XZ @ 0x1801DDE5C (--0BadgeWindowController@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindowController@@UIBadgeWindowInteractionHandler@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801E0150 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindowCont.c)
 *     ?RuntimeClassInitialize@BadgeWindowController@@QEAAJPEAUIEnterpriseChromeManagerInternal@@PEAUIBadgeWindow@@@Z @ 0x1801E01D0 (-RuntimeClassInitialize@BadgeWindowController@@QEAAJPEAUIEnterpriseChromeManagerInternal@@PEAUIB.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<BadgeWindowController,IBadgeWindowController,IEnterpriseChromeManagerInternal * &,IBadgeWindow * &>(
        BadgeWindowController **a1,
        struct IEnterpriseChromeManagerInternal **a2,
        struct IBadgeWindow **a3)
{
  void *v6; // rax
  int v7; // edi
  BadgeWindowController *v8; // rbx
  const struct _GUID *v9; // rcx
  const struct _GUID *v10; // rcx
  BadgeWindowController *v11; // rcx
  BadgeWindowController *v12; // r8
  void *v14; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = operator new(0x1C8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v6;
  if ( !v6 )
  {
    v7 = -2147024882;
    goto LABEL_14;
  }
  v8 = BadgeWindowController::BadgeWindowController((BadgeWindowController *)v6);
  v14 = 0LL;
  v7 = BadgeWindowController::RuntimeClassInitialize(v8, *a2, *a3);
  if ( v7 >= 0 )
  {
    *a1 = 0LL;
    if ( InlineIsEqualGUID(&GUID_201e9247_df5b_4de9_93e9_1002d6a28bbb, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      *a1 = v8;
      (*(void (__fastcall **)(BadgeWindowController *))(*(_QWORD *)v8 + 8LL))(v8);
      v7 = 0;
    }
    else
    {
      if ( InlineIsEqualGUID(v9, v9) )
      {
        v11 = v8;
        v12 = v8;
LABEL_9:
        v7 = 0;
        *a1 = v12;
        (*(void (__fastcall **)(BadgeWindowController *))(*(_QWORD *)v11 + 8LL))(v11);
        goto LABEL_12;
      }
      if ( InlineIsEqualGUID(v10, &GUID_b935835d_0976_4603_ab24_ba179a71642a) )
      {
        v11 = v12;
        goto LABEL_9;
      }
      v7 = -2147467262;
    }
  }
LABEL_12:
  if ( v8 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBadgeWindowController,IBadgeWindowInteractionHandler>::Release(v8);
LABEL_14:
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v14);
  return (unsigned int)v7;
}
