/*
 * XREFs of ?SignatureKindToString@GetAppxPackageActionDef@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBW4PackageSignatureKind@ApplicationModel@Windows@winrt@@@Z @ 0x180355D6C
 * Callers:
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::GetAppxPackageActionDef::Execute_::_12_::_lambda_24__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x180356A30 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--GetAppxPackageActionDef--Execute__ea_180356A30.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800B97AC (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??_D?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800C9B68 (--_D-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?6_WU?$char_traits@_W@std@@@std@@YAAEAV?$basic_ostream@_WU?$char_traits@_W@std@@@0@AEAV10@PEB_W@Z @ 0x1800CAAAC (--$-6_WU-$char_traits@_W@std@@@std@@YAAEAV-$basic_ostream@_WU-$char_traits@_W@std@@@0@AEAV10@PEB.c)
 *     ??0?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800CB2A0 (--0-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?str@?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@XZ @ 0x1800CB3FC (-str@-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Microsoft::Diagnostics::GetAppxPackageActionDef::SignatureKindToString(
        __int64 a1,
        _QWORD *a2,
        _DWORD *a3)
{
  __int64 v5; // rax
  const wchar_t *v6; // rdx
  _BYTE v8[16]; // [rsp+30h] [rbp-108h] BYREF
  _BYTE v9[248]; // [rsp+40h] [rbp-F8h] BYREF

  switch ( *a3 )
  {
    case 0:
      v6 = L"None";
      goto LABEL_12;
    case 1:
      v6 = L"Developer";
      goto LABEL_12;
    case 2:
      v6 = L"Enterprise";
      goto LABEL_12;
    case 3:
      v6 = L"Store";
      goto LABEL_12;
    case 4:
      v6 = L"System";
LABEL_12:
      std::wstring::wstring((__int64)a2, (__int64)v6);
      return a2;
  }
  std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>((__int64)v8);
  v5 = std::operator<<<wchar_t,std::char_traits<wchar_t>>((__int64)v9, (__int64)L"Invalid Enum Value");
  std::wostream::operator<<(v5, (unsigned int)*a3);
  std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::str((__int64)v8, a2);
  std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::`vbase destructor'((__int64)v8);
  return a2;
}
