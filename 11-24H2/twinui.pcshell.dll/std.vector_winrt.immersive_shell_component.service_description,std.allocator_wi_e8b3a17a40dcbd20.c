/*
 * XREFs of ??$_Insert_counted_range@PEBUservice_description@immersive_shell_component@winrt@@@?$vector@Uservice_description@immersive_shell_component@winrt@@V?$allocator@Uservice_description@immersive_shell_component@winrt@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uservice_description@immersive_shell_component@winrt@@@std@@@std@@@1@PEBUservice_description@immersive_shell_component@winrt@@_K@Z
 * Callers:
 *     ??$register_service_information@$$CBU_GUID@@@immersive_shell_component@winrt@@IEAAXAEBU_GUID@@@Z
 *     ?register_service_information@immersive_shell_component@winrt@@IEAAXU?$array_view@$$CBUservice_description@immersive_shell_component@winrt@@@2@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@Uservice_description@immersive_shell_component@winrt@@@std@@@std@@YAXPEAUservice_description@immersive_shell_component@winrt@@QEAU123@AEAV?$allocator@Uservice_description@immersive_shell_component@winrt@@@0@@Z
 *     ??$_Get_size_of_n@$0CA@@std@@YA_K_K@Z
 *     ??$_Move_backward_unchecked@PEAUservice_description@immersive_shell_component@winrt@@PEAU123@@std@@YAPEAUservice_description@immersive_shell_component@winrt@@PEAU123@00@Z
 *     ??$_Uninitialized_copy_n@PEBUservice_description@immersive_shell_component@winrt@@V?$allocator@Uservice_description@immersive_shell_component@winrt@@@std@@@std@@YAPEAUservice_description@immersive_shell_component@winrt@@PEBU123@_KPEAU123@AEAV?$allocator@Uservice_description@immersive_shell_component@winrt@@@0@@Z
 *     ??$_Uninitialized_move@PEAUservice_description@immersive_shell_component@winrt@@V?$allocator@Uservice_description@immersive_shell_component@winrt@@@std@@@std@@YAPEAUservice_description@immersive_shell_component@winrt@@QEAU123@0PEAU123@AEAV?$allocator@Uservice_description@immersive_shell_component@winrt@@@0@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 */

void __fastcall std::vector<winrt::immersive_shell_component::service_description>::_Insert_counted_range<winrt::immersive_shell_component::service_description const *>(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        unsigned __int64 a4)
{
  __int64 **v7; // rdi
  __int64 *v8; // r13
  __int64 *v9; // rsi
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // r12
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rcx
  __int64 size_of; // rax
  __int64 *v17; // r15
  __int64 v18; // rax
  __int64 *v19; // r8
  bool v20; // zf
  __int64 v21; // rax
  __int64 *v22; // rcx
  __int64 *v23; // rdx
  signed __int64 v24; // r8
  __int64 v25; // rax
  __int64 **v26; // r13
  __int64 v27; // rcx
  __int64 v28; // rdi
  __int64 **v29; // [rsp+20h] [rbp-58h]
  __int64 *v30; // [rsp+20h] [rbp-58h]
  __int64 *v31; // [rsp+30h] [rbp-48h]
  __int64 *v33; // [rsp+88h] [rbp+10h]
  __int64 *v34; // [rsp+88h] [rbp+10h]
  __int64 v36; // [rsp+90h] [rbp+18h]
  unsigned __int64 v37; // [rsp+98h] [rbp+20h]

  v7 = (__int64 **)(a1 + 8);
  v29 = (__int64 **)(a1 + 8);
  v8 = *(__int64 **)a1;
  v9 = *(__int64 **)(a1 + 8);
  v10 = *(_QWORD *)(a1 + 16);
  if ( a4 )
  {
    if ( a4 <= (__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v9) >> 5 )
    {
      v27 = 32 * a4;
      if ( a4 >= ((char *)v9 - (char *)a2) >> 5 )
      {
        *v7 = std::_Uninitialized_move<winrt::immersive_shell_component::service_description *>(
                (__int64)a2,
                (__int64)v9,
                &a2[4 * a4]);
        std::_Destroy_range<std::allocator<winrt::immersive_shell_component::service_description>>(a2, v9);
      }
      else
      {
        v28 = (__int64)&v9[v27 / 0xFFFFFFFFFFFFFFF8uLL];
        *v29 = std::_Uninitialized_move<winrt::immersive_shell_component::service_description *>(
                 (__int64)&v9[v27 / 0xFFFFFFFFFFFFFFF8uLL],
                 (__int64)v9,
                 v9);
        std::_Move_backward_unchecked<winrt::immersive_shell_component::service_description *,winrt::immersive_shell_component::service_description *>(
          (__int64)a2,
          v28,
          (__int64)v9);
        std::_Destroy_range<std::allocator<winrt::immersive_shell_component::service_description>>(a2, &a2[4 * a4]);
      }
      std::_Uninitialized_copy_n<winrt::immersive_shell_component::service_description const *>(a3, a4, (__int64)a2);
    }
    else
    {
      v11 = ((char *)v9 - (char *)v8) >> 5;
      v12 = 0x7FFFFFFFFFFFFFFLL;
      if ( a4 > 0x7FFFFFFFFFFFFFFLL - v11 )
      {
        std::_Xlength_error((__int64)"vector too long");
      }
      v13 = v11 + a4;
      v14 = (v10 - (__int64)v8) >> 5;
      v15 = v14 >> 1;
      if ( v14 <= 0x7FFFFFFFFFFFFFFLL - (v14 >> 1) )
      {
        v12 = v15 + v14;
        if ( v15 + v14 < v13 )
        {
          v12 = v13;
        }
      }
      size_of = std::_Get_size_of_n<32>(v12);
      v17 = (__int64 *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
      v18 = ((char *)a2 - (char *)v8) >> 5;
      v30 = &v17[4 * v18 + 4 * a4];
      try
      {
        v31 = &v17[4 * v18];
        v37 = a4;
        v19 = v31;
        v33 = v31;
        v21 = a3 - (_QWORD)v31;
        v36 = a3 - (_QWORD)v31;
        do
        {
          *(_OWORD *)v19 = *(_OWORD *)((char *)v19 + v21);
          v19[2] = *(__int64 *)((char *)v19 + v21 + 16);
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v19 + 2);
          *((_DWORD *)v33 + 6) = *(_DWORD *)((char *)v33 + v36 + 24);
          v19 = v33 + 4;
          v33 += 4;
          v20 = v37-- == 1;
          v21 = v36;
        }
        while ( !v20 );
        std::_Destroy_range<std::allocator<winrt::immersive_shell_component::service_description>>(v19, v19);
        v34 = v31;
        if ( a4 == 1 && a2 == v9 )
        {
          v22 = v17;
          if ( v8 != v9 )
          {
            v23 = v8 + 2;
            v24 = (char *)v17 - (char *)v8;
            do
            {
              *(_OWORD *)v22 = *((_OWORD *)v23 - 1);
              v25 = *v23;
              *v23 = 0LL;
              *(__int64 *)((char *)v23 + v24) = v25;
              *(_DWORD *)((char *)v23 + v24 + 8) = *((_DWORD *)v23 + 2);
              v22 += 4;
              v23 += 4;
            }
            while ( v23 - 2 != v9 );
          }
          std::_Destroy_range<std::allocator<winrt::immersive_shell_component::service_description>>(v22, v22);
        }
        else
        {
          std::_Uninitialized_move<winrt::immersive_shell_component::service_description *>(
            (__int64)v8,
            (__int64)a2,
            v17);
          v34 = v17;
          std::_Uninitialized_move<winrt::immersive_shell_component::service_description *>(
            (__int64)a2,
            (__int64)v9,
            v30);
        }
      }
      catch ( ... )
      {
        std::_Destroy_range<std::allocator<winrt::immersive_shell_component::service_description>>(v34, v30);
        std::_Deallocate<16,0>(v17, (const struct std::nothrow_t *)(32 * v12));
        throw;
      }
      v26 = (__int64 **)(a1 + 8);
      if ( *(_QWORD *)a1 )
      {
        std::_Destroy_range<std::allocator<winrt::immersive_shell_component::service_description>>(
          *(__int64 **)a1,
          *v26);
        std::_Deallocate<16,0>(
          *(void **)a1,
          (const struct std::nothrow_t *)((*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFE0uLL));
      }
      *(_QWORD *)a1 = v17;
      *v26 = &v17[4 * v13];
      *(_QWORD *)(a1 + 16) = &v17[4 * v12];
    }
  }
}
