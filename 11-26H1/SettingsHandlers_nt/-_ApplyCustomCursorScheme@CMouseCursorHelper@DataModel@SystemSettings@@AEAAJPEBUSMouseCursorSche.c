/*
 * XREFs of ?_ApplyCustomCursorScheme@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJPEBUSMouseCursorScheme@123@@Z @ 0x180071E8C
 * Callers:
 *     ?_ApplyCursorScheme@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJPEBUSMouseCursorScheme@123@@Z @ 0x180071E0C (-_ApplyCursorScheme@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJPEBUSMouseCursorScheme@123.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001A390 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UICustomCursor@Experience@Accessibility@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UICustomCursor@Experience@Accessibility@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180068724 (--$ActivateInstance@V-$ComPtr@UICustomCursor@Experience@Accessibility@Internal@Windows@@@WRL@Mic.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CMouseCursorHelper::_ApplyCustomCursorScheme(
        SystemSettings::DataModel::CMouseCursorHelper *this,
        const struct SystemSettings::DataModel::CMouseCursorHelper::SMouseCursorScheme *a2)
{
  const BYTE *v3; // rcx
  __int64 v4; // rax
  unsigned int v5; // ebx
  int v6; // eax
  unsigned int v7; // edi
  unsigned int v9; // [rsp+58h] [rbp+7h]
  HKEY hKey; // [rsp+60h] [rbp+Fh] BYREF
  __int64 v11; // [rsp+68h] [rbp+17h] BYREF
  HSTRING string; // [rsp+70h] [rbp+1Fh] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+78h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  hKey = 0LL;
  RegCreateKeyExW(HKEY_CURRENT_USER, L"Control Panel\\Cursors", 0, 0LL, 0, 0x20006u, 0LL, &hKey, 0LL);
  v3 = (const BYTE *)*((_QWORD *)a2 + 2);
  v4 = -1LL;
  do
    ++v4;
  while ( *(_WORD *)&v3[2 * v4] );
  RegSetValueExW(hKey, 0LL, 0, 1u, v3, 2 * v4 + 2);
  RegCloseKey(hKey);
  v9 = -1;
  if ( CompareStringOrdinal(*((LPCWCH *)a2 + 1), -1, L"Black", -1, 1) == 2 )
  {
    *(_WORD *)((char *)&v9 + 1) = 0;
    HIBYTE(v9) = 0;
  }
  else if ( CompareStringOrdinal(*((LPCWCH *)a2 + 1), -1, L"Inverted", -1, 1) == 2 )
  {
    LOBYTE(v9) = 0;
  }
  else if ( CompareStringOrdinal(*((LPCWCH *)a2 + 1), -1, L"Custom", -1, 1) == 2 )
  {
    *(_WORD *)((char *)&v9 + 1) = *((_WORD *)&qword_1803A31B8 + 2);
    HIBYTE(v9) = *((_BYTE *)&qword_1803A31B8 + 6);
  }
  v5 = (32 * (qword_1803A31B8 - 1)) >> 1;
  v11 = 0LL;
  if ( WindowsCreateStringReference(
         L"Windows.Internal.Accessibility.Experience.CustomCursor",
         0x36u,
         &hstringHeader,
         &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v6 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Internal::Accessibility::Experience::ICustomCursor>>(
         (__int64)string,
         &v11);
  v7 = v6;
  if ( v6 >= 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v11 + 48LL))(v11, v5 + 32, v9);
    qword_1803A31A8 = a2;
    v7 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2AB,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
      (const char *)(unsigned int)v6);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return v7;
}
