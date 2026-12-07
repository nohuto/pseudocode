/*
 * XREFs of ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4ImmersiveContextMenuOptions@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z
 * Callers:
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4ImmersiveContextMenuOptions@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z
 *     ?HandleMergedMenus@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z
 *     ?ShowContextMenu@SwitchItemThumbnailElement@@IEAAJAEBVContextMenuArgs@@@Z
 * Callees:
 *     ??_GContextMenuRenderingData@@QEAAPEAXI@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_GetRenderingDataForMenuItem@ImmersiveContextMenuHelper@@YAJW4ScaleType@DPIToPPIHelpers@@UtagMENUITEMINFOW@@PEBGPEAUtagPOINT@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@PEAUContextMenuRenderingData@@W4ImmersiveContextMenuOptions@@PEAPEAU7@@Z
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4ImmersiveContextMenuOptions@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z
 *     ?CanApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YA_NPEAUHMENU__@@PEAUHWND__@@@Z
 *     ?GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND__@@_KI@Z
 *     ?HandleMergedMenus@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?OverrideBackgroundColor@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@W4ImmersiveContextMenuOptions@@@Z
 *     ?RemoveOwnerDrawFromMenu@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z
 *     ?ResultFromKnownLastError@@YAJXZ
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 *     ?StoreContextMenuDataForItem@ImmersiveContextMenuHelper@@YAJPEAUHWND__@@_KIPEAUContextMenuRenderingData@@@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall ImmersiveContextMenuHelper::ApplyOwnerDrawToMenu(HMENU a1, HWND a2, HWND a3, int a4, _QWORD *hData)
{
  UINT v5; // r13d
  HMENU v8; // rsi
  signed int Error; // ebx
  unsigned int v10; // r9d
  const unsigned __int16 *v11; // r8
  int BOOLWithREGSAM; // eax
  INPUT_MESSAGE_DEVICE_TYPE deviceType; // ecx
  bool v14; // al
  HWND v15; // r8
  ULONG_PTR v16; // rdi
  struct ContextMenuRenderingData *ContextMenuDataForItem; // rax
  ULONG_PTR v18; // rsi
  __int64 v19; // rdx
  ULONG_PTR *v20; // rdx
  HWND dwItemData; // rdx
  bool v23; // [rsp+40h] [rbp-C0h]
  INPUT_MESSAGE_SOURCE inputMessageSource; // [rsp+48h] [rbp-B8h] BYREF
  int pvParam; // [rsp+50h] [rbp-B0h] BYREF
  HMENU hmenu; // [rsp+58h] [rbp-A8h]
  int v27; // [rsp+60h] [rbp-A0h]
  int v28[2]; // [rsp+68h] [rbp-98h]
  tagMENUITEMINFOW mii; // [rsp+70h] [rbp-90h] BYREF
  LPCWSTR lpString[4]; // [rsp+C0h] [rbp-40h] BYREF
  MENUITEMINFOW v31; // [rsp+E0h] [rbp-20h] BYREF
  tagMENUITEMINFOW v32; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v33[528]; // [rsp+180h] [rbp+80h] BYREF

  v5 = 0;
  *(_QWORD *)v28 = a3;
  hmenu = a1;
  v27 = a4 & 2;
  v8 = a1;
  Error = 1;
  if ( (a4 & 2) == 0 && !ImmersiveContextMenuHelper::CanApplyOwnerDrawToMenu(a1, a2, a3) )
  {
    return (unsigned int)Error;
  }
  v23 = (a4 & 4) == 0
     && (inputMessageSource = 0LL, GetCurrentInputMessageSource(&inputMessageSource))
     && inputMessageSource.deviceType == IMDT_TOUCH
     || (GetMessageExtraInfo() & 0xFF515780LL) == 0xFF515780LL;
  memset(lpString, 0, 24);
  Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
            lpString,
            L"ImmersiveContextMenuArray_%lu",
            0xFFFFFFFFLL);
  if ( Error >= 0 )
  {
    Error = !SetPropW(a2, lpString[0], hData) ? 0x80004005 : 0;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpString);
  if ( byte_1809602B0 )
  {
    v11 = L"AppsUseLightTheme";
LABEL_13:
    inputMessageSource.deviceType = IMDT_UNAVAILABLE;
    BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(
                       HKEY_CURRENT_USER,
                       L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
                       v11,
                       v10,
                       (int *)&inputMessageSource);
    deviceType = inputMessageSource.deviceType;
    if ( BOOLWithREGSAM < 0 )
    {
      deviceType = IMDT_UNAVAILABLE;
    }
    v14 = deviceType == IMDT_UNAVAILABLE;
    goto LABEL_19;
  }
  if ( (a4 & 8) != 0 )
  {
    v11 = L"SystemUsesLightTheme";
    goto LABEL_13;
  }
  v14 = 0;
LABEL_19:
  byte_1809602B1 = v14;
  pvParam = 0;
  SystemParametersInfoW(0x100Au, 0, &pvParam, 0);
  v16 = 0LL;
  while ( Error >= 0 )
  {
    memset_0(&mii, 0, sizeof(mii));
    mii.cbSize = 80;
    mii.fMask = 495;
    memset_0(v33, 0, 0x208uLL);
    mii.cch = 260;
    mii.dwTypeData = (LPWSTR)v33;
    if ( GetMenuItemInfoW(v8, v5, 1, &mii) )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
      {
        goto LABEL_52;
      }
    }
    ContextMenuDataForItem = ImmersiveContextMenuHelper::GetContextMenuDataForItem(a2, (HWND)mii.dwItemData, mii.wID);
    v16 = (ULONG_PTR)ContextMenuDataForItem;
    if ( (mii.fType & 0x100) != 0 && mii.dwItemData )
    {
      goto LABEL_47;
    }
    if ( !ContextMenuDataForItem || v23 != ((*((_DWORD *)ContextMenuDataForItem + 14) & 4) != 0) )
    {
      inputMessageSource = 0LL;
      v32 = mii;
      Error = ImmersiveContextMenuHelper::_GetRenderingDataForMenuItem(
                a4 & 1,
                (__int64)&v32,
                (__int64)v33,
                *(POINT **)v28,
                hData,
                (__int64)ContextMenuDataForItem,
                a4,
                (int **)&inputMessageSource);
      if ( Error >= 0 )
      {
        v18 = (ULONG_PTR)inputMessageSource;
        Error = 0;
        *(_DWORD *)(*(_QWORD *)&inputMessageSource + 72LL) = pvParam;
        v19 = hData[1];
        if ( v19 != hData[3]
          || (Error = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                        (__int64)hData,
                        v19 + 1,
                        v15),
              Error >= 0) )
        {
          v20 = (ULONG_PTR *)(*hData + 8 * hData[1]++);
          if ( v20 )
          {
            *v20 = v18;
          }
        }
        if ( Error < 0 )
        {
          ContextMenuRenderingData::`scalar deleting destructor'((ContextMenuRenderingData *)v18);
        }
        else
        {
          memset_0(&v31, 0, sizeof(v31));
          v31.hbmpItem = 0LL;
          dwItemData = (HWND)mii.dwItemData;
          v31.hbmpChecked = mii.hbmpChecked;
          v31.hbmpUnchecked = mii.hbmpUnchecked;
          v31.cbSize = 80;
          v31.fMask = 392;
          v31.fType = mii.fType | 0x100;
          if ( !mii.dwItemData )
          {
            v31.fMask = 424;
            dwItemData = (HWND)v18;
            v31.dwItemData = v18;
          }
          Error = ImmersiveContextMenuHelper::StoreContextMenuDataForItem(a2, dwItemData, mii.wID, (void *)v18);
          if ( Error >= 0 )
          {
            if ( SetMenuItemInfoW(hmenu, v5, 1, &v31) )
            {
              Error = 0;
LABEL_39:
              if ( mii.hSubMenu )
              {
                if ( v27 )
                {
                  ImmersiveContextMenuHelper::HandleMergedMenus(
                    (ImmersiveContextMenuHelper *)mii.hSubMenu,
                    (HMENU)a2,
                    v15);
                }
                else
                {
                  ImmersiveContextMenuHelper::ApplyOwnerDrawToMenu((int)mii.hSubMenu, (int)a2, v28[0], a4 | 0x10, hData);
                }
              }
            }
            else
            {
              Error = ResultFromKnownLastError();
              if ( Error >= 0 )
              {
                goto LABEL_39;
              }
            }
          }
          v16 = v18;
          *(_QWORD *)(v18 + 80) = hData;
          if ( v23 )
          {
            *(_DWORD *)(v18 + 56) |= 4u;
          }
        }
        v8 = hmenu;
      }
LABEL_47:
      if ( !v16 )
      {
        goto LABEL_52;
      }
    }
    if ( v5 )
    {
      *(_DWORD *)(v16 + 56) &= ~1u;
    }
    else
    {
      *(_DWORD *)(v16 + 56) |= 1u;
    }
    *(_DWORD *)(v16 + 56) &= ~2u;
LABEL_52:
    ++v5;
  }
  if ( Error == -2147023440 && hData[1] )
  {
    Error = 0;
    if ( v16 )
    {
      *(_DWORD *)(v16 + 56) |= 2u;
    }
    if ( (a4 & 0x10) == 0 )
    {
      ImmersiveContextMenuHelper::OverrideBackgroundColor(v8, a2, a4);
    }
  }
  else
  {
    ImmersiveContextMenuHelper::RemoveOwnerDrawFromMenu(v8, (HMENU)a2, v15);
  }
  return (unsigned int)Error;
}
