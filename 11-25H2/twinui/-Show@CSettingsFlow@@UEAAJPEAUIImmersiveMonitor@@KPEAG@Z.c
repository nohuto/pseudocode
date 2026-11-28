/*
 * XREFs of ?Show@CSettingsFlow@@UEAAJPEAUIImmersiveMonitor@@KPEAG@Z @ 0x1802DFB40
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitializeUIThread@CSettingsFlow@@IEAAJXZ @ 0x18000CAD0 (-_InitializeUIThread@CSettingsFlow@@IEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C11C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800261BC (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18004C4F4 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x18005DB90 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     UIThreadInvoker::InvokeAsync__lambda_4b52c297514503922703149595c959d6___ @ 0x1802DE878 (UIThreadInvoker--InvokeAsync__lambda_4b52c297514503922703149595c959d6___.c)
 *     _lambda_4b52c297514503922703149595c959d6_::__lambda_4b52c297514503922703149595c959d6_ @ 0x1802DEA80 (_lambda_4b52c297514503922703149595c959d6_--__lambda_4b52c297514503922703149595c959d6_.c)
 *     ?AutoQueryInterface@CAgileObjectContainer@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1802DEFC0 (-AutoQueryInterface@CAgileObjectContainer@@QEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSettingsFlow::Show(
        RTL_SRWLOCK *this,
        struct IImmersiveMonitor *a2,
        __int64 a3,
        unsigned __int16 *a4)
{
  int v5; // r15d
  int v8; // ebx
  CAgileObjectContainer *Ptr; // rbx
  const struct _GUID *v10; // rdx
  HWND *v11; // rbx
  __int64 v12; // r8
  __int64 v14; // [rsp+30h] [rbp-50h] BYREF
  void *v15; // [rsp+38h] [rbp-48h] BYREF
  RTL_SRWLOCK *v16; // [rsp+40h] [rbp-40h] BYREF
  __int64 v17; // [rsp+48h] [rbp-38h] BYREF
  struct IImmersiveMonitor *v18; // [rsp+50h] [rbp-30h] BYREF
  int v19; // [rsp+58h] [rbp-28h]
  unsigned __int16 *v20; // [rsp+60h] [rbp-20h]
  __int64 v21[2]; // [rsp+68h] [rbp-18h] BYREF

  v5 = a3;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Settings_SettingsFlow_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v21);
  AcquireSRWLockExclusive(this + 2);
  if ( this[3].Ptr || (v8 = CSettingsFlow::_InitializeUIThread((CSettingsFlow *)&this[-11]), v8 >= 0) )
  {
    v15 = 0LL;
    Ptr = (CAgileObjectContainer *)this[6].Ptr;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
    v8 = CAgileObjectContainer::AutoQueryInterface(Ptr, v10, &v15);
    if ( v8 >= 0 )
    {
      v14 = 0LL;
      v8 = CMarshaledInterface::Marshal(
             &v14,
             &GUID_00000000_0000_0000_c000_000000000046,
             (struct IUnknown *)this[-9].Ptr,
             2);
      if ( v8 >= 0 )
      {
        v21[0] = (__int64)a2;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v21);
        v11 = (HWND *)this[3].Ptr;
        v16 = this - 11;
        v17 = v14;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v17);
        v18 = a2;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v18);
        v19 = v5;
        v20 = a4;
        v8 = UIThreadInvoker::InvokeAsync__lambda_4b52c297514503922703149595c959d6___(v11, (__int64)&v16);
        lambda_4b52c297514503922703149595c959d6_::__lambda_4b52c297514503922703149595c959d6_((__int64)&v16);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v21);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v15);
  }
  ReleaseSRWLockExclusive(this + 2);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &Settings_SettingsFlow_Stop,
      v12,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v21);
  return (unsigned int)v8;
}
