/*
 * XREFs of ?OnViewShown@CDevicePickerExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1801E8CC0
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18000D070 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Provider@SingleViewExperienceLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x180068060 (-Provider@SingleViewExperienceLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x1800AE600 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800B5908 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 *     WPP_SF_ @ 0x18016C96C (WPP_SF_.c)
 *     WPP_SF_d @ 0x18016C998 (WPP_SF_d.c)
 *     ?_UpdateViewPosition@CDevicePickerExperienceManager@@AEAAXXZ @ 0x1801E930C (-_UpdateViewPosition@CDevicePickerExperienceManager@@AEAAXXZ.c)
 *     WPP_SF_dd @ 0x1801E9570 (WPP_SF_dd_ea_1801E9570.c)
 *     ?SetWindowBand@CSingleViewShellExperience@@QEAAJW4ZBID@@@Z @ 0x180216564 (-SetWindowBand@CSingleViewShellExperience@@QEAAJW4ZBID@@@Z.c)
 *     ?RegisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAJW4LIGHT_DISMISS_FLAGS@@PEAUILightDismissNotification@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180219668 (-RegisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAJW4LIGHT_DISMISS_FLAGS@@PEAUILightDi.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDevicePickerExperienceManager::OnViewShown(
        CDevicePickerExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  const struct _tlgProvider_t *v4; // rax
  struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *v5; // rdx
  HWND v6; // r14
  int v7; // ebx
  signed int Error; // eax
  _QWORD *v9; // rcx
  unsigned __int16 v10; // dx
  int v11; // r9d
  unsigned int *v12; // r12
  signed int v13; // eax
  int v14; // eax
  int v15; // eax

  v4 = SingleViewExperienceLogging::Provider((__int64)this);
  if ( *(_DWORD *)v4 > 5u )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)v4,
      byte_18046716D,
      0LL);
  v6 = (HWND)ExperienceManagerUtils::WindowFromViewWrapper(
               *((int (__fastcall ****)(ExperienceManagerUtils *, GUID *, __int64 *))this + 17),
               v5);
  if ( !v6 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x15u, (__int64)&WPP_ef7378d72a773e4dde68cf543698c960_Traceguids);
    }
    goto LABEL_37;
  }
  v7 = CSingleViewShellExperience::SetWindowBand((char *)this + 112);
  if ( v7 >= 0 )
  {
    if ( SetWindowPos(v6, 0LL, 0, 0, 0, 0, 3u) || (Error = ResultFromKnownLastError(), v7 = Error, Error >= 0) )
    {
      if ( SetForegroundWindow(v6) )
      {
        v7 = 0;
        goto LABEL_18;
      }
      v7 = -2147467259;
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_18;
      }
      v10 = 17;
      v11 = -2147467259;
    }
    else
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_18;
      }
      v10 = 18;
      v11 = Error;
    }
    WPP_SF_d(v9[2], v10, (__int64)&WPP_ef7378d72a773e4dde68cf543698c960_Traceguids, v11);
  }
LABEL_18:
  if ( *((_QWORD *)this + 9) )
    goto LABEL_31;
  v12 = (unsigned int *)((char *)this + 104);
  if ( !GetWindowThreadProcessId(v6, (LPDWORD)this + 26) )
  {
    v13 = ResultFromKnownLastError();
    v7 = v13;
    if ( v13 < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x14u,
          (__int64)&WPP_ef7378d72a773e4dde68cf543698c960_Traceguids,
          v13);
      }
      goto LABEL_31;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 9);
  if ( CoCreateInstance(
         &CLSID_OSTaskCompletion,
         0LL,
         1u,
         &GUID_c7e40572_c36a_43ea_9a40_f3b168da5558,
         (LPVOID *)this + 9) < 0 )
    return 0LL;
  v14 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 9) + 24LL))(
          *((_QWORD *)this + 9),
          *v12,
          128LL);
  v7 = v14;
  if ( v14 < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_dd(*((_QWORD *)WPP_GLOBAL_Control + 2), 19LL, &WPP_ef7378d72a773e4dde68cf543698c960_Traceguids, *v12, v14);
    }
LABEL_31:
    if ( v7 < 0 )
      return 0LL;
  }
LABEL_37:
  v15 = SingleViewLightDismissHelper::RegisterWithLightDismiss(
          (char *)this + 24,
          2098LL,
          ((unsigned __int64)this - 32) & -(__int64)(this != (CDevicePickerExperienceManager *)48),
          *((_QWORD *)a2 + 3));
  if ( v15 >= 0 )
  {
    CDevicePickerExperienceManager::_UpdateViewPosition((CDevicePickerExperienceManager *)((char *)this - 48));
  }
  else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x16u, (__int64)&WPP_ef7378d72a773e4dde68cf543698c960_Traceguids, v15);
  }
  return 0LL;
}
