/*
 * XREFs of ?evaluate_and_report@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAX_J@Z @ 0x18008E254
 * Callers:
 *     ?complete_helper@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXW4TestQueryOptions@@@Z @ 0x18008DCC8 (-complete_helper@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXW4TestQueryOptions@@@Z.c)
 *     ?complete_helper@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXW4TestQueryOptions@@@Z @ 0x1800C116C (-complete_helper@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAXW4TestQueryOptions@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     memset_0 @ 0x18000DAAC (memset_0.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18006AE3C (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TIPAddUsedFeatureStates@@@details@wil@@QEAA_NXZ @ 0x18008D9D0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TIPAddUsedFeatureStates@@@details.c)
 *     ?evaluate@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ @ 0x18008E124 (-evaluate@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ?evaluate_flags@details@tip2@@YA_NAEBVtest_state@2@PEBUtest_requirement@2@11@Z @ 0x18008E4B0 (-evaluate_flags@details@tip2@@YA_NAEBVtest_state@2@PEBUtest_requirement@2@11@Z.c)
 *     ?last_error@test_state@tip2@@QEBAPEBUFailureInfo@wil@@XZ @ 0x18008EA1C (-last_error@test_state@tip2@@QEBAPEBUFailureInfo@wil@@XZ.c)
 *     ?on_result@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXAEAUTipReportingInfo@@@Z @ 0x18008EB9C (-on_result@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXAEAUTipReportingInfo@@@Z.c)
 *     ?serialize_data@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z @ 0x18008F78C (-serialize_data@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serial.c)
 *     TestReport @ 0x1800900E8 (TestReport.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall tip2::details::shared_data<1,0,0>::evaluate_and_report(_QWORD *a1, __int64 a2)
{
  char v4; // al
  unsigned __int8 v5; // al
  char v6; // dl
  unsigned int v7; // ecx
  bool v8; // zf
  __int64 v9; // r8
  __int64 v10; // r14
  int v11; // edx
  _DWORD *v12; // rcx
  const struct wil::FailureInfo *error; // rax
  const struct tip2::test_requirement *v14[2]; // [rsp+20h] [rbp-E0h] BYREF
  int v15; // [rsp+30h] [rbp-D0h]
  __int128 v16; // [rsp+34h] [rbp-CCh]
  int v17; // [rsp+44h] [rbp-BCh]
  char v18; // [rsp+48h] [rbp-B8h]
  __int16 v19; // [rsp+4Ah] [rbp-B6h]
  __int64 v20; // [rsp+50h] [rbp-B0h]
  __int64 v21; // [rsp+58h] [rbp-A8h]
  __int64 v22; // [rsp+68h] [rbp-98h]
  int v23; // [rsp+70h] [rbp-90h]
  __int64 v24; // [rsp+78h] [rbp-88h]
  __int16 v25; // [rsp+80h] [rbp-80h]
  int v26; // [rsp+8Ch] [rbp-74h]
  int v27; // [rsp+90h] [rbp-70h]
  void *v28; // [rsp+A0h] [rbp-60h] BYREF
  char v29; // [rsp+A8h] [rbp-58h]
  int v30; // [rsp+A9h] [rbp-57h] BYREF
  char v31; // [rsp+ADh] [rbp-53h]
  char v32; // [rsp+AEh] [rbp-52h] BYREF
  char v33; // [rsp+8A9h] [rbp+7A9h] BYREF
  int *v34; // [rsp+8B0h] [rbp+7B0h]
  char *v35; // [rsp+8B8h] [rbp+7B8h]
  char *v36; // [rsp+8C0h] [rbp+7C0h]

  if ( !*((_BYTE *)a1 + 160)
    && tip2::details::evaluate_flags(
         (tip2::details *)(a1 + 1),
         (const struct tip2::test_state *)a1[5],
         (const struct tip2::test_requirement *)a1[7],
         (const struct tip2::test_requirement *)a1[6],
         v14[0]) )
  {
    tip2::details::shared_data<0,0,0>::evaluate((__int64)a1);
  }
  v4 = *((_BYTE *)a1 + 160);
  if ( v4 != 5 )
  {
    if ( v4 )
    {
      if ( v4 != 2 && v4 != 3 && ((*((_DWORD *)a1 + 5) & 0x1000) == 0 || v4 == 4) )
        goto LABEL_13;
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
LABEL_14:
      v6 = v5;
      v7 = v5 | 2;
      v8 = (*((_DWORD *)a1 + 5) & 0x200) == 0;
      if ( (*((_DWORD *)a1 + 5) & 0x200) == 0 )
        v7 = v5;
      v28 = 0LL;
      v29 = 0;
      v34 = &v30;
      v36 = &v33;
      v30 = -2143256512;
      v31 = 0;
      v35 = &v32;
      if ( !v8 )
        v6 = 1;
      v9 = v7 | 4;
      if ( !v6 )
        v9 = v7;
      v10 = tip2::details::shared_data<0,0,0>::serialize_data(a1, &v28, v9);
      memset_0(v14, 0, 0x80uLL);
      v11 = *((_DWORD *)a1 + 45);
      v12 = a1 + 2;
      if ( v11 )
        LODWORD(v14[0]) = *((_DWORD *)a1 + 45);
      else
        LODWORD(v14[0]) = *v12;
      v14[1] = *((const struct tip2::test_requirement **)a1 + 3);
      v15 = *((_DWORD *)a1 + 5);
      v16 = *((_OWORD *)a1 + 9);
      v17 = *((_DWORD *)a1 + 16) | 0x200000;
      v18 = *((_BYTE *)a1 + 160);
      v19 = *((_WORD *)a1 + 81);
      v20 = a1[21];
      v21 = a2;
      v22 = v10;
      v26 = *((_DWORD *)a1 + 44);
      if ( v11 )
        v27 = *v12;
      else
        v27 = 0;
      error = tip2::test_state::last_error((tip2::test_state *)(a1 + 1));
      if ( error )
      {
        v23 = *((_DWORD *)error + 2);
        v24 = *((_QWORD *)error + 7);
        v25 = *((_WORD *)error + 32);
      }
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TIPAddUsedFeatureStates>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TIPAddUsedFeatureStates>::GetImpl'::`2'::impl) )
        (*(void (__fastcall **)(_QWORD, const struct tip2::test_requirement **))(*(_QWORD *)*a1 + 32LL))(*a1, v14);
      TestReport(v14);
      tip2::details::shared_data<0,0,0>::on_result(a1, v14);
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v28);
      return;
    }
LABEL_13:
    v5 = 0;
    goto LABEL_14;
  }
}
