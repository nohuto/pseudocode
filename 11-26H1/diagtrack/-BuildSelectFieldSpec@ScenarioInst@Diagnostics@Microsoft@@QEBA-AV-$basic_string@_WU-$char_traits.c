/*
 * XREFs of ?BuildSelectFieldSpec@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@G@Z @ 0x1802B2950
 * Callers:
 *     ?PopulateSelectFieldsTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x18016BF68 (-PopulateSelectFieldsTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV-$vector@W4byte@gsl@@V-$al.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@$$QEAV23@@Z @ 0x18008B108 (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800B97AC (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@0@Z @ 0x1800BA6C8 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_1800BA6C8.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?GetTransitionTrigger@TransitionDef@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@$$CBVITriggerDef@Diagnostics@Microsoft@@@std@@XZ @ 0x1800F3B34 (-GetTransitionTrigger@TransitionDef@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@$$CBVITriggerDef@.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?ResolveSelectFieldCollision@ScenarioInst@Diagnostics@Microsoft@@CAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@5@VMultiSelector@EnumDetails@23@@Z @ 0x1802B480C (-ResolveSelectFieldCollision@ScenarioInst@Diagnostics@Microsoft@@CAXAEAV-$basic_string@_WU-$char.c)
 *     ?ToString@PropertySelector@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1802B4E04 (-ToString@PropertySelector@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@.c)
 *     ?GetTransitionDefFromPathTuple@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBAPEBVTransitionDef@23@AEBUScenarioPathTuple@23@@Z @ 0x1802C6914 (-GetTransitionDefFromPathTuple@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBAPEBVTransitionDe.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=10
_QWORD *__fastcall Microsoft::Diagnostics::ScenarioInst::BuildSelectFieldSpec(__int64 a1, _QWORD *a2, __int16 a3)
{
  __int16 v3; // bx
  __int64 v5; // rax
  const struct Microsoft::Diagnostics::ScenarioPathTuple *v6; // r14
  const struct Microsoft::Diagnostics::ScenarioPathTuple *v7; // r13
  const struct Microsoft::Diagnostics::TransitionDef *TransitionDefFromPathTuple; // r15
  __int64 v9; // rsi
  __int64 v10; // r12
  char v11; // r13
  _QWORD *v12; // rbx
  _QWORD *v13; // rax
  char v15; // [rsp+20h] [rbp-E0h]
  __int64 v17; // [rsp+28h] [rbp-D8h] BYREF
  std::_Ref_count_base *v18; // [rsp+30h] [rbp-D0h]
  const struct Microsoft::Diagnostics::ScenarioPathTuple *v19; // [rsp+38h] [rbp-C8h]
  __int64 v20; // [rsp+40h] [rbp-C0h]
  Microsoft::Diagnostics::ScenarioStateModelDef *v21; // [rsp+48h] [rbp-B8h] BYREF
  std::_Ref_count_base *v22; // [rsp+50h] [rbp-B0h]
  __int128 v23; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD *v24; // [rsp+70h] [rbp-90h]
  __int128 v25; // [rsp+80h] [rbp-80h] BYREF
  __int64 v26; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v27[32]; // [rsp+A0h] [rbp-60h] BYREF
  char *v28[4]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE Src[32]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v30[32]; // [rsp+100h] [rbp+0h] BYREF

  v3 = a3;
  v20 = a1;
  v24 = a2;
  *(_OWORD *)a2 = 0LL;
  a2[2] = 0LL;
  a2[3] = 7LL;
  *(_WORD *)a2 = 0;
  v15 = 0;
  v5 = *(_QWORD *)(a1 + 48);
  v6 = *(const struct Microsoft::Diagnostics::ScenarioPathTuple **)(v5 + 112);
  v7 = *(const struct Microsoft::Diagnostics::ScenarioPathTuple **)(v5 + 120);
  v19 = v7;
  while ( v6 != v7 )
  {
    (*(void (__fastcall **)(_QWORD, Microsoft::Diagnostics::ScenarioStateModelDef **))(**(_QWORD **)(a1 + 56) + 240LL))(
      *(_QWORD *)(a1 + 56),
      &v21);
    if ( v21 )
    {
      TransitionDefFromPathTuple = Microsoft::Diagnostics::ScenarioStateModelDef::GetTransitionDefFromPathTuple(v21, v6);
      v9 = *((_QWORD *)TransitionDefFromPathTuple + 16);
      v10 = *((_QWORD *)TransitionDefFromPathTuple + 17);
      if ( v9 != v10 )
      {
        v11 = v15;
        do
        {
          if ( *(unsigned __int8 *)(v9 + 24) == v3 )
          {
            Microsoft::Diagnostics::TransitionDef::GetTransitionTrigger((__int64)TransitionDefFromPathTuple, &v17);
            if ( v17 )
            {
              v12 = (_QWORD *)Microsoft::Diagnostics::PropertySelector::ToString(v9, v30);
              std::wstring::wstring((__int64)v27, (__int64)L"::");
              std::wstring::operator std::wstring_view((_QWORD *)(v17 + 16), &v25);
              v23 = v25;
              v13 = Microsoft::Diagnostics::operator+(Src, (__int64)&v23, v27);
              std::operator+<wchar_t>(v28, v13, v12);
              std::wstring::_Tidy_deallocate((__int64)Src);
              std::wstring::_Tidy_deallocate((__int64)v27);
              std::wstring::_Tidy_deallocate((__int64)v30);
              v23 = *(_OWORD *)std::wstring::operator std::wstring_view(v28, &v26);
              Microsoft::Diagnostics::ScenarioInst::ResolveSelectFieldCollision(a2);
              v11 = 1;
              std::wstring::_Tidy_deallocate((__int64)v28);
              if ( v18 )
                std::_Ref_count_base::_Decref(v18);
              v3 = a3;
            }
            else if ( v18 )
            {
              std::_Ref_count_base::_Decref(v18);
            }
          }
          v9 += 32LL;
        }
        while ( v9 != v10 );
        v15 = v11;
        v7 = v19;
      }
    }
    if ( v22 )
      std::_Ref_count_base::_Decref(v22);
    v6 = (const struct Microsoft::Diagnostics::ScenarioPathTuple *)((char *)v6 + 40);
    a1 = v20;
  }
  return a2;
}
