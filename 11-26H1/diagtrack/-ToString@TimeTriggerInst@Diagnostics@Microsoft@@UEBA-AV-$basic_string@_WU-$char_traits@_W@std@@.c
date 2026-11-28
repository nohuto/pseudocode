/*
 * XREFs of ?ToString@TimeTriggerInst@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801982F0
 * Callers:
 *     <none>
 * Callees:
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800B5B60 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x1800B5FF8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x1800B724C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B7FE8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x1800BA07C (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800BE244 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x1800CC3C4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z @ 0x18011BDEC (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@H@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::TimeTriggerInst::ToString(__int64 a1, __int64 a2)
{
  __int64 v4; // r8
  const char *v5; // r9
  __int16 *v6; // r8
  const char *v7; // r9
  __int64 v8; // rcx
  __int64 v9; // r8
  const char *v10; // r9
  __int16 *v11; // rsi
  __int64 *v12; // rax
  __int64 v13; // r8
  const char *v14; // r9
  __int64 v15; // rcx
  __int64 v16; // r8
  const char *v17; // r9
  __int16 *v18; // rax
  __int64 v19; // r8
  const char *v20; // r9
  __int16 *v21; // rax
  __int64 v22; // r8
  const char *v23; // r9
  __int16 *v24; // rsi
  __int64 *v25; // rax
  __int64 v26; // r8
  const char *v27; // r9
  __int64 v28; // rcx
  __int64 v29; // r8
  const char *v30; // r9
  __int16 *v31; // rax
  __int64 v32; // r8
  const char *v33; // r9
  __int16 *v34; // rax
  __int64 v35; // rdx
  __int64 v36; // r8
  __int128 v38; // [rsp+20h] [rbp-29h] BYREF
  __int16 Src[24]; // [rsp+38h] [rbp-11h] BYREF
  __int64 v40[4]; // [rsp+68h] [rbp+1Fh] BYREF

  *(_QWORD *)&v38 = a2;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  v6 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"name=", v4, v5);
  v8 = a1 + 944;
  if ( *(_QWORD *)(a1 + 968) > 7uLL )
    v8 = *(_QWORD *)(a1 + 944);
  *(_QWORD *)&v38 = v8;
  *((_QWORD *)&v38 + 1) = *(_QWORD *)(a1 + 960);
  Microsoft::Diagnostics::WideStringStream::AppendString(v6, &v38, (__int64)v6, v7);
  v11 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L" ownerScenarioId=", v9, v10);
  v12 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v40, a1 + 1008, 1u);
  v15 = (__int64)v12;
  if ( (unsigned __int64)v12[3] > 7 )
    v15 = *v12;
  *(_QWORD *)&v38 = v15;
  *((_QWORD *)&v38 + 1) = v12[2];
  Microsoft::Diagnostics::WideStringStream::AppendString(v11, &v38, v13, v14);
  std::wstring::_Tidy_deallocate((__int64)v40);
  v18 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L" ownerStateOrdinal=", v16, v17);
  Microsoft::Diagnostics::WideStringStream::operator<<(v18, *(unsigned __int8 *)(a1 + 985));
  v21 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L" ownerTransitionHash=", v19, v20);
  Microsoft::Diagnostics::WideStringStream::operator<<(v21, *(_QWORD *)(a1 + 992));
  v24 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L" ownerScenarioInstanceId=", v22, v23);
  v25 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v40, a1 + 1024, 1u);
  v28 = (__int64)v25;
  if ( (unsigned __int64)v25[3] > 7 )
    v28 = *v25;
  *(_QWORD *)&v38 = v28;
  *((_QWORD *)&v38 + 1) = v25[2];
  Microsoft::Diagnostics::WideStringStream::AppendString(v24, &v38, v26, v27);
  std::wstring::_Tidy_deallocate((__int64)v40);
  v31 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L" durationMs=", v29, v30);
  Microsoft::Diagnostics::WideStringStream::operator<<(v31, *(_QWORD *)(a1 + 1000));
  v34 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L" allowsCoalescing=", v32, v33);
  LOBYTE(v35) = *(_BYTE *)(a1 + 984);
  Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v34, v35, v36);
  std::wstring::wstring(a2, (__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)Src);
  return a2;
}
