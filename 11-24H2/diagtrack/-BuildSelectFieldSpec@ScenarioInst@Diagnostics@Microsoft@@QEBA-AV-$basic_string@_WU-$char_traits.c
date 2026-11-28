/*
 * XREFs of ?BuildSelectFieldSpec@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@G@Z @ 0x1802770BC
 * Callers:
 *     ?PopulateSelectFieldsTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x1800B43DC (-PopulateSelectFieldsTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV-$vector@W4byte@gsl@@V-$al.c)
 * Callees:
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@$$QEAV23@@Z @ 0x180012A08 (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18007C074 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@0@Z @ 0x18007C63C (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18007C63C.c)
 *     ?GetTransitionTrigger@TransitionDef@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@XZ @ 0x18007E46C (-GetTransitionTrigger@TransitionDef@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@$$CBVITriggerDef@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ?ResolveSelectFieldCollision@ScenarioInst@Diagnostics@Microsoft@@CAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@5@VMultiSelector@EnumDetails@23@@Z @ 0x180279720 (-ResolveSelectFieldCollision@ScenarioInst@Diagnostics@Microsoft@@CAXAEAV-$basic_string@_WU-$char.c)
 *     ?ToString@PropertySelector@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180279CF4 (-ToString@PropertySelector@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@.c)
 *     ?GetTransitionDefFromPathTuple@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBAPEBVTransitionDef@23@AEBUScenarioPathTuple@23@@Z @ 0x18028DA44 (-GetTransitionDefFromPathTuple@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBAPEBVTransitionDe.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=11
_QWORD *__fastcall Microsoft::Diagnostics::ScenarioInst::BuildSelectFieldSpec(__int64 a1, _QWORD *a2, __int16 a3)
{
  __int16 v3; // bx
  __int64 v5; // rax
  const struct Microsoft::Diagnostics::ScenarioPathTuple *v6; // r14
  const struct Microsoft::Diagnostics::ScenarioPathTuple *v7; // r12
  Microsoft::Diagnostics::ScenarioStateModelDef **v8; // rax
  const struct Microsoft::Diagnostics::TransitionDef *TransitionDefFromPathTuple; // r13
  __int64 v10; // rsi
  __int64 v11; // r15
  char v12; // r12
  __int64 v13; // rbx
  __int64 *TransitionTrigger; // rax
  _QWORD *v15; // rax
  char v17; // [rsp+20h] [rbp-E0h]
  const struct Microsoft::Diagnostics::ScenarioPathTuple *v19; // [rsp+28h] [rbp-D8h]
  __int64 v20; // [rsp+30h] [rbp-D0h]
  char v21[8]; // [rsp+58h] [rbp-A8h] BYREF
  std::_Ref_count_base *v22; // [rsp+60h] [rbp-A0h]
  __int64 v23; // [rsp+80h] [rbp-80h] BYREF
  std::_Ref_count_base *v24; // [rsp+88h] [rbp-78h]
  _BYTE v25[32]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v26[32]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD Src[4]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v28[32]; // [rsp+100h] [rbp+0h] BYREF

  v3 = a3;
  v20 = a1;
  *(_OWORD *)a2 = 0LL;
  a2[2] = 0LL;
  a2[3] = 7LL;
  *(_WORD *)a2 = 0;
  v17 = 0;
  v5 = *(_QWORD *)(a1 + 48);
  v6 = *(const struct Microsoft::Diagnostics::ScenarioPathTuple **)(v5 + 112);
  v7 = *(const struct Microsoft::Diagnostics::ScenarioPathTuple **)(v5 + 120);
  v19 = v7;
  while ( v6 != v7 )
  {
    v8 = (Microsoft::Diagnostics::ScenarioStateModelDef **)(*(__int64 (__fastcall **)(_QWORD, char *))(**(_QWORD **)(a1 + 56) + 240LL))(
                                                             *(_QWORD *)(a1 + 56),
                                                             v21);
    TransitionDefFromPathTuple = Microsoft::Diagnostics::ScenarioStateModelDef::GetTransitionDefFromPathTuple(*v8, v6);
    if ( v22 )
      std::_Ref_count_base::_Decref(v22);
    v10 = *((_QWORD *)TransitionDefFromPathTuple + 16);
    v11 = *((_QWORD *)TransitionDefFromPathTuple + 17);
    if ( v10 != v11 )
    {
      v12 = v17;
      do
      {
        if ( *(unsigned __int8 *)(v10 + 24) == v3 )
        {
          v13 = Microsoft::Diagnostics::PropertySelector::ToString(v10, v28);
          std::wstring::wstring((__int64)v25, (__int64)L"::");
          TransitionTrigger = Microsoft::Diagnostics::TransitionDef::GetTransitionTrigger(
                                (__int64)TransitionDefFromPathTuple,
                                &v23);
          std::wstring::operator std::wstring_view(*TransitionTrigger + 16);
          v15 = Microsoft::Diagnostics::operator+(Src);
          std::operator+<wchar_t>((__int64)v26, (__int64)v15, v13);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
          if ( v24 )
            std::_Ref_count_base::_Decref(v24);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v25);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v28);
          std::wstring::operator std::wstring_view((__int64)v26);
          Microsoft::Diagnostics::ScenarioInst::ResolveSelectFieldCollision(a2);
          v12 = 1;
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v26);
          v3 = a3;
        }
        v10 += 32LL;
      }
      while ( v10 != v11 );
      v17 = v12;
      v7 = v19;
    }
    v6 = (const struct Microsoft::Diagnostics::ScenarioPathTuple *)((char *)v6 + 40);
    a1 = v20;
  }
  return a2;
}
