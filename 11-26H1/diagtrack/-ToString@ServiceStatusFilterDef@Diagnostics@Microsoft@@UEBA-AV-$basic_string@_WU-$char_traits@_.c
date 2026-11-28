/*
 * XREFs of ?ToString@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1802D4310
 * Callers:
 *     <none>
 * Callees:
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800B5B60 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x1800B724C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B7FE8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800BE244 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ServiceStatusFilterDef::ToString(__int64 a1, __int64 a2)
{
  __int64 v4; // r8
  const char *v5; // r9
  __int64 v6; // r8
  const char *v7; // r9
  __int64 v8; // r8
  const char *v9; // r9
  wchar_t *v10; // rdx
  __int64 v11; // r8
  const char *v12; // r9
  __int64 v13; // r8
  const char *v14; // r9
  wchar_t *v15; // rdx
  __int128 v17; // [rsp+30h] [rbp-9h] BYREF
  __int64 v18; // [rsp+40h] [rbp+7h] BYREF
  __int16 Src[24]; // [rsp+50h] [rbp+17h] BYREF

  *(_QWORD *)&v17 = a2;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  v17 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)(a1 + 56), &v18);
  Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v17, v4, v5);
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, L" ", v6, v7);
  v10 = L"exists";
  if ( !*(_BYTE *)(a1 + 88) )
    v10 = L"doesn't exist";
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, v10, v8, v9);
  if ( *(_BYTE *)(a1 + 88) )
  {
    Microsoft::Diagnostics::WideStringStream::operator<<(Src, L" AND ", v11, v12);
    v15 = L"running";
    if ( !*(_BYTE *)(a1 + 89) )
      v15 = L"not running";
    Microsoft::Diagnostics::WideStringStream::operator<<(Src, v15, v13, v14);
  }
  std::wstring::wstring(a2, (__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)Src);
  return a2;
}
