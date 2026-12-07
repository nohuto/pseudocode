/*
 * XREFs of ??$MakeAndInitialize@VBadgeWindowController@@UIBadgeWindowController@@AEAPEAUIEnterpriseChromeManagerInternal@@AEAPEAUIBadgeWindow@@@Details@WRL@Microsoft@@YAJPEAPEAUIBadgeWindowController@@AEAPEAUIEnterpriseChromeManagerInternal@@AEAPEAUIBadgeWindow@@@Z
 * Callers:
 *     ?BadgeWindowController_CreateInstance@@YAJPEAUIEnterpriseChromeManagerInternal@@PEAUIBadgeWindow@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0BadgeWindowController@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindowController@@UIBadgeWindowInteractionHandler@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?RuntimeClassInitialize@BadgeWindowController@@QEAAJPEAUIEnterpriseChromeManagerInternal@@PEAUIBadgeWindow@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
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
  volatile int *v9; // rdx
  const struct _GUID *v10; // rcx
  const struct _GUID *v11; // rcx
  BadgeWindowController *v12; // rcx
  BadgeWindowController *v13; // r8
  void *v15; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v6 = operator new(456LL, (const struct std::nothrow_t *)&std::nothrow);
  v15 = v6;
  if ( !v6 )
  {
    v7 = -2147024882;
    goto LABEL_14;
  }
  v8 = BadgeWindowController::BadgeWindowController((BadgeWindowController *)v6);
  v15 = 0LL;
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
      if ( InlineIsEqualGUID(v10, v10) )
      {
        v12 = v8;
        v13 = v8;
LABEL_9:
        v7 = 0;
        *a1 = v13;
        (*(void (__fastcall **)(BadgeWindowController *))(*(_QWORD *)v12 + 8LL))(v12);
        goto LABEL_12;
      }
      if ( InlineIsEqualGUID(v11, &GUID_b935835d_0976_4603_ab24_ba179a71642a) )
      {
        v12 = v13;
        goto LABEL_9;
      }
      v7 = -2147467262;
    }
  }
LABEL_12:
  if ( v8 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBadgeWindowController,IBadgeWindowInteractionHandler>::Release(
      (__int64)v8,
      v9);
  }
LABEL_14:
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v15);
  return (unsigned int)v7;
}
