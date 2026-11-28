/*
 * XREFs of ?_NotifyListeners@CAppCrusher@@AEAAJW4AC_NOTIFY@1@PEAUIImmersiveApplication@@@Z @ 0x18014A6B4
 * Callers:
 *     ?_ProcessAppClosing@CAppCrusher@@AEAAJAEAUAC_CLOSE_INFO@@@Z @ 0x180039FE0 (-_ProcessAppClosing@CAppCrusher@@AEAAJAEAUAC_CLOSE_INFO@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C11C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x180022CD0 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     _lambda_d028230cf2c9dd8d931e88c0d27d259a_::__lambda_d028230cf2c9dd8d931e88c0d27d259a_ @ 0x1800BE3B0 (_lambda_d028230cf2c9dd8d931e88c0d27d259a_--__lambda_d028230cf2c9dd8d931e88c0d27d259a_.c)
 *     ??0TaskScheduler@shell@@QEAA@PEAUIShellTaskScheduler@@AEBU_GUID@@@Z @ 0x1800D2FB4 (--0TaskScheduler@shell@@QEAA@PEAUIShellTaskScheduler@@AEBU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     shell::TaskScheduler::CSimpleRunnableTask__lambda_d028230cf2c9dd8d931e88c0d27d259a___::CSimpleRunnableTask__lambda_d028230cf2c9dd8d931e88c0d27d259a___ @ 0x180146AFC (shell--TaskScheduler--CSimpleRunnableTask__lambda_d028230cf2c9dd8d931e88c0d27d259a___--CSimpleRu.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAppCrusher::_NotifyListeners(__int64 a1, __int64 a2, __int64 a3)
{
  int CallbackArray; // ebx
  void *v6; // rax
  __int64 v7; // rdi
  int v9; // [rsp+38h] [rbp-9h] BYREF
  struct IObjectArray *v10; // [rsp+40h] [rbp-1h] BYREF
  __int64 v11; // [rsp+48h] [rbp+7h] BYREF
  int v12; // [rsp+50h] [rbp+Fh] BYREF
  __int64 v13; // [rsp+58h] [rbp+17h] BYREF
  struct IObjectArray *v14; // [rsp+60h] [rbp+1Fh] BYREF
  int v15; // [rsp+68h] [rbp+27h]
  _BYTE v16[16]; // [rsp+70h] [rbp+2Fh] BYREF
  __int64 v17; // [rsp+80h] [rbp+3Fh]

  CallbackArray = -2147467259;
  if ( *(_QWORD *)(a1 + 216) )
  {
    v10 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v10);
    CallbackArray = CGITRegistrationList::GetCallbackArray((RTL_SRWLOCK *)(a1 + 168), &v10);
    if ( CallbackArray >= 0 )
    {
      v9 = 0;
      CallbackArray = ((__int64 (__fastcall *)(struct IObjectArray *, int *))v10->lpVtbl->GetCount)(v10, &v9);
      if ( CallbackArray >= 0 )
      {
        if ( v9 )
        {
          v11 = a3;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v11);
          shell::TaskScheduler::TaskScheduler(
            (shell::TaskScheduler *)v16,
            *(struct IShellTaskScheduler **)(a1 + 216),
            &stru_1804296C8);
          v12 = 0;
          v13 = a3;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v13);
          v14 = v10;
          Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v14);
          v15 = v9;
          v6 = operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
          if ( v6 )
          {
            v7 = shell::TaskScheduler::CSimpleRunnableTask__lambda_d028230cf2c9dd8d931e88c0d27d259a___::CSimpleRunnableTask__lambda_d028230cf2c9dd8d931e88c0d27d259a___(
                   (__int64)v6,
                   (__int64)&v12);
            if ( v7 )
            {
              (*(void (__fastcall **)(__int64, __int64, _BYTE *, _BYTE *, int))(*(_QWORD *)v17 + 24LL))(
                v17,
                v7,
                v16,
                v16,
                0x10000000);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
            }
          }
          lambda_d028230cf2c9dd8d931e88c0d27d259a_::__lambda_d028230cf2c9dd8d931e88c0d27d259a_((__int64)&v12);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v11);
        }
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v10);
  }
  return (unsigned int)CallbackArray;
}
