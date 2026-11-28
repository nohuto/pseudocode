/*
 * XREFs of ?IsStickerEditorAppEnabled@@YA_NXZ @ 0x180121398
 * Callers:
 *     ?SetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180124420 (-SetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?SetValue@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180124640 (-SetValue@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     _Init_thread_footer @ 0x1800113CC (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180011434 (_Init_thread_header.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800240FC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_StickerApp@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180122FB0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_StickerApp@@@details@wil@@QEAAX_NW4Report.c)
 */

// Hidden C++ exception states: #wind=1
char IsStickerEditorAppEnabled(void)
{
  int PolicyInt; // eax
  __int64 v1; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v4; // [rsp+30h] [rbp+8h] BYREF

  if ( __TSS0__1__IsStickerEditorAppEnabled__YA_NXZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                                      + (unsigned int)tls_index)
                                                                    + 4LL) )
  {
    Init_thread_header(&__TSS0__1__IsStickerEditorAppEnabled__YA_NXZ_4HA);
    if ( __TSS0__1__IsStickerEditorAppEnabled__YA_NXZ_4HA == -1 )
    {
      v4 = 0;
      PolicyInt = PolicyManager_GetPolicyInt(L"Stickers", L"EnableStickers", &v4);
      if ( PolicyInt < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x34,
          (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\StickerHelpers.h",
          (const char *)(unsigned int)PolicyInt);
      LOBYTE(v1) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_StickerApp>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_StickerApp>::GetImpl'::`2'::impl,
        v1);
      `IsStickerEditorAppEnabled'::`2'::s_visible = v4 != 0;
      Init_thread_footer(&__TSS0__1__IsStickerEditorAppEnabled__YA_NXZ_4HA);
    }
  }
  return `IsStickerEditorAppEnabled'::`2'::s_visible;
}
