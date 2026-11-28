/*
 * XREFs of ?_EnumSharingTargets@SharingUI@@AEAAJXZ @ 0x18030C524
 * Callers:
 *     ?_SelectSharableItem@SharingUI@@AEAAXK@Z @ 0x18030D100 (-_SelectSharableItem@SharingUI@@AEAAXK@Z.c)
 * Callees:
 *     ?CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z @ 0x1800D5D5C (-CreateElement@CDUIResourceManager@@QEBAJPEBGPEAVElement@DirectUI@@1PEAKPEAPEAV23@@Z.c)
 *     ?_AddContextMenuBehavior@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z @ 0x18030B874 (-_AddContextMenuBehavior@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x18030BDD4 (-_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 *     ?_EnumShortcuts@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x18030C668 (-_EnumShortcuts@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 *     ?_GetExtensionsAndDataFormats@SharingUI@@AEAAJXZ @ 0x18030C914 (-_GetExtensionsAndDataFormats@SharingUI@@AEAAJXZ.c)
 *     ?_TransitionContentTo@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z @ 0x18030D568 (-_TransitionContentTo@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?_UpdateDescription@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z @ 0x18030DB9C (-_UpdateDescription@SharingUI@@AEAAXPEAVElement@DirectUI@@@Z.c)
 */

int __fastcall SharingUI::_EnumSharingTargets(SharingUI *this)
{
  int result; // eax
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax
  unsigned __int16 v5; // ax
  struct DirectUI::Element *v6; // rax
  struct DirectUI::Element *v7; // rdi
  SharingUI *v8; // rcx
  unsigned __int16 v9; // ax
  struct DirectUI::Element *v10; // rax
  unsigned int v11; // [rsp+48h] [rbp+10h] BYREF
  unsigned int v12; // [rsp+50h] [rbp+18h] BYREF
  struct DirectUI::Element *v13; // [rsp+58h] [rbp+20h] BYREF

  result = SharingUI::_GetExtensionsAndDataFormats(this);
  if ( result >= 0 )
  {
    v13 = 0LL;
    v3 = StrToID(L"eMainViewContent");
    Descendent = DirectUI::Element::FindDescendent(this, v3);
    result = CDUIResourceManager::CreateElement(
               (CDUIResourceManager *)g_SharingAndDevicesDUILifetimeManager,
               L"SharingTargetsContainer",
               0LL,
               Descendent,
               0LL,
               &v13);
    if ( result >= 0 )
    {
      v5 = StrToID(L"eMainList");
      v6 = DirectUI::Element::FindDescendent(v13, v5);
      v11 = 0;
      v7 = v6;
      result = SharingUI::_EnumApplications(this, v6, &v11);
      if ( result >= 0 )
      {
        v12 = 0;
        result = SharingUI::_EnumShortcuts(this, v7, &v12);
        if ( result >= 0 )
        {
          if ( v11 || v12 )
          {
            result = SharingUI::_AddContextMenuBehavior(v8, v7);
            if ( result >= 0 )
            {
              v9 = StrToID(L"eDescription");
              v10 = DirectUI::Element::FindDescendent(v13, v9);
              SharingUI::_UpdateDescription(this, v10);
              return SharingUI::_TransitionContentTo(this, v13);
            }
          }
          else
          {
            return -2144927161;
          }
        }
      }
    }
  }
  return result;
}
