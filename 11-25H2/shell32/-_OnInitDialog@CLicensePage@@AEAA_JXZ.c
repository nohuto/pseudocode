/*
 * XREFs of ?_OnInitDialog@CLicensePage@@AEAA_JXZ @ 0x180412D0C
 * Callers:
 *     ?s_DlgProc@CLicensePage@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180414190 (-s_DlgProc@CLicensePage@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLicensePage::_OnInitDialog(HWND *this)
{
  LPWSTR ppszDisplay; // [rsp+30h] [rbp-20h] BYREF
  void *ppv; // [rsp+38h] [rbp-18h] BYREF
  IPropertyStore *pps; // [rsp+40h] [rbp-10h] BYREF

  pps = 0LL;
  if ( (*(int (__fastcall **)(HWND, __int64, GUID *, IPropertyStore **))(*(_QWORD *)this[3] + 32LL))(
         this[3],
         64LL,
         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
         &pps) >= 0 )
  {
    ppv = 0LL;
    if ( PSGetPropertyDescription(&PKEY_DRM_Description, &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814, &ppv) >= 0 )
    {
      ppszDisplay = 0LL;
      if ( PSFormatPropertyValue(pps, (IPropertyDescription *)ppv, PDFF_DEFAULT, &ppszDisplay) >= 0 )
      {
        SetDlgItemTextW(this[2], 257, ppszDisplay);
        CoTaskMemFree(ppszDisplay);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    ((void (__fastcall *)(IPropertyStore *))pps->lpVtbl->Release)(pps);
  }
  return 1LL;
}
