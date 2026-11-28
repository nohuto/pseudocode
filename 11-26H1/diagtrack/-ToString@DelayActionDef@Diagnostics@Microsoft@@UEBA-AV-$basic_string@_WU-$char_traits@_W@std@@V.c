/*
 * XREFs of ?ToString@DelayActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1803397B0
 * Callers:
 *     <none>
 * Callees:
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800B5B60 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x1800B5FF8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x1800B724C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B7FE8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x1800CC3C4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?str@WideStringStream@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18015B6D0 (-str@WideStringStream@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$a.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?ToString@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1802C6010 (-ToString@IActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::DelayActionDef::ToString(__int64 a1, _QWORD *a2)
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
  __int16 *v14; // rax
  __int16 *v15; // rax
  __int64 v16; // r8
  const char *v17; // r9
  __int64 v18; // r8
  const char *v19; // r9
  __int16 *v20; // rax
  __int16 *v21; // rax
  __int64 v22; // r8
  const char *v23; // r9
  __int64 v24; // r8
  const char *v25; // r9
  __int16 *v26; // rax
  __int64 v27; // rdx
  __int64 v28; // r8
  __int16 *v29; // rax
  __int64 v30; // r8
  const char *v31; // r9
  __int64 v32; // r8
  const char *v33; // r9
  __int16 *v34; // rax
  __int16 *v35; // rax
  __int64 v36; // r8
  const char *v37; // r9
  __int64 v38; // r8
  const char *v39; // r9
  __int16 *v40; // rax
  __int64 v41; // rdx
  __int64 v42; // r8
  __int128 v44; // [rsp+30h] [rbp-39h] BYREF
  __int64 v45; // [rsp+40h] [rbp-29h] BYREF
  __int64 *Src[6]; // [rsp+50h] [rbp-19h] BYREF
  _BYTE v47[32]; // [rsp+80h] [rbp+17h] BYREF

  *(_QWORD *)&v44 = a2;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  v4 = (_QWORD *)Microsoft::Diagnostics::IActionDef::ToString(a1, (__int64)v47);
  v44 = *(_OWORD *)std::wstring::operator std::wstring_view(v4, &v45);
  appended = Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)Src, &v44, v5, v6);
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"; ", v8, v9);
  std::wstring::_Tidy_deallocate((__int64)v47);
  Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)Src, L"DelayAction: ", v10, v11);
  v14 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)Src, L"delayMillis=", v12, v13);
  v15 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v14, *(_QWORD *)(a1 + 128));
  Microsoft::Diagnostics::WideStringStream::operator<<(v15, L"; ", v16, v17);
  v20 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)Src, L"windowRangeMillis=", v18, v19);
  v21 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v20, *(_QWORD *)(a1 + 136));
  Microsoft::Diagnostics::WideStringStream::operator<<(v21, L"; ", v22, v23);
  v26 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)Src, L"containsWindowsRange=", v24, v25);
  LOBYTE(v27) = *(_BYTE *)(a1 + 152);
  v29 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v26, v27, v28);
  Microsoft::Diagnostics::WideStringStream::operator<<(v29, L"; ", v30, v31);
  v34 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)Src, L"toleranceMillis=", v32, v33);
  v35 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v34, *(_QWORD *)(a1 + 144));
  Microsoft::Diagnostics::WideStringStream::operator<<(v35, L"; ", v36, v37);
  v40 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)Src, L"containsTolerance=", v38, v39);
  LOBYTE(v41) = *(_BYTE *)(a1 + 153);
  Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v40, v41, v42);
  Microsoft::Diagnostics::WideStringStream::str(Src, a2);
  std::wstring::_Tidy_deallocate((__int64)Src);
  return a2;
}
