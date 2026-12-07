/*
 * XREFs of ?GetRegistryKeyStringValue@CopilotButtonHelpers@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG00@Z
 * Callers:
 *     ?EnsureBrandedKeyMDMPoliciesApplied@CopilotButtonHelpers@@YAXXZ
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
_OWORD *__fastcall CopilotButtonHelpers::GetRegistryKeyStringValue(_OWORD *a1, __int64 a2, const WCHAR *a3)
{
  LSTATUS ValueW; // eax
  bool v6; // zf
  __int64 v7; // rax
  DWORD pcbData; // [rsp+44h] [rbp-254h] BYREF
  _OWORD *v10; // [rsp+48h] [rbp-250h]
  _BYTE v11[32]; // [rsp+50h] [rbp-248h] BYREF
  _WORD pvData[264]; // [rsp+70h] [rbp-228h] BYREF

  v10 = a1;
  std::wstring::wstring((__int64)a1, (__int64)&LocaleName);
  pcbData = 520;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\Shell\\BrandedKey",
             a3,
             2u,
             0LL,
             pvData,
             &pcbData);
  v6 = ValueW == 0;
  if ( !ValueW )
  {
    goto LABEL_5;
  }
  pvData[0] = 0;
  if ( ValueW > 0 )
  {
    v6 = 0;
  }
  if ( v6 )
  {
LABEL_5:
    v7 = std::wstring::wstring((__int64)v11, (__int64)pvData);
    std::wstring::operator=(a1, v7);
    std::wstring::_Tidy_deallocate((__int64)v11);
  }
  return a1;
}
