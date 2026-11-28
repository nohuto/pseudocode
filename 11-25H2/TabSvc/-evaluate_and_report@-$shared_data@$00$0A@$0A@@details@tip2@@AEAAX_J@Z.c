/*
 * XREFs of ?evaluate_and_report@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAX_J@Z @ 0x18002DED4
 * Callers:
 *     ?complete_helper@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXW4TestQueryOptions@@@Z @ 0x18002C9C8 (-complete_helper@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAXW4TestQueryOptions@@@Z.c)
 *     ?complete_helper@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXW4TestQueryOptions@@@Z @ 0x18002CA84 (-complete_helper@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXW4TestQueryOptions@@@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18001CCF4 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TIPAddUsedFeatureStates@@@details@wil@@QEAA_NXZ @ 0x18002C154 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TIPAddUsedFeatureStates@@@details.c)
 *     ?evaluate@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ @ 0x18002D9D4 (-evaluate@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ?evaluate_flags@details@tip2@@YA_NAEBVtest_state@2@PEBUtest_requirement@2@11@Z @ 0x18002E120 (-evaluate_flags@details@tip2@@YA_NAEBVtest_state@2@PEBUtest_requirement@2@11@Z.c)
 *     ?last_error@test_state@tip2@@QEBAPEBUFailureInfo@wil@@XZ @ 0x18002E454 (-last_error@test_state@tip2@@QEBAPEBUFailureInfo@wil@@XZ.c)
 *     ?on_result@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXAEAUTipReportingInfo@@@Z @ 0x18002EBB4 (-on_result@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXAEAUTipReportingInfo@@@Z.c)
 *     ?serialize_data@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z @ 0x180030530 (-serialize_data@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serial.c)
 *     TestReport @ 0x1800313DC (TestReport.c)
 *     memset_0 @ 0x180037BD2 (memset_0.c)
 *     __security_check_cookie @ 0x180037C10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180039010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall tip2::details::shared_data<1,0,0>::evaluate_and_report(_QWORD *a1, __int64 a2)
{
  char v4; // cl
  unsigned __int8 v5; // al
  char v6; // dl
  unsigned int v7; // ecx
  __int64 v8; // r8
  __int64 v9; // rsi
  int v10; // ecx
  const struct wil::FailureInfo *error; // rax
  const struct tip2::test_requirement *v12[2]; // [rsp+20h] [rbp-E0h] BYREF
  int v13; // [rsp+30h] [rbp-D0h]
  __int128 v14; // [rsp+34h] [rbp-CCh]
  int v15; // [rsp+44h] [rbp-BCh]
  char v16; // [rsp+48h] [rbp-B8h]
  __int16 v17; // [rsp+4Ah] [rbp-B6h]
  __int64 v18; // [rsp+50h] [rbp-B0h]
  __int64 v19; // [rsp+58h] [rbp-A8h]
  __int64 v20; // [rsp+68h] [rbp-98h]
  int v21; // [rsp+70h] [rbp-90h]
  __int64 v22; // [rsp+78h] [rbp-88h]
  __int16 v23; // [rsp+80h] [rbp-80h]
  int v24; // [rsp+8Ch] [rbp-74h]
  int v25; // [rsp+90h] [rbp-70h]
  void *v26; // [rsp+A0h] [rbp-60h] BYREF
  char v27; // [rsp+A8h] [rbp-58h]
  int v28; // [rsp+A9h] [rbp-57h] BYREF
  char v29; // [rsp+ADh] [rbp-53h]
  char v30; // [rsp+AEh] [rbp-52h] BYREF
  char v31; // [rsp+8A9h] [rbp+7A9h] BYREF
  int *v32; // [rsp+8B0h] [rbp+7B0h]
  char *v33; // [rsp+8B8h] [rbp+7B8h]
  char *v34; // [rsp+8C0h] [rbp+7C0h]

  if ( !*((_BYTE *)a1 + 160)
    && tip2::details::evaluate_flags(
         (tip2::details *)(a1 + 1),
         (const struct tip2::test_state *)a1[5],
         (const struct tip2::test_requirement *)a1[7],
         (const struct tip2::test_requirement *)a1[6],
         v12[0]) )
  {
    tip2::details::shared_data<0,0,0>::evaluate((__int64)a1);
  }
  v4 = *((_BYTE *)a1 + 160);
  if ( v4 != 5 )
  {
    if ( v4 )
    {
      if ( (unsigned __int8)(v4 - 2) > 1u && ((*((_DWORD *)a1 + 5) & 0x1000) == 0 || v4 == 4) )
        goto LABEL_12;
    }
    else
    {
      *((_BYTE *)a1 + 160) = 3;
      *((_WORD *)a1 + 81) = 16394;
      a1[21] = 0LL;
    }
    if ( (a1[8] & 0x800) != 0 )
    {
      v5 = 1;
LABEL_13:
      v6 = v5;
      v7 = v5 | 2;
      if ( (*((_DWORD *)a1 + 5) & 0x200) == 0 )
        v7 = v5;
      v26 = 0LL;
      v27 = 0;
      v32 = &v28;
      v34 = &v31;
      v28 = -2143256512;
      v29 = 0;
      v33 = &v30;
      if ( (*((_DWORD *)a1 + 5) & 0x200) != 0 )
        v6 = 1;
      v8 = v7 | 4;
      if ( !v6 )
        v8 = v7;
      v9 = tip2::details::shared_data<0,0,0>::serialize_data(a1, &v26, v8);
      memset_0(v12, 0, 0x80uLL);
      v10 = *((_DWORD *)a1 + 45);
      if ( v10 )
        LODWORD(v12[0]) = *((_DWORD *)a1 + 45);
      else
        LODWORD(v12[0]) = *((_DWORD *)a1 + 4);
      v12[1] = *((const struct tip2::test_requirement **)a1 + 3);
      v13 = *((_DWORD *)a1 + 5);
      v14 = *((_OWORD *)a1 + 9);
      v15 = *((_DWORD *)a1 + 16) | 0x200000;
      v16 = *((_BYTE *)a1 + 160);
      v17 = *((_WORD *)a1 + 81);
      v18 = a1[21];
      v19 = a2;
      v20 = v9;
      v24 = *((_DWORD *)a1 + 44);
      if ( v10 )
        v25 = *((_DWORD *)a1 + 4);
      else
        v25 = 0;
      error = tip2::test_state::last_error((tip2::test_state *)(a1 + 1));
      if ( error )
      {
        v21 = *((_DWORD *)error + 2);
        v22 = *((_QWORD *)error + 7);
        v23 = *((_WORD *)error + 32);
      }
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TIPAddUsedFeatureStates>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TIPAddUsedFeatureStates>::GetImpl'::`2'::impl) )
        (*(void (__fastcall **)(_QWORD, const struct tip2::test_requirement **))(*(_QWORD *)*a1 + 32LL))(*a1, v12);
      TestReport(v12);
      tip2::details::shared_data<0,0,0>::on_result(a1, v12);
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v26);
      return;
    }
LABEL_12:
    v5 = 0;
    goto LABEL_13;
  }
}
