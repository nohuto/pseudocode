/*
 * XREFs of ?PositionFlyout@CharmsBarStyleFlyoutExperienceManager@@UEAAJAEBURect@Foundation@Windows@@AEBUSize@34@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?PositionFlyout@CBaseTrayFlyoutExperienceManager@@UEAAJAEBURect@Foundation@Windows@@AEBUSize@34@@Z
 *     ?RegisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAJW4LIGHT_DISMISS_FLAGS@@PEAUILightDismissNotification@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UnregisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAXXZ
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
  unsigned int v10; // edx
  int (__fastcall ***v11)(ExperienceManagerUtils *, GUID *, __int64 *); // r9
  int v12; // eax
  unsigned int v14; // edx
  int (__fastcall ***v15)(ExperienceManagerUtils *, GUID *, __int64 *); // r9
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
  v8 = CBaseTrayFlyoutExperienceManager::PositionFlyout((tagRECT *)this, a2, a3);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v14 = *((_DWORD *)this + 72);
    if ( (v14 & 0x10) != 0 )
    {
      v15 = (int (__fastcall ***)(ExperienceManagerUtils *, GUID *, __int64 *))*((_QWORD *)this + 12);
      if ( v15 )
      {
        if ( v6 )
        {
          v16 = SingleViewLightDismissHelper::RegisterWithLightDismiss(
                  (CharmsBarStyleFlyoutExperienceManager *)((char *)this + 296),
                  v14,
                  ((unsigned __int64)this + 8) & -(__int64)(this != 0LL),
                  v15);
          if ( v16 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1105LL,
              (__int64)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
              (const char *)(unsigned int)v16);
          }
        }
      }
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1108LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      (const char *)(unsigned int)v8);
    v10 = *((_DWORD *)this + 72);
    if ( (v10 & 0x10) != 0 )
    {
      v11 = (int (__fastcall ***)(ExperienceManagerUtils *, GUID *, __int64 *))*((_QWORD *)this + 12);
      if ( v11 )
      {
        if ( v6 )
        {
          v12 = SingleViewLightDismissHelper::RegisterWithLightDismiss(
                  (CharmsBarStyleFlyoutExperienceManager *)((char *)this + 296),
                  v10,
                  ((unsigned __int64)this + 8) & -(__int64)(this != 0LL),
                  v11);
          if ( v12 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1105LL,
              (__int64)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
              (const char *)(unsigned int)v12);
          }
        }
      }
    }
    return v9;
  }
}
