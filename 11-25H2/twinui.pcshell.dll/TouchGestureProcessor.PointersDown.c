/*
 * XREFs of ?PointersDown@TouchGestureProcessor@@QEAAXI@Z
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_f4166e70fe1a3f6ebbab251e60ef156b__void_::_Do_call
 * Callees:
 *     ??$open@V?$tip_test@V?$merged_data@U_tip_TouchGestureTest@@U1@@details@tip2@@@tip2@@@tip2@@YA?AV?$tip_test@V?$merged_data@U_tip_TouchGestureTest@@U1@@details@tip2@@@0@XZ
 *     ??0?$test_data_control@V?$merged_data@U_tip_TouchGestureTest@@U1@@details@tip2@@@tip2@@IEAA@AEBV?$com_ptr_t@V?$merged_data@U_tip_TouchGestureTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_TouchGestureTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_TouchGestureTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??B?$tip_test@V?$merged_data@U_tip_SearchHomeRenderTest@@U1@@details@tip2@@@tip2@@QEBA_NXZ
 *     ??C?$tip_test@V?$merged_data@U_tip_TouchGestureTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_TouchGestureTest@@U1@@details@tip2@@@1@XZ
 *     ?close@?$test_data_control@V?$merged_data@U_tip_TouchGestureTest@@U1@@details@tip2@@@tip2@@QEAAXXZ
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_TouchGestureTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_TouchGestureTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ
 *     ?GetTouchGestureTarget@TouchGestureSettings@@QEAA?AU?$com_ptr@UITouchSwipe@@@winrt@@IW4TouchGestureType@@@Z
 *     ?PointersDown@TouchGestureTelemetry@@SAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void __fastcall TouchGestureProcessor::PointersDown(TouchGestureProcessor *this, int a2)
{
  __int64 *v4; // rax
  volatile signed __int32 *v5; // rax
  __int64 v6; // rax
  __int64 *v7; // rcx
  __int64 *v8; // rax
  __int64 *v9; // rdx
  __int64 *i; // rcx
  int v11; // esi
  __int64 v12; // rcx
  __int64 v13; // rbx
  _DWORD v14[2]; // [rsp+20h] [rbp-20h] BYREF
  __int128 v15; // [rsp+28h] [rbp-18h]
  int v16; // [rsp+38h] [rbp-8h]
  __int64 v17; // [rsp+60h] [rbp+20h] BYREF
  volatile signed __int32 *v18; // [rsp+70h] [rbp+30h] BYREF
  volatile signed __int32 *v19; // [rsp+78h] [rbp+38h] BYREF

  if ( (*(_BYTE *)(*((_QWORD *)this + 2) + 32LL) & 1) != 0 )
  {
    tip2::open<tip2::tip_test<tip2::details::merged_data<_tip_TouchGestureTest,_tip_TouchGestureTest>>>(&v19);
    if ( tip2::tip_test<tip2::details::merged_data<_tip_SearchHomeRenderTest,_tip_SearchHomeRenderTest>>::operator bool((__int64 *)&v19) )
    {
      v4 = (__int64 *)tip2::tip_test<tip2::details::merged_data<_tip_TouchGestureTest,_tip_TouchGestureTest>>::ensure_data(&v19);
      tip2::test_data_control<tip2::details::merged_data<_tip_TouchGestureTest,_tip_TouchGestureTest>>::test_data_control<tip2::details::merged_data<_tip_TouchGestureTest,_tip_TouchGestureTest>>(
        (__int64 *)&v18,
        v4);
      v5 = v18;
      *((_DWORD *)v18 + 68) = 1;
      *((_DWORD *)v5 + 69) = a2;
      tip2::test_data_control<tip2::details::merged_data<_tip_TouchGestureTest,_tip_TouchGestureTest>>::close(&v18);
      tip2::test_data_control<tip2::details::merged_data<_tip_TouchGestureTest,_tip_TouchGestureTest>>::~test_data_control<tip2::details::merged_data<_tip_TouchGestureTest,_tip_TouchGestureTest>>(&v18);
    }
    wil::com_ptr_t<tip2::details::merged_data<_tip_TouchGestureTest,_tip_TouchGestureTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_TouchGestureTest,_tip_TouchGestureTest>,wil::err_returncode_policy>(&v19);
    TouchGestureSettings::GetTouchGestureTarget(*((_QWORD *)this + 2), &v17, a2, 1);
    v6 = v17;
    if ( v17 )
    {
      tip2::open<tip2::tip_test<tip2::details::merged_data<_tip_TouchGestureTest,_tip_TouchGestureTest>>>(&v18);
      if ( tip2::tip_test<tip2::details::merged_data<_tip_SearchHomeRenderTest,_tip_SearchHomeRenderTest>>::operator bool((__int64 *)&v18) )
      {
        *(_BYTE *)(*tip2::tip_test<tip2::details::merged_data<_tip_TouchGestureTest,_tip_TouchGestureTest>>::operator->(
                      &v18,
                      (__int64 *)&v19)
                 + 280) = 1;
        tip2::test_data_control<tip2::details::merged_data<_tip_TouchGestureTest,_tip_TouchGestureTest>>::~test_data_control<tip2::details::merged_data<_tip_TouchGestureTest,_tip_TouchGestureTest>>(&v19);
      }
      wil::com_ptr_t<tip2::details::merged_data<_tip_TouchGestureTest,_tip_TouchGestureTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_TouchGestureTest,_tip_TouchGestureTest>,wil::err_returncode_policy>(&v18);
      v15 = 0LL;
      v16 = 1;
      v14[0] = 1;
      v14[1] = a2;
      v7 = (__int64 *)*((_QWORD *)this + 18);
      if ( *((_BYTE *)v7 + 25) )
      {
        v8 = (__int64 *)v7[2];
      }
      else
      {
        v8 = (__int64 *)*v7;
        if ( *(_BYTE *)(*v7 + 25) )
        {
          v8 = (__int64 *)v7[1];
          if ( !*((_BYTE *)v8 + 25) )
          {
            v9 = (__int64 *)*((_QWORD *)this + 18);
            do
            {
              if ( v9 != (__int64 *)*v8 )
              {
                break;
              }
              v7 = v8;
              v8 = (__int64 *)v8[1];
              v9 = v7;
            }
            while ( !*((_BYTE *)v8 + 25) );
          }
          if ( *((_BYTE *)v7 + 25) )
          {
            v8 = v7;
          }
        }
        else
        {
          for ( i = (__int64 *)v8[2]; !*((_BYTE *)i + 25); i = (__int64 *)i[2] )
          {
            v8 = i;
          }
        }
      }
      v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, _DWORD *))(*(_QWORD *)v17 + 24LL))(
              v17,
              *((unsigned int *)v8 + 7),
              v14);
      tip2::open<tip2::tip_test<tip2::details::merged_data<_tip_TouchGestureTest,_tip_TouchGestureTest>>>(&v18);
      if ( tip2::tip_test<tip2::details::merged_data<_tip_SearchHomeRenderTest,_tip_SearchHomeRenderTest>>::operator bool((__int64 *)&v18) )
      {
        *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<_tip_TouchGestureTest,_tip_TouchGestureTest>>::operator->(
                       &v18,
                       (__int64 *)&v19)
                  + 284) = v11;
        tip2::test_data_control<tip2::details::merged_data<_tip_TouchGestureTest,_tip_TouchGestureTest>>::~test_data_control<tip2::details::merged_data<_tip_TouchGestureTest,_tip_TouchGestureTest>>(&v19);
      }
      wil::com_ptr_t<tip2::details::merged_data<_tip_TouchGestureTest,_tip_TouchGestureTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_TouchGestureTest,_tip_TouchGestureTest>,wil::err_returncode_policy>(&v18);
      *((_DWORD *)this + 27) = a2;
      v13 = v17;
      if ( *((_QWORD *)this + 1) != v17 )
      {
        if ( *((_QWORD *)this + 1) )
        {
          winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)this + 1);
        }
        *((_QWORD *)this + 1) = v13;
        if ( v13 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
        }
      }
      TouchGestureTelemetry::PointersDown(v12);
      v6 = v17;
    }
    if ( v6 )
    {
      winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v17);
    }
  }
}
