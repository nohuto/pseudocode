/*
 * XREFs of ?evaluate_and_report@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAX_J@Z @ 0x180152F2C
 * Callers:
 *     ?complete_helper@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXW4TestQueryOptions@@@Z @ 0x18015278C (-complete_helper@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXW4TestQueryOptions@@@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800A5A24 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     TestReport @ 0x180120F50 (TestReport.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TIPAddUsedFeatureStates@@@details@wil@@QEAA_NXZ @ 0x180152590 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TIPAddUsedFeatureStates@@@details.c)
 *     ?evaluate@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ @ 0x180152C14 (-evaluate@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ?evaluate_flags@details@tip2@@YA_NAEBVtest_state@2@PEBUtest_requirement@2@11@Z @ 0x1801531AC (-evaluate_flags@details@tip2@@YA_NAEBVtest_state@2@PEBUtest_requirement@2@11@Z.c)
 *     ?on_result@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXAEAUTipReportingInfo@@@Z @ 0x1801535F4 (-on_result@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXAEAUTipReportingInfo@@@Z.c)
 *     ?serialize_data@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z @ 0x1801541D4 (-serialize_data@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serial.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall tip2::details::shared_data<0,0,0>::evaluate_and_report(_QWORD *a1, __int64 a2)
{
  char v4; // cl
  unsigned __int8 v5; // r8
  unsigned int v6; // edx
  bool v7; // zf
  char v8; // al
  __int64 v9; // r8
  __int64 v10; // rsi
  int v11; // ecx
  __int128 v12; // xmm0
  int v13; // eax
  __int64 v14; // rax
  __int64 v15; // rdx
  int v16; // r8d
  __int64 v17; // rcx
  __int64 v18; // r9
  const struct tip2::test_requirement *v19[2]; // [rsp+20h] [rbp-E0h] BYREF
  int v20; // [rsp+30h] [rbp-D0h]
  __int128 v21; // [rsp+34h] [rbp-CCh]
  int v22; // [rsp+44h] [rbp-BCh]
  char v23; // [rsp+48h] [rbp-B8h]
  __int16 v24; // [rsp+4Ah] [rbp-B6h]
  __int64 v25; // [rsp+50h] [rbp-B0h]
  __int64 v26; // [rsp+58h] [rbp-A8h]
  __int64 v27; // [rsp+68h] [rbp-98h]
  int v28; // [rsp+70h] [rbp-90h]
  __int64 v29; // [rsp+78h] [rbp-88h]
  __int16 v30; // [rsp+80h] [rbp-80h]
  int v31; // [rsp+8Ch] [rbp-74h]
  int v32; // [rsp+90h] [rbp-70h]
  void *v33; // [rsp+A0h] [rbp-60h] BYREF
  char v34; // [rsp+A8h] [rbp-58h]
  int v35; // [rsp+A9h] [rbp-57h] BYREF
  char v36; // [rsp+ADh] [rbp-53h]
  char v37; // [rsp+AEh] [rbp-52h] BYREF
  char v38; // [rsp+8A9h] [rbp+7A9h] BYREF
  int *v39; // [rsp+8B0h] [rbp+7B0h]
  char *v40; // [rsp+8B8h] [rbp+7B8h]
  char *v41; // [rsp+8C0h] [rbp+7C0h]

  if ( !*((_BYTE *)a1 + 160)
    && tip2::details::evaluate_flags(
         (tip2::details *)(a1 + 1),
         (const struct tip2::test_state *)a1[5],
         (const struct tip2::test_requirement *)a1[7],
         (const struct tip2::test_requirement *)a1[6],
         v19[0]) )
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
      v33 = 0LL;
      v6 = v5 | 2;
      v34 = 0;
      v7 = (*((_DWORD *)a1 + 5) & 0x200) == 0;
      v35 = -2143256512;
      if ( v7 )
        v6 = v5;
      v36 = 0;
      v39 = &v35;
      v41 = &v38;
      v40 = &v37;
      v8 = v5;
      if ( !v7 )
        v8 = 1;
      v9 = v6 | 4;
      if ( !v8 )
        v9 = v6;
      v10 = tip2::details::shared_data<0,0,0>::serialize_data(a1, &v33, v9);
      memset_0(v19, 0, 0x80uLL);
      v11 = *((_DWORD *)a1 + 45);
      if ( v11 )
        LODWORD(v19[0]) = *((_DWORD *)a1 + 45);
      else
        LODWORD(v19[0]) = *((_DWORD *)a1 + 4);
      v12 = *((_OWORD *)a1 + 9);
      v19[1] = *((const struct tip2::test_requirement **)a1 + 3);
      v20 = *((_DWORD *)a1 + 5);
      v13 = *((_DWORD *)a1 + 16) | 0x200000;
      v26 = a2;
      v22 = v13;
      v23 = *((_BYTE *)a1 + 160);
      v24 = *((_WORD *)a1 + 81);
      v25 = a1[21];
      v31 = *((_DWORD *)a1 + 44);
      v27 = v10;
      v21 = v12;
      if ( v11 )
        v32 = *((_DWORD *)a1 + 4);
      else
        v32 = 0;
      v14 = 168LL * a1[11];
      v15 = a1[9];
      v16 = 0;
      v17 = 0LL;
      v18 = v14 + v15;
      if ( v14 )
      {
        do
        {
          v7 = v16 == *(_DWORD *)(v15 + 8);
          v16 = *(_DWORD *)(v15 + 8);
          if ( !v7 )
            v17 = v15;
          v15 += 168LL;
        }
        while ( v15 != v18 );
        if ( v17 )
        {
          v28 = *(_DWORD *)(v17 + 8);
          v29 = *(_QWORD *)(v17 + 56);
          v30 = *(_WORD *)(v17 + 64);
        }
      }
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TIPAddUsedFeatureStates>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TIPAddUsedFeatureStates>::GetImpl'::`2'::impl) )
        (*(void (__fastcall **)(_QWORD, const struct tip2::test_requirement **))(*(_QWORD *)*a1 + 32LL))(*a1, v19);
      TestReport((struct TipReportingInfo *)v19);
      tip2::details::shared_data<0,0,0>::on_result(a1, v19);
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v33);
      return;
    }
LABEL_12:
    v5 = 0;
    goto LABEL_13;
  }
}
