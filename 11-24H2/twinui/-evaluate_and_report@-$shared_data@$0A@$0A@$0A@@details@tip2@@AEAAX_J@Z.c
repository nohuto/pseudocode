/*
 * XREFs of ?evaluate_and_report@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAX_J@Z @ 0x18036F104
 * Callers:
 *     ?complete_helper@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXW4TestQueryOptions@@@Z @ 0x18036EDBC (-complete_helper@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXW4TestQueryOptions@@@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800B7B08 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     memset_0 @ 0x180111F9C (memset_0.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TIPAddUsedFeatureStates@@@details@wil@@QEAA_NXZ @ 0x180142B14 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TIPAddUsedFeatureStates@@@details.c)
 *     ?evaluate_flags@details@tip2@@YA_NAEBVtest_state@2@PEBUtest_requirement@2@11@Z @ 0x180143890 (-evaluate_flags@details@tip2@@YA_NAEBVtest_state@2@PEBUtest_requirement@2@11@Z.c)
 *     ?last_error@test_state@tip2@@QEBAPEBUFailureInfo@wil@@XZ @ 0x180143D80 (-last_error@test_state@tip2@@QEBAPEBUFailureInfo@wil@@XZ.c)
 *     TestReport @ 0x180145BE8 (TestReport.c)
 *     ?serialize_data@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z @ 0x18036F784 (-serialize_data@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serial.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall tip2::details::shared_data<0,0,0>::evaluate_and_report(_QWORD *a1, __int64 a2)
{
  void (__fastcall ***v4)(_QWORD); // rcx
  char v5; // cl
  unsigned __int8 v6; // al
  char v7; // dl
  unsigned int v8; // ecx
  __int64 v9; // r8
  __int64 v10; // rsi
  int v11; // ecx
  const struct wil::FailureInfo *error; // rax
  __int64 v13; // rcx
  int v14; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v15; // [rsp+38h] [rbp-C8h]
  int v16; // [rsp+40h] [rbp-C0h]
  __int128 v17; // [rsp+44h] [rbp-BCh]
  int v18; // [rsp+54h] [rbp-ACh]
  char v19; // [rsp+58h] [rbp-A8h]
  __int16 v20; // [rsp+5Ah] [rbp-A6h]
  __int64 v21; // [rsp+60h] [rbp-A0h]
  __int64 v22; // [rsp+68h] [rbp-98h]
  __int64 v23; // [rsp+78h] [rbp-88h]
  int v24; // [rsp+80h] [rbp-80h]
  __int64 v25; // [rsp+88h] [rbp-78h]
  __int16 v26; // [rsp+90h] [rbp-70h]
  int v27; // [rsp+9Ch] [rbp-64h]
  int v28; // [rsp+A0h] [rbp-60h]
  void *v29; // [rsp+B0h] [rbp-50h] BYREF
  char v30; // [rsp+B8h] [rbp-48h]
  int v31; // [rsp+B9h] [rbp-47h] BYREF
  char v32; // [rsp+BDh] [rbp-43h]
  char v33; // [rsp+BEh] [rbp-42h] BYREF
  char v34; // [rsp+8B9h] [rbp+7B9h] BYREF
  int *v35; // [rsp+8C0h] [rbp+7C0h]
  char *v36; // [rsp+8C8h] [rbp+7C8h]
  char *v37; // [rsp+8D0h] [rbp+7D0h]

  if ( !*((_BYTE *)a1 + 160)
    && tip2::details::evaluate_flags(
         (tip2::details *)(a1 + 1),
         (const struct tip2::test_state *)a1[5],
         (const struct tip2::test_requirement *)a1[7],
         (const struct tip2::test_requirement *)a1[6]) )
  {
    v4 = (void (__fastcall ***)(_QWORD))*a1;
    if ( tip2::details::g_test_interface_exception_guard )
    {
      if ( !(unsigned __int8)tip2::details::g_test_interface_exception_guard(v4, 0LL, 0LL, 0LL, 0LL)
        && !*((_BYTE *)a1 + 160) )
      {
        *((_BYTE *)a1 + 160) = 3;
        *((_WORD *)a1 + 81) = 16395;
        a1[21] = 0LL;
      }
    }
    else
    {
      (**v4)(v4);
    }
  }
  v5 = *((_BYTE *)a1 + 160);
  if ( v5 != 5 )
  {
    if ( v5 )
    {
      if ( (unsigned __int8)(v5 - 2) > 1u && ((*((_DWORD *)a1 + 5) & 0x1000) == 0 || v5 == 4) )
        goto LABEL_16;
    }
    else
    {
      *((_BYTE *)a1 + 160) = 3;
      *((_WORD *)a1 + 81) = 16394;
      a1[21] = 0LL;
    }
    if ( (a1[8] & 0x800) != 0 )
    {
      v6 = 1;
LABEL_17:
      v7 = v6;
      v8 = v6 | 2;
      if ( (*((_DWORD *)a1 + 5) & 0x200) != 0 )
        v7 = 1;
      else
        v8 = v6;
      v9 = v8 | 4;
      if ( !v7 )
        v9 = v8;
      v29 = 0LL;
      v30 = 0;
      v35 = &v31;
      v37 = &v34;
      v31 = -2143256512;
      v32 = 0;
      v36 = &v33;
      v10 = tip2::details::shared_data<0,0,0>::serialize_data(a1, &v29, v9);
      memset_0(&v14, 0, 0x80uLL);
      v11 = *((_DWORD *)a1 + 45);
      if ( v11 )
        v14 = *((_DWORD *)a1 + 45);
      else
        v14 = *((_DWORD *)a1 + 4);
      v15 = a1[3];
      v16 = *((_DWORD *)a1 + 5);
      v17 = *((_OWORD *)a1 + 9);
      v18 = *((_DWORD *)a1 + 16) | 0x200000;
      v19 = *((_BYTE *)a1 + 160);
      v20 = *((_WORD *)a1 + 81);
      v21 = a1[21];
      v22 = a2;
      v23 = v10;
      v27 = *((_DWORD *)a1 + 44);
      if ( v11 )
        v28 = *((_DWORD *)a1 + 4);
      else
        v28 = 0;
      error = tip2::test_state::last_error((tip2::test_state *)(a1 + 1));
      if ( error )
      {
        v24 = *((_DWORD *)error + 2);
        v25 = *((_QWORD *)error + 7);
        v26 = *((_WORD *)error + 32);
      }
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TIPAddUsedFeatureStates>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TIPAddUsedFeatureStates>::GetImpl'::`2'::impl) )
        (*(void (__fastcall **)(_QWORD, int *))(*(_QWORD *)*a1 + 32LL))(*a1, &v14);
      TestReport((__int64)&v14);
      v13 = *a1;
      if ( tip2::details::g_test_interface_exception_guard )
      {
        if ( !(unsigned __int8)tip2::details::g_test_interface_exception_guard(v13, 0LL, 0LL, 0LL, &v14) )
        {
          v20 = 16398;
          v19 = 3;
          TestReport((__int64)&v14);
        }
      }
      else
      {
        (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v13 + 24LL))(v13, &v14);
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v29);
      return;
    }
LABEL_16:
    v6 = 0;
    goto LABEL_17;
  }
}
