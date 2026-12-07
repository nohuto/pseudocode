/*
 * XREFs of ?GetCheckState@CThemesRegTreeItem@@UEAAJPEAH@Z
 * Callers:
 *     ?SetCheckState@CThemesRegTreeItem@@UEAAJH@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CThemesRegTreeItem::GetCheckState(CThemesRegTreeItem *this, int *a2)
{
  HRESULT v4; // edi
  __int64 v6; // [rsp+30h] [rbp-20h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-18h] BYREF
  BSTR bstrString; // [rsp+40h] [rbp-10h] BYREF

  ppv = 0LL;
  v4 = CoCreateInstance(&CLSID_ThemeManager, 0LL, 1u, &GUID_f41117a5_843d_4852_b0f1_3b62b12e7ff6, &ppv);
  *a2 = 0;
  if ( v4 >= 0 )
  {
    v6 = 0LL;
    v4 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)ppv + 48LL))(ppv, &v6);
    if ( v4 >= 0 )
    {
      bstrString = 0LL;
      if ( (*(int (__fastcall **)(__int64, BSTR *))(*(_QWORD *)v6 + 40LL))(v6, &bstrString) >= 0
        && bstrString
        && *bstrString )
      {
        *a2 = 1;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      SysFreeString(bstrString);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  *((_DWORD *)this + 4) = *a2;
  return (unsigned int)v4;
}
