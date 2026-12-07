/*
 * XREFs of ?evaluate_and_report@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAX_J@Z
 * Callers:
 *     ?complete_helper@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAXW4TestQueryOptions@@@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TIPAddUsedFeatureStates@@@details@wil@@QEAA_NXZ
 *     ?evaluate_flags@details@tip2@@YA_NAEBVtest_state@2@PEBUtest_requirement@2@11@Z
 *     ?serialize_data@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAPEBDAEAVwrite_buffer@tson@@W4serialize_options@23@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 *     TestReport
 */

// Hidden C++ exception states: #wind=1
void __fastcall tip2::details::shared_data<0,0,0>::evaluate_and_report(_QWORD *a1, __int64 a2)
{
  void (__fastcall ***v4)(_QWORD); // rcx
  char v5; // cl
  unsigned __int8 v6; // al
  char v7; // dl
  int v8; // ecx
  unsigned int v9; // r8d
  __int64 v10; // rsi
  int v11; // ecx
  int v12; // r9d
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // r8
  int v16; // eax
  __int64 v17; // rcx
  int v18; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v19; // [rsp+38h] [rbp-C8h]
  int v20; // [rsp+40h] [rbp-C0h]
  __int128 v21; // [rsp+44h] [rbp-BCh]
  int v22; // [rsp+54h] [rbp-ACh]
  char v23; // [rsp+58h] [rbp-A8h]
  __int16 v24; // [rsp+5Ah] [rbp-A6h]
  __int64 v25; // [rsp+60h] [rbp-A0h]
  __int64 v26; // [rsp+68h] [rbp-98h]
  __int64 v27; // [rsp+78h] [rbp-88h]
  int v28; // [rsp+80h] [rbp-80h]
  __int64 v29; // [rsp+88h] [rbp-78h]
  __int16 v30; // [rsp+90h] [rbp-70h]
  int v31; // [rsp+9Ch] [rbp-64h]
  int v32; // [rsp+A0h] [rbp-60h]
  void *v33; // [rsp+B0h] [rbp-50h] BYREF
  char v34; // [rsp+B8h] [rbp-48h]
  int v35; // [rsp+B9h] [rbp-47h] BYREF
  char v36; // [rsp+BDh] [rbp-43h]
  char v37; // [rsp+BEh] [rbp-42h] BYREF
  char v38; // [rsp+8B9h] [rbp+7B9h] BYREF
  int *v39; // [rsp+8C0h] [rbp+7C0h]
  char *v40; // [rsp+8C8h] [rbp+7C8h]
  char *v41; // [rsp+8D0h] [rbp+7D0h]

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
      {
        goto LABEL_16;
      }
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
      if ( (*((_DWORD *)a1 + 5) & 0x200) == 0 )
      {
        v8 = v6;
      }
      v33 = 0LL;
      v34 = 0;
      v39 = &v35;
      v41 = &v38;
      v35 = -2143256512;
      v36 = 0;
      v40 = &v37;
      if ( (*((_DWORD *)a1 + 5) & 0x200) != 0 )
      {
        v7 = 1;
      }
      v9 = v8 | 4;
      if ( !v7 )
      {
        v9 = v8;
      }
      v10 = tip2::details::shared_data<0,0,0>::serialize_data((__int64)a1, (struct tson::write_buffer *)&v33, v9);
      memset_0(&v18, 0, 0x80uLL);
      v11 = *((_DWORD *)a1 + 45);
      if ( v11 )
      {
        v18 = *((_DWORD *)a1 + 45);
      }
      else
      {
        v18 = *((_DWORD *)a1 + 4);
      }
      v19 = a1[3];
      v20 = *((_DWORD *)a1 + 5);
      v21 = *((_OWORD *)a1 + 9);
      v22 = *((_DWORD *)a1 + 16) | 0x200000;
      v23 = *((_BYTE *)a1 + 160);
      v24 = *((_WORD *)a1 + 81);
      v25 = a1[21];
      v26 = a2;
      v27 = v10;
      v31 = *((_DWORD *)a1 + 44);
      if ( v11 )
      {
        v32 = *((_DWORD *)a1 + 4);
      }
      else
      {
        v32 = 0;
      }
      v12 = 0;
      v13 = 0LL;
      v14 = a1[9];
      v15 = v14 + 168LL * a1[11];
      if ( v14 != v15 )
      {
        do
        {
          v16 = *(_DWORD *)(v14 + 8);
          if ( v12 != v16 )
          {
            v13 = v14;
          }
          v14 += 168LL;
          if ( v12 == v16 )
          {
            v16 = v12;
          }
          v12 = v16;
        }
        while ( v14 != v15 );
        if ( v13 )
        {
          v28 = *(_DWORD *)(v13 + 8);
          v29 = *(_QWORD *)(v13 + 56);
          v30 = *(_WORD *)(v13 + 64);
        }
      }
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TIPAddUsedFeatureStates>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TIPAddUsedFeatureStates>::GetImpl'::`2'::impl) )
      {
        (*(void (__fastcall **)(_QWORD, int *))(*(_QWORD *)*a1 + 32LL))(*a1, &v18);
      }
      TestReport((__int64)&v18);
      v17 = *a1;
      if ( tip2::details::g_test_interface_exception_guard )
      {
        if ( !(unsigned __int8)tip2::details::g_test_interface_exception_guard(v17, 0LL, 0LL, 0LL, &v18) )
        {
          v24 = 16398;
          v23 = 3;
          TestReport((__int64)&v18);
        }
      }
      else
      {
        (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v17 + 24LL))(v17, &v18);
      }
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v33);
      return;
    }
LABEL_16:
    v6 = 0;
    goto LABEL_17;
  }
}
