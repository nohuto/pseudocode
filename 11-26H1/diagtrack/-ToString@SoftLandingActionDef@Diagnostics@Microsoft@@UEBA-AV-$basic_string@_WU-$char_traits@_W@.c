/*
 * XREFs of ?ToString@SoftLandingActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18034FCF0
 * Callers:
 *     <none>
 * Callees:
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800B5B60 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x1800B724C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B7FE8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?str@WideStringStream@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18015B6D0 (-str@WideStringStream@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$a.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?ToString@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1802C6010 (-ToString@IActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::SoftLandingActionDef::ToString(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rax
  __int64 v5; // r8
  const char *v6; // r9
  __int16 *appended; // rax
  __int64 v8; // r8
  const char *v9; // r9
  __int64 v10; // r8
  const char *v11; // r9
  __int64 v12; // r8
  const char *v13; // r9
  __int16 *v14; // r8
  const char *v15; // r9
  __int64 v16; // r8
  const char *v17; // r9
  __int64 v18; // r8
  const char *v19; // r9
  wchar_t *v20; // rdx
  __int128 v22; // [rsp+20h] [rbp-29h] BYREF
  _QWORD v23[2]; // [rsp+38h] [rbp-11h] BYREF
  __int64 *Src[6]; // [rsp+48h] [rbp-1h] BYREF
  _BYTE v25[32]; // [rsp+78h] [rbp+2Fh] BYREF

  *(_QWORD *)&v22 = a2;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  v4 = (_QWORD *)Microsoft::Diagnostics::IActionDef::ToString(a1, (__int64)v25);
  v22 = *(_OWORD *)std::wstring::operator std::wstring_view(v4, v23);
  appended = Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)Src, &v22, v5, v6);
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"; ", v8, v9);
  std::wstring::_Tidy_deallocate((__int64)v25);
  Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)Src, L"SoftLandingAction: ", v10, v11);
  Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)Src, L"CampaignId=", v12, v13);
  v22 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)(a1 + 128), v23);
  Microsoft::Diagnostics::WideStringStream::AppendString(v14, &v22, (__int64)v14, v15);
  Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)Src, L" ruleType=", v16, v17);
  switch ( *(_DWORD *)(a1 + 160) )
  {
    case 1:
      v20 = L"Show;";
      goto LABEL_7;
    case 2:
      v20 = L"Hide;";
      goto LABEL_7;
    case 3:
      v20 = L"Withdraw;";
LABEL_7:
      Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)Src, v20, v18, v19);
      break;
  }
  Microsoft::Diagnostics::WideStringStream::str(Src, a2);
  std::wstring::_Tidy_deallocate((__int64)Src);
  return a2;
}
