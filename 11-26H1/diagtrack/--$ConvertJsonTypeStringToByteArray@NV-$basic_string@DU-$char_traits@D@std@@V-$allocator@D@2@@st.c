/*
 * XREFs of ??$ConvertJsonTypeStringToByteArray@NV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Json@Utils@Diagnostics@Microsoft@@SAJW4JsonType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$vector@EV?$allocator@E@std@@@6@@Z @ 0x1802EF318
 * Callers:
 *     ?RenderAggregateEventDimensionSet@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAVITriggerInst@23@AEAV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@_KV?$allocator@_K@std@@@std@@@std@@@std@@@std@@@std@@V56@K_K@Z @ 0x1800424E0 (-RenderAggregateEventDimensionSet@TriggerAggregator@Diagnostics@Microsoft@@CAXAEAVITriggerInst@2.c)
 *     ??$GetRangeBucketToUpdate@N@TriggerAggregator@Diagnostics@Microsoft@@CAJAEAUAggregateField@12@AEAVJsonConstIterator@@AEBV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEAK@Z @ 0x1802F11FC (--$GetRangeBucketToUpdate@N@TriggerAggregator@Diagnostics@Microsoft@@CAJAEAUAggregateField@12@AE.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ @ 0x180048DC8 (-_Tidy_deallocate@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??$ToByteArray@N@String@Utils@Diagnostics@Microsoft@@SAJNAEAV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x1802CE084 (--$ToByteArray@N@String@Utils@Diagnostics@Microsoft@@SAJNAEAV-$vector@EV-$allocator@E@std@@@std@.c)
 *     ??$ToUIntT@N@String@Utils@Diagnostics@Microsoft@@SANV?$basic_zstring_view@D@wil@@@Z @ 0x1802F1774 (--$ToUIntT@N@String@Utils@Diagnostics@Microsoft@@SANV-$basic_zstring_view@D@wil@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Json::ConvertJsonTypeStringToByteArray<double,std::string>(
        int a1,
        char *a2,
        __int64 a3)
{
  int v5; // ecx
  int v6; // ecx
  unsigned int v7; // edi
  const char *v8; // rcx
  double v9; // xmm0_8
  const char *v10; // rcx
  __int64 v11; // rcx
  char *v12; // rax
  _QWORD v14[3]; // [rsp+20h] [rbp-28h] BYREF

  v14[2] = a2;
  v5 = a1 - 246;
  if ( !v5 )
  {
    v11 = *((_QWORD *)a2 + 2);
    v12 = a2;
    if ( *((_QWORD *)a2 + 3) > 0xFuLL )
      v12 = *(char **)a2;
    v14[0] = v12;
    v14[1] = v11;
    v9 = Microsoft::Diagnostics::Utils::String::ToUIntT<double>(v14);
    goto LABEL_14;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    v10 = a2;
    if ( *((_QWORD *)a2 + 3) > 0xFuLL )
      v10 = *(const char **)a2;
    v9 = (double)(int)_strtoi64(v10, 0LL, 0);
    goto LABEL_14;
  }
  if ( v6 == 1 )
  {
    v8 = a2;
    if ( *((_QWORD *)a2 + 3) > 0xFuLL )
      v8 = *(const char **)a2;
    v9 = atof(v8);
LABEL_14:
    v7 = Microsoft::Diagnostics::Utils::String::ToByteArray<double>(v9, a3);
    goto LABEL_15;
  }
  v7 = -2147023266;
LABEL_15:
  std::string::_Tidy_deallocate(a2);
  return v7;
}
