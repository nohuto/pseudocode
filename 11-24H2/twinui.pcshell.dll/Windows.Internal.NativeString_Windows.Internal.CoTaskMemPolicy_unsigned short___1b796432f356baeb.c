/*
 * XREFs of ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 * Callers:
 *     ??$_ReadOptionalRegistryValueWithPrefix@J@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@PEBG1PEAJ@Z
 *     ??$_ReadOptionalRegistryValueWithPrefix@N@MultitaskingViewConfigHelpers@@YAXPEAUHKEY__@@PEBG1PEAN@Z
 *     ?_RemoveOwnerDrawFromMenuWorker@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z
 *     ?ApplyOwnerDrawToMenu@ImmersiveContextMenuHelper@@YAJPEAUHMENU__@@PEAUHWND__@@PEAUtagPOINT@@W4ImmersiveContextMenuOptions@@AEAV?$CSimplePointerArrayNewMem@UContextMenuRenderingData@@V?$CSimpleArrayStandardCompareHelper@PEAUContextMenuRenderingData@@@@@@@Z
 *     ?BuildMonitorUIIDListString@SnapAccessibilityHelpers@@YA?AV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBV?$vector@IV?$allocator@I@std@@@std@@@Z
 *     ?CreateFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@YAJPEBG0PEAPEAG@Z
 *     ?GenerateDropEffectPlaceMode@@YAJPEBGW4PlaceModeEvent@@PEAPEAG@Z
 *     ?GetConfigFromRegistry@MultitaskingViewConfigHelpers@@YAXW4ConfigView@1@PEAUMultitaskingViewConfig@@@Z
 *     ?GetContextMenuDataForItem@ImmersiveContextMenuHelper@@YAPEAUContextMenuRenderingData@@PEAUHWND__@@_KI@Z
 *     ?GetPropertyValue@CPlaceModeButtonAcc@@UEAAJHPEAUtagVARIANT@@@Z
 *     ?GetUniqueId@CImmersiveApp@@UEAAJPEAPEAG@Z
 *     ?GetViewId@CWin32ApplicationView@@UEAAJPEAPEAG@Z
 *     ?GetViewId@CWinRTApplicationView@@UEAAJPEAPEAG@Z
 *     ?HandleMergedMenus@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z
 *     ?InitializeCloakType@CWin32ApplicationView@@AEAAJW4InitializeCloakTypeCaller@1@@Z
 *     ?RemoveOwnerDrawFromMenu@ImmersiveContextMenuHelper@@YAXPEAUHMENU__@@PEAUHWND__@@@Z
 *     ?RuntimeClassInitialize@CImmersiveApp@@QEAAJPEBG0KPEAUIImmersiveMonitor@@PEAUPER_APPLICATION_DATA@@PEAUIIAMServiceProvider@@_K@Z
 *     ?SetMode@ImeNotificationExperienceManager@@UEAAJW4ImeMode@Experience@Shell@Internal@Windows@@@Z
 *     ?Show@CControlCenterExperienceManager@@UEAAJPEAUHSTRING__@@EEEE_K11@Z
 *     ?Show@CPeopleBarJumpViewExperienceManager@@UEAAJPEAUHSTRING__@@@Z
 *     ?StoreContextMenuDataForItem@ImmersiveContextMenuHelper@@YAJPEAUHWND__@@_KIPEAUContextMenuRenderingData@@@Z
 *     _lambda_715f26a8cf03ec1bdf3d6747fabae5e9_::operator()
 *     _lambda_7a32b90734f372e87ecd5e5e89c702f7_::operator()
 *     _lambda_d1e543e32deb761d4b0a6b2d9b3a008a_::operator()
 *     TabletModeDragPattern::GenerateStringWithMap
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     _vsnwprintf
 */

__int64 Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
        _QWORD *a1,
        const wchar_t *a2,
        ...)
{
  unsigned __int64 v4; // rcx
  unsigned __int64 *v5; // rdi
  unsigned __int64 v6; // rbp
  unsigned __int64 v7; // r8
  int v8; // ebx
  _WORD *v10; // rax
  unsigned __int64 v11; // rbp
  wchar_t *v12; // r14
  size_t v13; // rbp
  int v14; // eax
  unsigned __int64 v15; // rbx
  LPVOID v16; // rax
  unsigned __int64 v17; // rax
  _QWORD v18[9]; // [rsp+20h] [rbp-48h] BYREF
  va_list Args; // [rsp+80h] [rbp+18h] BYREF

  va_start(Args, a2);
  v18[0] = 0LL;
  v4 = 32LL;
  v5 = a1 + 2;
  while ( 1 )
  {
    v6 = v4 + 1;
    if ( v4 + 1 < v4 )
    {
LABEL_6:
      v8 = -2147024362;
      goto LABEL_7;
    }
    v7 = *v5;
    if ( *v5 == -1LL )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(a1);
      if ( *a1 )
      {
        v7 = a1[1] + 1LL;
      }
      else
      {
        v7 = 0LL;
      }
      *v5 = v7;
    }
    if ( !v7 )
    {
      if ( !is_mul_ok(v6, 2uLL) )
      {
        goto LABEL_6;
      }
      v10 = CoTaskMemAlloc(2 * v6);
      if ( v10 )
      {
        *v5 = v6;
        *a1 = v10;
        *v10 = 0;
        goto LABEL_13;
      }
      v8 = -2147024882;
LABEL_12:
      if ( v8 < 0 )
      {
        goto LABEL_7;
      }
      goto LABEL_13;
    }
    v8 = 0;
    if ( v6 <= v7 )
    {
      goto LABEL_12;
    }
    v15 = 2 * v7;
    if ( !is_mul_ok(v7, 2uLL) )
    {
      goto LABEL_6;
    }
    if ( v7 > 0x800 )
    {
      v15 = v7 + 2048;
    }
    if ( v6 > v15 )
    {
      v15 = v6;
    }
    v16 = CoTaskMemRealloc((LPVOID)*a1, 2 * v15);
    if ( !v16 )
    {
      v8 = -2147024882;
      goto LABEL_7;
    }
    *v5 = v15;
    *a1 = v16;
LABEL_13:
    v11 = *v5;
    v12 = (wchar_t *)*a1;
    _o__set_errno(0LL);
    if ( v11 - 1 > 0x7FFFFFFE )
    {
      break;
    }
    v13 = v11 - 1;
    v8 = 0;
    v14 = vsnwprintf(v12, v13, a2, Args);
    if ( v14 < 0 || v14 > v13 )
    {
      v12[v13] = 0;
      v8 = -2147024774;
    }
    else if ( v14 == v13 )
    {
      v12[v13] = 0;
    }
LABEL_18:
    if ( v8 != -2147024774 )
    {
      goto LABEL_19;
    }
    LODWORD(v18[0]) = 0;
    _o__get_errno((__int64)v18);
    if ( LODWORD(v18[0]) == 22 )
    {
      v8 = -2147024809;
      goto LABEL_19;
    }
    v17 = a1[2];
    v4 = v17 + 32;
    if ( v17 + 32 < v17 )
    {
      goto LABEL_6;
    }
  }
  v8 = -2147024809;
  if ( !v11 )
  {
    goto LABEL_18;
  }
  *v12 = 0;
LABEL_19:
  if ( v8 < 0 )
  {
LABEL_7:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)a1);
    return (unsigned int)v8;
  }
  a1[1] = -1LL;
  return (unsigned int)v8;
}
