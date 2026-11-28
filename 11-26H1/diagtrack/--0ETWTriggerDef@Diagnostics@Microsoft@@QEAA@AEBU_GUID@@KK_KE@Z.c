/*
 * XREFs of ??0ETWTriggerDef@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@KK_KE@Z @ 0x18014E29C
 * Callers:
 *     ?UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x1800226D8 (-UpdateRules@ScenarioManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ??$make_shared@VETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@HHHE@std@@YA?AV?$shared_ptr@VETWTriggerDef@Diagnostics@Microsoft@@@0@AEBU_GUID@@$$QEAH11$$QEAE@Z @ 0x1802A8FAC (--$make_shared@VETWTriggerDef@Diagnostics@Microsoft@@AEBU_GUID@@HHHE@std@@YA-AV-$shared_ptr@VETW.c)
 * Callees:
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800B5B60 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x1800B6E68 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x1800B724C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800B75C8 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B7FE8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x1800BA07C (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0ETWTriggerDef@Diagnostics@Microsoft@@AEAA@AEBU_GUID@@KK_KEVETWTriggerType@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@3@Z @ 0x18014E43C (--0ETWTriggerDef@Diagnostics@Microsoft@@AEAA@AEBU_GUID@@KK_KEVETWTriggerType@12@V-$basic_string_.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
Microsoft::Diagnostics::ETWTriggerDef *__fastcall Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef(
        Microsoft::Diagnostics::ETWTriggerDef *this,
        const struct _GUID *a2,
        int a3,
        int a4,
        unsigned __int64 a5,
        char a6)
{
  int v8; // esi
  __int64 *v10; // rdi
  __int64 v11; // r12
  __int64 *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // r8
  const char *v15; // r9
  char *v16; // rcx
  __int64 v17; // r8
  const char *v18; // r9
  __int16 *v19; // rax
  __int64 v20; // r8
  const char *v21; // r9
  __int16 *v22; // rax
  _QWORD *v23; // rcx
  __int128 v25; // [rsp+50h] [rbp-59h] BYREF
  _QWORD v26[3]; // [rsp+60h] [rbp-49h] BYREF
  _QWORD Src[6]; // [rsp+78h] [rbp-31h] BYREF
  __int64 v28[4]; // [rsp+A8h] [rbp-1h] BYREF

  v8 = (int)a2;
  v26[2] = this;
  v10 = &qword_180487AF8;
  if ( (unsigned __int64)qword_180487B10 > 7 )
    v10 = (__int64 *)qword_180487AF8;
  v11 = qword_180487B08;
  v12 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v28, (__int64)a2, 0);
  v13 = (__int64)v12;
  if ( (unsigned __int64)v12[3] > 7 )
    v13 = *v12;
  v26[0] = v10;
  v26[1] = v11;
  *(_QWORD *)&v25 = v13;
  *((_QWORD *)&v25 + 1) = v12[2];
  Microsoft::Diagnostics::ETWTriggerDef::ETWTriggerDef((_DWORD)this, v8, a3, a4, a5, a6, 0, (__int64)&v25, (__int64)v26);
  std::wstring::_Tidy_deallocate((__int64)v28);
  *(_QWORD *)this = &Microsoft::Diagnostics::ETWTriggerDef::`vftable';
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  v16 = (char *)this + 96;
  if ( *((_QWORD *)this + 15) > 7uLL )
    v16 = (char *)*((_QWORD *)this + 12);
  *(_QWORD *)&v25 = v16;
  *((_QWORD *)&v25 + 1) = *((_QWORD *)this + 14);
  Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)Src, &v25, v14, v15);
  v19 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)Src, L".", v17, v18);
  Microsoft::Diagnostics::WideStringStream::operator<<(v19, *((_DWORD *)this + 18));
  v22 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)Src, L"_", v20, v21);
  Microsoft::Diagnostics::WideStringStream::operator<<(v22, *((_DWORD *)this + 19));
  v23 = Src;
  if ( Src[3] > 7uLL )
    v23 = (_QWORD *)Src[0];
  *(_QWORD *)&v25 = v23;
  *((_QWORD *)&v25 + 1) = Src[2];
  std::wstring::assign<std::wstring_view,0>((_QWORD *)this + 2, &v25);
  std::wstring::_Tidy_deallocate((__int64)Src);
  return this;
}
