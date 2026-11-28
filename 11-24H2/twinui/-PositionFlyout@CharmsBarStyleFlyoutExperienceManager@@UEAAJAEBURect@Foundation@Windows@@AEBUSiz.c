/*
 * XREFs of ?PositionFlyout@CharmsBarStyleFlyoutExperienceManager@@UEAAJAEBURect@Foundation@Windows@@AEBUSize@34@@Z @ 0x180211A10
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PositionFlyout@CBaseTrayFlyoutExperienceManager@@UEAAJAEBURect@Foundation@Windows@@AEBUSize@34@@Z @ 0x180211990 (-PositionFlyout@CBaseTrayFlyoutExperienceManager@@UEAAJAEBURect@Foundation@Windows@@AEBUSize@34@.c)
 *     ?RegisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAJW4LIGHT_DISMISS_FLAGS@@PEAUILightDismissNotification@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180219668 (-RegisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAJW4LIGHT_DISMISS_FLAGS@@PEAUILightDi.c)
 *     ?UnregisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAXXZ @ 0x1802196A4 (-UnregisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CharmsBarStyleFlyoutExperienceManager::PositionFlyout(
        CharmsBarStyleFlyoutExperienceManager *this,
        const struct Windows::Foundation::Rect *a2,
        const struct Windows::Foundation::Size *a3)
{
  char v6; // di
  SingleViewLightDismissHelper *v7; // rcx
  int v8; // eax
  unsigned int v9; // esi
  __int64 v10; // rdx
  __int64 v11; // r9
  int v12; // eax
  __int64 v14; // rdx
  __int64 v15; // r9
  int v16; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v6 = 0;
  if ( (*((_BYTE *)this + 288) & 0x10) != 0 )
  {
    v7 = (CharmsBarStyleFlyoutExperienceManager *)((char *)this + 296);
    if ( *(_QWORD *)v7 )
    {
      if ( *((_DWORD *)v7 + 2) )
      {
        v6 = 1;
        SingleViewLightDismissHelper::UnregisterWithLightDismiss(v7);
      }
    }
  }
  v8 = CBaseTrayFlyoutExperienceManager::PositionFlyout(this, a2, a3);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v14 = *((unsigned int *)this + 72);
    if ( (v14 & 0x10) != 0 )
    {
      v15 = *((_QWORD *)this + 12);
      if ( v15 )
      {
        if ( v6 )
        {
          v16 = SingleViewLightDismissHelper::RegisterWithLightDismiss(
                  (char *)this + 296,
                  v14,
                  ((unsigned __int64)this + 8) & -(__int64)(this != 0LL),
                  v15);
          if ( v16 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x451,
              (__int64)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
              (const char *)(unsigned int)v16);
        }
      }
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x454,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      (const char *)(unsigned int)v8);
    v10 = *((unsigned int *)this + 72);
    if ( (v10 & 0x10) != 0 )
    {
      v11 = *((_QWORD *)this + 12);
      if ( v11 )
      {
        if ( v6 )
        {
          v12 = SingleViewLightDismissHelper::RegisterWithLightDismiss(
                  (char *)this + 296,
                  v10,
                  ((unsigned __int64)this + 8) & -(__int64)(this != 0LL),
                  v11);
          if ( v12 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x451,
              (__int64)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
              (const char *)(unsigned int)v12);
        }
      }
    }
    return v9;
  }
}
