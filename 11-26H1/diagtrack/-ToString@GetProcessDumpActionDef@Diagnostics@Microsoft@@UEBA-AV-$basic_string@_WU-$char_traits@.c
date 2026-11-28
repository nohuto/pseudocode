/*
 * XREFs of ?ToString@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18034D850
 * Callers:
 *     <none>
 * Callees:
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x1800B5A34 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800B5B60 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x1800B724C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B7FE8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800BE244 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x1800CC3C4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?_from_value_loop@ProcessDumpType@EnumDetails@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@E_K@Z @ 0x18018B77C (-_from_value_loop@ProcessDumpType@EnumDetails@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_e.c)
 *     ?initialize@ProcessDumpType@EnumDetails@Diagnostics@Microsoft@@CAHXZ @ 0x1801F01E8 (-initialize@ProcessDumpType@EnumDetails@Diagnostics@Microsoft@@CAHXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?ToString@IActionDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1802C6010 (-ToString@IActionDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::GetProcessDumpActionDef::ToString(__int64 a1, __int64 a2)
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
  __int16 *v16; // rax
  __int64 v17; // r8
  const char *v18; // r9
  __int64 v19; // r8
  const char *v20; // r9
  __int16 *v21; // r14
  char v22; // bl
  __int64 v23; // rdx
  __int64 v24; // r9
  __int64 v25; // rdx
  __int64 v26; // r8
  __m128i v27; // xmm1
  char *v28; // rcx
  __int16 *v29; // rax
  __int64 v30; // r8
  const char *v31; // r9
  __int64 v32; // r8
  const char *v33; // r9
  __int16 *v34; // rax
  __int128 v36; // [rsp+20h] [rbp-39h] BYREF
  __int128 v37; // [rsp+38h] [rbp-21h] BYREF
  __int16 Src[24]; // [rsp+48h] [rbp-11h] BYREF
  _BYTE v39[32]; // [rsp+78h] [rbp+1Fh] BYREF

  *(_QWORD *)&v36 = a2;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  v4 = (_QWORD *)Microsoft::Diagnostics::IActionDef::ToString(a1, (__int64)v39);
  v36 = *(_OWORD *)std::wstring::operator std::wstring_view(v4, &v37);
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v36, v5, v6);
  Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"; ", v8, v9);
  std::wstring::_Tidy_deallocate((__int64)v39);
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"GetProcessDumpAction: ", v10, v11);
  Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"processDumpInfoString=", v12, v13);
  v36 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)(a1 + 136), &v37);
  v16 = Microsoft::Diagnostics::WideStringStream::AppendString(v14, &v36, (__int64)v14, v15);
  Microsoft::Diagnostics::WideStringStream::operator<<(v16, L", ", v17, v18);
  v21 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"processDumpType=", v19, v20);
  v22 = *(_BYTE *)(a1 + 128);
  Microsoft::Diagnostics::EnumDetails::ProcessDumpType::initialize();
  LOBYTE(v23) = v22;
  v27 = *(__m128i *)Microsoft::Diagnostics::EnumDetails::ProcessDumpType::_from_value_loop(&v37, v23, 0LL, v24);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v27) )
    v28 = (&`Microsoft::Diagnostics::EnumDetails::better_enums::_data_ProcessDumpType::_name_array'::`2'::value)[_mm_srli_si128(v27, 8).m128i_u64[0]];
  else
    v28 = 0LL;
  LOBYTE(v25) = v28 != 0LL;
  v29 = (__int16 *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v21, v25, v26);
  Microsoft::Diagnostics::WideStringStream::operator<<(v29, L", ", v30, v31);
  v34 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"miniDumpType=", v32, v33);
  Microsoft::Diagnostics::WideStringStream::operator<<(v34, *(_DWORD *)(a1 + 200));
  std::wstring::wstring(a2, (__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)Src);
  return a2;
}
