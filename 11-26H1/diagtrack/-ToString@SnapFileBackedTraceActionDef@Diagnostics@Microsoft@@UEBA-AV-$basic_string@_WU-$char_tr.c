/*
 * XREFs of ?ToString@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18034B170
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
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x1800CC3C4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?str@WideStringStream@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18015B6D0 (-str@WideStringStream@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$a.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?ToString@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1802C6010 (-ToString@IActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Microsoft::Diagnostics::SnapFileBackedTraceActionDef::ToString(__int64 a1, _QWORD *a2)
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
  __int64 v21; // rdx
  __int64 v22; // r8
  __int16 *v23; // rax
  __int64 v24; // r8
  const char *v25; // r9
  __int64 v26; // r8
  const char *v27; // r9
  __int16 *v28; // rax
  __int64 v29; // rdx
  __int64 v30; // r8
  __int16 *v31; // rax
  __int64 v32; // r8
  const char *v33; // r9
  __int64 v34; // r8
  const char *v35; // r9
  __int16 *v36; // rax
  __int64 v37; // rdx
  __int64 v38; // r8
  __int16 *v39; // rax
  __int64 v40; // r8
  const char *v41; // r9
  __int64 v42; // r8
  const char *v43; // r9
  __int16 *v44; // rax
  __int64 v45; // rdx
  __int64 v46; // r8
  __int16 *v47; // rax
  __int64 v48; // r8
  const char *v49; // r9
  __int64 v50; // r8
  const char *v51; // r9
  __int16 *v52; // rax
  __int16 *v53; // rax
  __int64 v54; // r8
  const char *v55; // r9
  __int64 v56; // r8
  const char *v57; // r9
  __int16 *v58; // rbx
  __int64 *v59; // rax
  __int64 v60; // r8
  const char *v61; // r9
  __int16 *v62; // rax
  __int64 v63; // r8
  const char *v64; // r9
  __int64 v65; // r8
  const char *v66; // r9
  __int16 *v67; // rax
  __int128 v69; // [rsp+20h] [rbp-39h] BYREF
  _QWORD v70[2]; // [rsp+38h] [rbp-21h] BYREF
  __int64 *Src[6]; // [rsp+48h] [rbp-11h] BYREF
  __int64 v72[4]; // [rsp+78h] [rbp+1Fh] BYREF

  *(_QWORD *)&v69 = a2;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  v4 = (_QWORD *)Microsoft::Diagnostics::IActionDef::ToString(a1, (__int64)v72);
  v69 = *(_OWORD *)std::wstring::operator std::wstring_view(v4, v70);
  appended = Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)Src, &v69, v5, v6);
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"; ", v8, v9);
  std::wstring::_Tidy_deallocate((__int64)v72);
  Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)Src, L"SnapFileBackedTraceAction: ", v10, v11);
  v14 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)Src, L"profileHash=", v12, v13);
  v15 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v14, *(_QWORD *)(a1 + 128));
  Microsoft::Diagnostics::WideStringStream::operator<<(v15, L", ", v16, v17);
  v20 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)Src, L"saveToLocalStore=", v18, v19);
  LOBYTE(v21) = *(_BYTE *)(a1 + 136);
  v23 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v20, v21, v22);
  Microsoft::Diagnostics::WideStringStream::operator<<(v23, L", ", v24, v25);
  v28 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)Src, L"isAutoLogger=", v26, v27);
  LOBYTE(v29) = *(_BYTE *)(a1 + 137);
  v31 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v28, v29, v30);
  Microsoft::Diagnostics::WideStringStream::operator<<(v31, L", ", v32, v33);
  v36 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)Src, L"requireExclusive=", v34, v35);
  LOBYTE(v37) = *(_BYTE *)(a1 + 138);
  v39 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v36, v37, v38);
  Microsoft::Diagnostics::WideStringStream::operator<<(v39, L", ", v40, v41);
  v44 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)Src, L"requireNgenPdbs=", v42, v43);
  LOBYTE(v45) = *(_BYTE *)(a1 + 139);
  v47 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v44, v45, v46);
  Microsoft::Diagnostics::WideStringStream::operator<<(v47, L", ", v48, v49);
  v52 = Microsoft::Diagnostics::WideStringStream::operator<<(
          (__int16 *)Src,
          L"minimumViableTraceDurationFileTime=",
          v50,
          v51);
  v53 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<(v52, *(_QWORD *)(a1 + 144));
  Microsoft::Diagnostics::WideStringStream::operator<<(v53, L", ", v54, v55);
  v58 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)Src, L"owningTraceProfileScenarioId=", v56, v57);
  v59 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v72, a1 + 152, 1u);
  v69 = *(_OWORD *)std::wstring::operator std::wstring_view(v59, v70);
  v62 = Microsoft::Diagnostics::WideStringStream::AppendString(v58, &v69, v60, v61);
  Microsoft::Diagnostics::WideStringStream::operator<<(v62, L", ", v63, v64);
  std::wstring::_Tidy_deallocate((__int64)v72);
  v67 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)Src, L"overrideBufferCapPermil=", v65, v66);
  Microsoft::Diagnostics::WideStringStream::operator<<(v67, *(_DWORD *)(a1 + 168));
  Microsoft::Diagnostics::WideStringStream::str(Src, a2);
  std::wstring::_Tidy_deallocate((__int64)Src);
  return a2;
}
