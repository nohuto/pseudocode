/*
 * XREFs of ?RemoveDuckingManagerGainStage@CAudioSession@@UEAAJPEAUIDuckingController@@_NPEA_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?clear@?$forward_list@V?$com_ptr_t@VCPBMStreamClassVolumeGainStage@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@VCPBMStreamClassVolumeGainStage@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     std::forward_list_wil::com_ptr_t_CPBMStreamClassVolumeGainStage_wil::err_returncode_policy__std::allocator_wil::com_ptr_t_CPBMStreamClassVolumeGainStage_wil::err_returncode_policy_____::remove_if__lambda_5fdc09f974c9fb8661da7e153f1f57b6___
 */

__int64 __fastcall CAudioSession::RemoveDuckingManagerGainStage(
        CAudioSession *this,
        struct IDuckingController *a2,
        char a3,
        volatile int **a4)
{
  _RTL_CRITICAL_SECTION *v6; // rsi
  volatile int *v7; // rdx
  _QWORD *i; // rbx
  __int64 v10; // rax
  volatile int **v11; // rcx
  __int64 v12; // rax
  _QWORD v13[3]; // [rsp+20h] [rbp-18h] BYREF
  struct IDuckingController *v14; // [rsp+48h] [rbp+10h] BYREF
  volatile int **v15; // [rsp+58h] [rbp+20h] BYREF

  v15 = a4;
  v14 = a2;
  if ( a4 )
  {
    *a4 = 0LL;
  }
  v6 = (_RTL_CRITICAL_SECTION *)((char *)this + 328);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 328));
  if ( a3 )
  {
    if ( v15 )
    {
      for ( i = (_QWORD *)*((_QWORD *)this + 46); i; i = (_QWORD *)*i )
      {
        v10 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(i[1] + 56LL) + 16LL))(*(_QWORD *)(i[1] + 56LL));
        v11 = v15;
        v7 = *v15;
        if ( (__int64)*v15 <= v10 )
        {
          v12 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(i[1] + 56LL) + 16LL))(*(_QWORD *)(i[1] + 56LL));
          v11 = v15;
          v7 = (volatile int *)v12;
        }
        *v11 = v7;
      }
    }
    std::forward_list<wil::com_ptr_t<CPBMStreamClassVolumeGainStage,wil::err_returncode_policy>>::clear(
      (__int64 **)this + 46,
      v7);
  }
  else
  {
    v13[0] = &v14;
    v13[1] = &v15;
    std::forward_list_wil::com_ptr_t_CPBMStreamClassVolumeGainStage_wil::err_returncode_policy__std::allocator_wil::com_ptr_t_CPBMStreamClassVolumeGainStage_wil::err_returncode_policy_____::remove_if__lambda_5fdc09f974c9fb8661da7e153f1f57b6___(
      (__int64 **)this + 46,
      (volatile int *)v13);
  }
  if ( v6 )
  {
    LeaveCriticalSection(v6);
  }
  return 0LL;
}
