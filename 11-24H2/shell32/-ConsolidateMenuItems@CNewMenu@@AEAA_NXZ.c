/*
 * XREFs of ?ConsolidateMenuItems@CNewMenu@@AEAA_NXZ @ 0x18008027C
 * Callers:
 *     ?QueryContextMenu@CNewMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18001E450 (-QueryContextMenu@CNewMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x1800B5898 (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsCacheVersionOutdated@CNewMenu@@AEAA_NXZ @ 0x180080304 (-IsCacheVersionOutdated@CNewMenu@@AEAA_NXZ.c)
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x1800803BC (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x180082124 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_3e7af784b313fcd3170c4661954e19ab___ @ 0x1804DB6D8 (Windows--Internal--ComTaskPool--QueueTask__lambda_3e7af784b313fcd3170c4661954e19ab___.c)
 */

char __fastcall CNewMenu::ConsolidateMenuItems(wil::details **this, void *a2)
{
  void *v3; // rdx
  char v4; // bl
  int v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::ResetEvent(this[19], a2);
  if ( !CNewMenu::IsCacheVersionOutdated((CNewMenu *)this)
    && SHGlobalCounterGetValue(GLOBALCOUNTER_QUERYASSOCIATIONS) == CNewMenu::s_queryAssocCounter )
  {
    v4 = 0;
    goto LABEL_6;
  }
  v4 = 1;
  v5 = Windows::Internal::ComTaskPool::QueueTask__lambda_3e7af784b313fcd3170c4661954e19ab___();
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x8BA,
      (int)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)(unsigned int)v5);
LABEL_6:
    wil::details::SetEvent(this[19], v3);
  }
  return v4;
}
