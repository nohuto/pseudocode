/*
 * XREFs of ?ToString@ToggleTraceActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1803494A0
 * Callers:
 *     <none>
 * Callees:
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800B5B60 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x1800B5FF8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x1800B6E68 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x1800B724C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B7FE8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x1800BA07C (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800BE244 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x1800CC3C4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z @ 0x18011BDEC (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?ToString@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1802C6010 (-ToString@IActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::ToggleTraceActionDef::ToString(__int64 a1, __int64 a2)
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
  __int16 *v20; // rbx
  __int64 *v21; // rax
  __int64 v22; // r8
  const char *v23; // r9
  __int16 *v24; // rax
  __int64 v25; // r8
  const char *v26; // r9
  __int64 v27; // r8
  const char *v28; // r9
  __int16 *v29; // rax
  __int16 *v30; // rax
  __int64 v31; // r8
  const char *v32; // r9
  __int64 v33; // r8
  const char *v34; // r9
  __int16 *v35; // rax
  __int16 *v36; // rax
  __int64 v37; // r8
  const char *v38; // r9
  __int64 v39; // r8
  const char *v40; // r9
  __int16 *v41; // rax
  __int64 v42; // rdx
  __int64 v43; // r8
  __int16 *v44; // rax
  __int64 v45; // r8
  const char *v46; // r9
  __int64 v47; // r8
  const char *v48; // r9
  __int16 *v49; // rax
  __int64 v50; // rdx
  __int64 v51; // r8
  __int16 *v52; // rax
  __int64 v53; // r8
  const char *v54; // r9
  __int64 v55; // r8
  const char *v56; // r9
  __int16 *v57; // rax
  __int16 *v58; // rax
  __int64 v59; // r8
  const char *v60; // r9
  __int64 v61; // r8
  const char *v62; // r9
  __int16 *v63; // rax
  __int128 v65; // [rsp+20h] [rbp-39h] BYREF
  _QWORD v66[2]; // [rsp+38h] [rbp-21h] BYREF
  __int16 Src[24]; // [rsp+48h] [rbp-11h] BYREF
  __int64 v68[4]; // [rsp+78h] [rbp+1Fh] BYREF

  *(_QWORD *)&v65 = a2;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  v4 = (_QWORD *)Microsoft::Diagnostics::IActionDef::ToString(a1, (__int64)v68);
  v65 = *(_OWORD *)std::wstring::operator std::wstring_view(v4, v66);
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v65, v5, v6);
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"; ", v8, v9);
  std::wstring::_Tidy_deallocate((__int64)v68);
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"ToggleTraceAction: ", v10, v11);
  v14 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"profileHash=", v12, v13);
  v15 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v14, *(_QWORD *)(a1 + 128));
  Microsoft::Diagnostics::WideStringStream::operator<<(v15, L", ", v16, v17);
  v20 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"owningTraceProfileScenarioId=", v18, v19);
  v21 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v68, a1 + 136, 1u);
  v65 = *(_OWORD *)std::wstring::operator std::wstring_view(v21, v66);
  v24 = Microsoft::Diagnostics::WideStringStream::AppendString(v20, &v65, v22, v23);
  Microsoft::Diagnostics::WideStringStream::operator<<(v24, L", ", v25, v26);
  std::wstring::_Tidy_deallocate((__int64)v68);
  v29 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"maximumDurationFiletime=", v27, v28);
  v30 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v29, *(_QWORD *)(a1 + 152));
  Microsoft::Diagnostics::WideStringStream::operator<<(v30, L", ", v31, v32);
  v35 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"tracePriority=", v33, v34);
  v36 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v35, *(unsigned __int8 *)(a1 + 160));
  Microsoft::Diagnostics::WideStringStream::operator<<(v36, L", ", v37, v38);
  v41 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"isAutoLogger=", v39, v40);
  LOBYTE(v42) = *(_BYTE *)(a1 + 161);
  v44 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v41, v42, v43);
  Microsoft::Diagnostics::WideStringStream::operator<<(v44, L", ", v45, v46);
  v49 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"requireExclusive=", v47, v48);
  LOBYTE(v50) = *(_BYTE *)(a1 + 162);
  v52 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v49, v50, v51);
  Microsoft::Diagnostics::WideStringStream::operator<<(v52, L", ", v53, v54);
  v57 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"minimumViableTraceDurationFiletime=", v55, v56);
  v58 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v57, *(_QWORD *)(a1 + 168));
  Microsoft::Diagnostics::WideStringStream::operator<<(v58, L", ", v59, v60);
  v63 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"overrideBufferCapPermil=", v61, v62);
  Microsoft::Diagnostics::WideStringStream::operator<<(v63, *(_DWORD *)(a1 + 176));
  std::wstring::wstring(a2, (__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)Src);
  return a2;
}
