/*
 * XREFs of ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@IG@Z
 * Callers:
 *     ?_AddLinkToCommands@CLauncherTipContextMenu@@AEAAXPEAUIShellItem2@@_NI@Z
 *     ?_EnumerateAndBuildMenu@CLauncherTipContextMenu@@AEAAJXZ
 *     ?CreateFrame@CMultitaskingViewFrame@@UEAAJAEBUCRect@Geometry@@W4MultitaskingViewZOrder@@@Z
 *     ?GenerateDropEffectPlaceMode@@YAJPEBGW4PlaceModeEvent@@PEAPEAG@Z
 *     ?GetAccessibleName@CGlyphButtonElement@@UEAAJPEAPEAG@Z
 *     ?GetAccessibleName@CSwitchItemGrid@@UEAAJPEAPEAG@Z
 *     ?GetAccessibleName@CVirtualDesktopContainerElement@@UEAAJPEAPEAG@Z
 *     ?GetAccessibleName@LightDismissElement@@UEAAJPEAPEAG@Z
 *     ?InitializeResFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ
 *     ?RuntimeClassInitialize@VirtualDesktopAcessibility@@QEAAJW4_TABLETMODESTATE@@PEAUIVirtualDesktopNotificationServicePrivate@@PEAUIVirtualDesktopCollection@@PEAUIVirtualDesktopManagerPrivate@@PEAUIVirtualDesktopLock@@@Z
 *     _lambda_2b4736168c23780831e980beacfbaf99_::operator()
 *     CLauncherTipContextMenu::GetMenuItemsAsyncHelper$_ResumeCoro$1
 *     TabletModeDragPattern::GenerateStringWithMap
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
        LPVOID *a1,
        HMODULE a2,
        unsigned int a3)
{
  char v4; // bl
  unsigned int v6; // edi
  HRSRC Resource; // rax
  HGLOBAL v9; // rax
  _WORD *v10; // rcx
  unsigned int v11; // ebx
  __int64 v12; // rdx
  const WCHAR *v13; // rdx

  v4 = a3;
  v6 = -2147467259;
  Resource = FindResourceExW(a2, (LPCWSTR)6, (LPCWSTR)(unsigned __int16)((a3 >> 4) + 1), 0);
  if ( Resource )
  {
    v9 = LoadResource(a2, Resource);
    if ( v9 )
    {
      v10 = LockResource(v9);
      if ( v10 )
      {
        v11 = v4 & 0xF;
        if ( v11 )
        {
          v12 = v11;
          do
          {
            v10 += (unsigned __int16)*v10 + 1;
            --v12;
          }
          while ( v12 );
        }
        v13 = v10 + 1;
        if ( !*v10 )
        {
          v13 = &pvData;
        }
        return (unsigned int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                               a1,
                               (__int64)v13,
                               (unsigned __int16)*v10);
      }
    }
  }
  return v6;
}
