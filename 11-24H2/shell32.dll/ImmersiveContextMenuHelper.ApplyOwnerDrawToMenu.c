/*
 * XREFs of ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4ImmersiveContextMenuOptions@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z
 * Callers:
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4ImmersiveContextMenuOptions@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z
 *     ?HandleMergedMenus@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z
 *     ?ShowOwnerDrawAppliedHMenu@FileExplorerContextMenu@@YAIPEAUHMENU__@@PEAUHWND__@@UtagPOINT@@_N3W4CONTEXT_MENU_PRESENTER_FLAGS@@@Z
 * Callees:
 *     ??_GContextMenuRenderingData@@QEAAPEAXI@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAU_ITEMIDLIST_ABSOLUTE@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardCompareHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@V?$CSimpleArrayStandardMergeHelper@PEAU_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJ_K0@Z
 *     ?_GetRenderingDataForMenuItem@ImmersiveContextMenuHelper@@YAJW4ScaleType@DPIToPPIHelpers@@UtagMENUITEMINFOW@@PEBGPEAUtagPOINT@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@PEAUContextMenuRenderingData@@W4ImmersiveContextMenuOptions@@PEAPEAU7@@Z
 *     ?_StoreParentArrayOnWindow@ImmersiveContextMenuHelper@@YAJPEAUHWND__@@PEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4ImmersiveContextMenuOptions@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z
 *     ?CanApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YA_NPEAUHMENU__@@PEAUHWND__@@@Z
 *     ?GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND__@@_KI@Z
 *     ?HandleMergedMenus@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z
 *     ?OverrideBackgroundColor@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@W4ImmersiveContextMenuOptions@@@Z
 *     ?RemoveOwnerDrawFromMenu@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z
 *     ?ShouldUseDarkTheme@ImmersiveContextMenuHelper@@YA_NW4ImmersiveContextMenuOptions@@@Z
 *     ?StoreContextMenuDataForItem@ImmersiveContextMenuHelper@@YAJPEAUHWND__@@_KIPEAUContextMenuRenderingData@@@Z
 *     __security_check_cookie
 *     memset_0
 *     ResultFromKnownLastError
 */

__int64 __fastcall ImmersiveContextMenuHelper::ApplyOwnerDrawToMenu(HMENU a1, HWND a2, HWND a3, int a4, _QWORD *hData)
{
  INPUT_MESSAGE_DEVICE_TYPE deviceType; // esi
  int Error; // ebx
  HWND v10; // r8
  _DWORD *v11; // rdi
  struct ContextMenuRenderingData *ContextMenuDataForItem; // rax
  HWND v13; // rsi
  __int64 v14; // rdx
  HWND *v15; // rdx
  HWND dwItemData; // rdx
  bool v18; // [rsp+40h] [rbp-C0h]
  INPUT_MESSAGE_SOURCE inputMessageSource; // [rsp+48h] [rbp-B8h] BYREF
  int pvParam; // [rsp+50h] [rbp-B0h] BYREF
  int v21; // [rsp+54h] [rbp-ACh]
  HWND v22; // [rsp+58h] [rbp-A8h] BYREF
  int v23[2]; // [rsp+60h] [rbp-A0h]
  tagMENUITEMINFOW mii; // [rsp+70h] [rbp-90h] BYREF
  MENUITEMINFOW v25; // [rsp+C0h] [rbp-40h] BYREF
  tagMENUITEMINFOW v26; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v27[528]; // [rsp+160h] [rbp+60h] BYREF

  deviceType = IMDT_UNAVAILABLE;
  *(_QWORD *)v23 = a3;
  v21 = a4 & 2;
  Error = 1;
  if ( (a4 & 2) == 0 && !ImmersiveContextMenuHelper::CanApplyOwnerDrawToMenu(a1, a2, a3) )
  {
    return (unsigned int)Error;
  }
  v18 = (a4 & 4) == 0
     && (inputMessageSource = 0LL, GetCurrentInputMessageSource(&inputMessageSource))
     && inputMessageSource.deviceType == IMDT_TOUCH
     || (GetMessageExtraInfo() & 0xFF515780LL) == 0xFF515780LL;
  Error = ImmersiveContextMenuHelper::_StoreParentArrayOnWindow(a2, hData);
  byte_180749C51 = ImmersiveContextMenuHelper::ShouldUseDarkTheme(a4);
  pvParam = 0;
  SystemParametersInfoW(0x100Au, 0, &pvParam, 0);
  v11 = 0LL;
  while ( 1 )
  {
    inputMessageSource.deviceType = deviceType;
    if ( Error < 0 )
    {
      break;
    }
    memset_0(&mii, 0, sizeof(mii));
    mii.cbSize = 80;
    mii.fMask = 495;
    memset_0(v27, 0, 0x208uLL);
    mii.cch = 260;
    mii.dwTypeData = (LPWSTR)v27;
    if ( GetMenuItemInfoW(a1, deviceType, 1, &mii) )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
      {
        goto LABEL_42;
      }
    }
    ContextMenuDataForItem = ImmersiveContextMenuHelper::GetContextMenuDataForItem(a2, (HWND)mii.dwItemData, mii.wID);
    v11 = ContextMenuDataForItem;
    if ( (mii.fType & 0x100) != 0 && mii.dwItemData )
    {
      goto LABEL_37;
    }
    if ( !ContextMenuDataForItem || v18 != ((*((_DWORD *)ContextMenuDataForItem + 14) & 4) != 0) )
    {
      v22 = 0LL;
      v26 = mii;
      Error = ImmersiveContextMenuHelper::_GetRenderingDataForMenuItem(
                a4 & 1,
                (__int64)&v26,
                (__int64)v27,
                *(POINT **)v23,
                hData,
                (__int64)ContextMenuDataForItem,
                a4,
                &v22);
      if ( Error >= 0 )
      {
        v13 = v22;
        Error = 0;
        *((_DWORD *)v22 + 18) = pvParam;
        v14 = hData[1];
        if ( v14 != hData[3]
          || (Error = CTSimpleArray<_ITEMIDLIST_ABSOLUTE *,4294967294,CTPolicyCoTaskMem<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardCompareHelper<_ITEMIDLIST_ABSOLUTE *>,CSimpleArrayStandardMergeHelper<_ITEMIDLIST_ABSOLUTE *>>::_EnsureCapacity(
                        (__int64)hData,
                        v14 + 1),
              Error >= 0) )
        {
          v15 = (HWND *)(*hData + 8 * hData[1]++);
          if ( v15 )
          {
            *v15 = v13;
          }
        }
        if ( Error < 0 )
        {
          ContextMenuRenderingData::`scalar deleting destructor'((void **)v13);
        }
        else
        {
          memset_0(&v25, 0, sizeof(v25));
          v25.hbmpItem = 0LL;
          dwItemData = (HWND)mii.dwItemData;
          v25.hbmpChecked = mii.hbmpChecked;
          v25.hbmpUnchecked = mii.hbmpUnchecked;
          v25.cbSize = 80;
          v25.fMask = 392;
          v25.fType = mii.fType | 0x100;
          if ( !mii.dwItemData )
          {
            v25.fMask = 424;
            dwItemData = v13;
            v25.dwItemData = (ULONG_PTR)v13;
          }
          Error = ImmersiveContextMenuHelper::StoreContextMenuDataForItem(a2, dwItemData, mii.wID, v13);
          if ( Error >= 0 )
          {
            if ( SetMenuItemInfoW(a1, inputMessageSource.deviceType, 1, &v25) )
            {
              Error = 0;
LABEL_29:
              if ( mii.hSubMenu )
              {
                if ( v21 )
                {
                  ImmersiveContextMenuHelper::HandleMergedMenus((ImmersiveContextMenuHelper *)mii.hSubMenu, a2, v10);
                }
                else
                {
                  ImmersiveContextMenuHelper::ApplyOwnerDrawToMenu((int)mii.hSubMenu, (int)a2, v23[0], a4 | 0x10, hData);
                }
              }
            }
            else
            {
              Error = ResultFromKnownLastError();
              if ( Error >= 0 )
              {
                goto LABEL_29;
              }
            }
          }
          v11 = v13;
          *((_QWORD *)v13 + 10) = hData;
          if ( v18 )
          {
            *((_DWORD *)v13 + 14) |= 4u;
          }
        }
        deviceType = inputMessageSource.deviceType;
      }
LABEL_37:
      if ( !v11 )
      {
        goto LABEL_42;
      }
    }
    if ( deviceType )
    {
      v11[14] &= ~1u;
    }
    else
    {
      v11[14] |= 1u;
    }
    v11[14] &= ~2u;
LABEL_42:
    ++deviceType;
  }
  if ( Error == -2147023440 && hData[1] )
  {
    Error = 0;
    if ( v11 )
    {
      v11[14] |= 2u;
    }
    if ( (a4 & 0x10) == 0 )
    {
      ImmersiveContextMenuHelper::OverrideBackgroundColor(a1, a2, a4);
    }
  }
  else
  {
    ImmersiveContextMenuHelper::RemoveOwnerDrawFromMenu(a1, (HMENU)a2, v10);
  }
  return (unsigned int)Error;
}
