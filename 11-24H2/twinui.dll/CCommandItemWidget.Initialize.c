/*
 * XREFs of ?Initialize@CCommandItemWidget@@IEAAJPEAUHWND__@@IPEBG@Z
 * Callers:
 *     ?CreateCommand@CCommandItemWidget@@SAJPEAUHWND__@@IPEBGPEAPEAVCSettingsWidget@@@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     CCommandWidget::Initialize__lambda_35ada134f71dcf261adcd76b23134818___
 */

__int64 __fastcall CCommandItemWidget::Initialize(
        CCommandItemWidget *this,
        HWND a2,
        int a3,
        const unsigned __int16 *a4)
{
  __int128 v9; // [rsp+30h] [rbp-38h] BYREF
  HSTRING_HEADER v10; // [rsp+40h] [rbp-28h] BYREF

  memset(&v10, 0, sizeof(v10));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
    &v10,
    L"%s%u",
    L"eApplicationAccountCommandLink",
    (unsigned int)(a3 + 1));
  *(_QWORD *)&v9 = a2;
  DWORD2(v9) = a3;
  LODWORD(a2) = CCommandWidget::Initialize__lambda_35ada134f71dcf261adcd76b23134818___(
                  (__int64)this,
                  a3,
                  (__int64)a4,
                  (__int64)v10.Reserved.Reserved1,
                  &v9);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v10);
  return (unsigned int)a2;
}
