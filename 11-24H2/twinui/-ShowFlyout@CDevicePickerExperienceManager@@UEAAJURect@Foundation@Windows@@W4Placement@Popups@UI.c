/*
 * XREFs of ?ShowFlyout@CDevicePickerExperienceManager@@UEAAJURect@Foundation@Windows@@W4Placement@Popups@UI@4@@Z @ 0x1801E9130
 * Callers:
 *     <none>
 * Callees:
 *     ?Provider@SingleViewExperienceLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x180068060 (-Provider@SingleViewExperienceLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x1800AE600 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ?_CalculatePopupRect@CDevicePickerExperienceManager@@CA?AUtagRECT@@AEBU2@W4Placement@Popups@UI@Windows@@PEAUHWND__@@@Z @ 0x1801E9218 (-_CalculatePopupRect@CDevicePickerExperienceManager@@CA-AUtagRECT@@AEBU2@W4Placement@Popups@UI@W.c)
 *     ?_UpdateViewPosition@CDevicePickerExperienceManager@@AEAAXXZ @ 0x1801E930C (-_UpdateViewPosition@CDevicePickerExperienceManager@@AEAAXXZ.c)
 *     ?Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z @ 0x1802165A8 (-Show@CSingleViewShellExperience@@QEAAJW4ShowOptions@1@@Z.c)
 *     ?Uncloak@CSingleViewShellExperience@@QEAAJXZ @ 0x180218998 (-Uncloak@CSingleViewShellExperience@@QEAAJXZ.c)
 */

__int64 __fastcall CDevicePickerExperienceManager::ShowFlyout(__int64 a1, float *a2, unsigned int a3)
{
  const struct _tlgProvider_t *v6; // rax
  float v7; // xmm1_4
  __int64 v8; // r9
  float v9; // xmm0_4
  int v10; // eax
  float v11; // xmm1_4
  __int128 v12; // xmm0
  _BYTE v14[16]; // [rsp+20h] [rbp-48h] BYREF
  _DWORD v15[4]; // [rsp+30h] [rbp-38h] BYREF

  v6 = SingleViewExperienceLogging::Provider(a1);
  if ( *(_DWORD *)v6 > 5u )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)v6,
      byte_1804671E6,
      0LL);
  v7 = a2[1];
  v8 = *(_QWORD *)(a1 + 112);
  v9 = *a2 + a2[2];
  v15[0] = (int)*a2;
  v10 = (int)v7;
  v11 = v7 + a2[3];
  v15[1] = v10;
  v15[2] = (int)v9;
  v15[3] = (int)v11;
  v12 = *(_OWORD *)CDevicePickerExperienceManager::_CalculatePopupRect(v14, v15, a3, v8);
  *(_BYTE *)(a1 + 104) = 1;
  *(_OWORD *)(a1 + 88) = v12;
  CDevicePickerExperienceManager::_UpdateViewPosition((CDevicePickerExperienceManager *)a1);
  if ( *(_DWORD *)(a1 + 200) == 1 )
  {
    CSingleViewShellExperience::Show(a1 + 160, 1LL);
  }
  else if ( *(_DWORD *)(a1 + 200) == 2 )
  {
    CSingleViewShellExperience::Uncloak((CSingleViewShellExperience *)(a1 + 160));
  }
  return 0LL;
}
