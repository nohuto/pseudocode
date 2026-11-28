/*
 * XREFs of ??$_Construct_in_place@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@VEscalationUploadAction@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N_NAEA_N@std@@YAXAEAVEscalationWorkItemOverrides@Diagnostics@Microsoft@@$$QEAVEscalationUploadAction@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEA_N3AEA_N@Z @ 0x1802383DC
 * Callers:
 *     ??$make_shared@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@W4_enumerated@EscalationUploadAction@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N_N_N@std@@YA?AV?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@0@$$QEAW4_enumerated@EscalationUploadAction@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEA_N22@Z @ 0x1802391CC (--$make_shared@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@W4_enumerated@EscalationUploa.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??0EscalationWorkItemOverrides@Diagnostics@Microsoft@@QEAA@VEscalationUploadAction@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N22@Z @ 0x1801425C4 (--0EscalationWorkItemOverrides@Diagnostics@Microsoft@@QEAA@VEscalationUploadAction@12@V-$basic_s.c)
 */

__int64 __fastcall std::_Construct_in_place<Microsoft::Diagnostics::EscalationWorkItemOverrides,Microsoft::Diagnostics::EscalationUploadAction,std::wstring &,bool,bool,bool &>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char *a5,
        char *a6)
{
  __int128 *v6; // rax
  _BYTE *v7; // r9
  char *v8; // r10
  __int64 v9; // r11
  __int128 v11; // [rsp+30h] [rbp-28h] BYREF

  v6 = (__int128 *)std::wstring::operator std::wstring_view(a3);
  LOBYTE(v7) = *v7;
  v11 = *v6;
  return Microsoft::Diagnostics::EscalationWorkItemOverrides::EscalationWorkItemOverrides(
           v9,
           *v8,
           &v11,
           (char)v7,
           *a5,
           *a6);
}
