/*
 * XREFs of ??$_Insert_counted_range@PEAV?$com_ptr_t@VCAudioStream@@Uerr_returncode_policy@wil@@@wil@@@?$vector@V?$com_ptr_t@VCAudioStream@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCAudioStream@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$com_ptr_t@VCAudioStream@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@1@PEAV?$com_ptr_t@VCAudioStream@@Uerr_returncode_policy@wil@@@wil@@_K@Z
 * Callers:
 *     ?Disconnect@CAudioSession@@UEAAJW4AudioServerSessionDisconnectReason@@_N@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@YAXPEAV?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@QEAV12@AEAV?$allocator@V?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@@0@@Z
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z
 *     ??$_Uninitialized_copy_n@PEAV?$com_ptr_t@VCAudioStream@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCAudioStream@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@YAPEAV?$com_ptr_t@VCAudioStream@@Uerr_returncode_policy@wil@@@wil@@PEAV12@_K0AEAV?$allocator@V?$com_ptr_t@VCAudioStream@@Uerr_returncode_policy@wil@@@wil@@@0@@Z
 *     ??$_Uninitialized_move@PEAV?$com_ptr_t@UIAudioProcess@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIAudioProcess@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@YAPEAV?$com_ptr_t@UIAudioProcess@@Uerr_returncode_policy@wil@@@wil@@QEAV12@0PEAV12@AEAV?$allocator@V?$com_ptr_t@UIAudioProcess@@Uerr_returncode_policy@wil@@@wil@@@0@@Z
 *     ??1_Reallocation_guard@?$vector@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAA@XZ
 *     ??4?$com_ptr_t@UIAudioStreamVolumeCallback@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?_Calculate_growth@?$vector@V?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@@std@@@std@@AEBA_K_K@Z
 *     ?_Change_array@?$vector@V?$com_ptr_t@UIAudioProcess@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIAudioProcess@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAXQEAV?$com_ptr_t@UIAudioProcess@@Uerr_returncode_policy@wil@@@wil@@_K1@Z
 *     ?_Xlength@?$vector@V?$unique_ptr@$$BY0A@PEAGU?$function_deleter@P6AXPEAX@Z$1?MIDL_user_free@@YAX0@Z@wil@@@wistd@@V?$allocator@V?$unique_ptr@$$BY0A@PEAGU?$function_deleter@P6AXPEAX@Z$1?MIDL_user_free@@YAX0@Z@wil@@@wistd@@@std@@@std@@CAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::vector<wil::com_ptr_t<CAudioStream,wil::err_returncode_policy>>::_Insert_counted_range<wil::com_ptr_t<CAudioStream,wil::err_returncode_policy> *>(
        __int64 **a1,
        __int64 *a2,
        __int64 a3,
        unsigned __int64 a4)
{
  __int64 **v7; // r13
  __int64 *v8; // rdi
  __int64 *v9; // rsi
  __int64 v10; // rcx
  __int64 v11; // r13
  unsigned __int64 size_of; // rax
  __int64 *v13; // r15
  __int64 v14; // r8
  __int64 *v15; // rdi
  __int64 *v16; // r8
  __int64 *v17; // rcx
  __int64 v18; // r15
  __int64 *v19; // rdi
  __int64 **v20; // [rsp+28h] [rbp-70h]
  __int64 **v21; // [rsp+30h] [rbp-68h] BYREF
  __int64 *v22; // [rsp+38h] [rbp-60h]
  __int64 v23; // [rsp+40h] [rbp-58h]
  __int64 *v24; // [rsp+48h] [rbp-50h]
  __int64 *v25; // [rsp+50h] [rbp-48h]
  __int64 *v26; // [rsp+A0h] [rbp+8h]
  __int64 *v28; // [rsp+A8h] [rbp+10h]
  __int64 v31; // [rsp+B8h] [rbp+20h]

  v7 = a1 + 1;
  v20 = a1 + 1;
  v8 = *a1;
  v26 = *a1;
  v9 = a1[1];
  if ( a4 )
  {
    if ( a4 <= a1[2] - v9 )
    {
      v18 = 8 * a4;
      if ( a4 >= v9 - a2 )
      {
        *v7 = std::_Uninitialized_move<wil::com_ptr_t<IAudioProcess,wil::err_returncode_policy> *,std::allocator<wil::com_ptr_t<IAudioProcess,wil::err_returncode_policy>>>(
                a2,
                v9,
                &a2[(unsigned __int64)v18 / 8]);
        std::_Destroy_range<std::allocator<wil::com_ptr_t<IWeakReference,wil::err_returncode_policy>>>(a2, v9);
        std::_Uninitialized_copy_n<wil::com_ptr_t<CAudioStream,wil::err_returncode_policy> *,std::allocator<wil::com_ptr_t<CAudioStream,wil::err_returncode_policy>>>(
          a3,
          a4,
          a2);
      }
      else
      {
        v19 = &v9[v18 / 0xFFFFFFFFFFFFFFF8uLL];
        *v7 = std::_Uninitialized_move<wil::com_ptr_t<IAudioProcess,wil::err_returncode_policy> *,std::allocator<wil::com_ptr_t<IAudioProcess,wil::err_returncode_policy>>>(
                &v9[v18 / 0xFFFFFFFFFFFFFFF8uLL],
                v9,
                v9);
        while ( v19 != a2 )
        {
          --v19;
          wil::com_ptr_t<IAudioStreamVolumeCallback,wil::err_returncode_policy>::operator=(
            &v19[(unsigned __int64)v18 / 8],
            v19);
        }
        std::_Destroy_range<std::allocator<wil::com_ptr_t<IWeakReference,wil::err_returncode_policy>>>(
          a2,
          &a2[(unsigned __int64)v18 / 8]);
        try
        {
          std::_Uninitialized_copy_n<wil::com_ptr_t<CAudioStream,wil::err_returncode_policy> *,std::allocator<wil::com_ptr_t<CAudioStream,wil::err_returncode_policy>>>(
            a3,
            a4,
            a2);
        }
        catch ( ... )
        {
          v22 = a2;
          v23 = (__int64)v9;
          v24 = &a2[a4];
          std::_Uninitialized_move<wil::com_ptr_t<IAudioProcess,wil::err_returncode_policy> *,std::allocator<wil::com_ptr_t<IAudioProcess,wil::err_returncode_policy>>>(
            v24,
            &a2[2 * a4],
            a2);
          v21 = 0LL;
          std::_Move_unchecked<wil::com_ptr_t<CAudioStream,wil::err_returncode_policy> *,wil::com_ptr_t<CAudioStream,wil::err_returncode_policy> *>(
            &a2[2 * a4],
            *v20,
            &a2[a4]);
          std::_Destroy_range<std::allocator<wil::com_ptr_t<IWeakReference,wil::err_returncode_policy>>>(v9, *v20);
          *v20 = v9;
          throw;
        }
      }
    }
    else
    {
      v10 = v9 - v8;
      if ( a4 > 0x1FFFFFFFFFFFFFFFLL - v10 )
      {
        std::vector<wistd::unique_ptr<unsigned short * [0],wil::function_deleter<void (*)(void *),&void MIDL_user_free(void *)>>>::_Xlength();
      }
      v31 = v10 + a4;
      v11 = std::vector<Microsoft::WRL::ComPtr<IStreamGroupProxy>>::_Calculate_growth(a1, v10 + a4);
      size_of = std::_Get_size_of_n<8>(v11);
      v13 = (__int64 *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
      v14 = a2 - v8;
      v28 = &v13[v14 + a4];
      v21 = a1;
      v23 = v11;
      v25 = v28;
      v15 = &v13[v14];
      std::_Uninitialized_copy_n<wil::com_ptr_t<CAudioStream,wil::err_returncode_policy> *,std::allocator<wil::com_ptr_t<CAudioStream,wil::err_returncode_policy>>>(
        a3,
        a4,
        v15);
      v24 = v15;
      if ( a4 == 1 && a2 == v9 )
      {
        v16 = v13;
        v17 = v26;
      }
      else
      {
        std::_Uninitialized_move<wil::com_ptr_t<IAudioProcess,wil::err_returncode_policy> *,std::allocator<wil::com_ptr_t<IAudioProcess,wil::err_returncode_policy>>>(
          v26,
          a2,
          v13);
        v24 = v13;
        v16 = v28;
        v17 = a2;
      }
      std::_Uninitialized_move<wil::com_ptr_t<IAudioProcess,wil::err_returncode_policy> *,std::allocator<wil::com_ptr_t<IAudioProcess,wil::err_returncode_policy>>>(
        v17,
        v9,
        v16);
      v22 = 0LL;
      std::vector<wil::com_ptr_t<IAudioProcess,wil::err_returncode_policy>>::_Change_array(
        (__int64)a1,
        (__int64)v13,
        v31,
        v11);
      std::vector<wil::com_ptr_t<IUnknown,wil::err_returncode_policy>>::_Reallocation_guard::~_Reallocation_guard((__int64)&v21);
    }
  }
}
