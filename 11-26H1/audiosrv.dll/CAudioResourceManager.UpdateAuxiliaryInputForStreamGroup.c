/*
 * XREFs of ?UpdateAuxiliaryInputForStreamGroup@CAudioResourceManager@@QEAAXAEBVWeakRef@WRL@Microsoft@@_N1@Z
 * Callers:
 *     ?UpdateAuxiliaryInputForStreamGroup@@YAXAEBVWeakRef@WRL@Microsoft@@_N1@Z
 * Callees:
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@VCEndpointStore@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1EndpointCharacteristicsDescriptor@@QEAA@XZ
 *     ??_GAuxiliaryInputDescriptor@@QEAAPEAXI@Z
 *     ?InternalRelease@?$ComPtr@UISpatialAudioPositionCalc@@@WRL@Microsoft@@IEAAKXZ
 *     _lambda_3593fb65e2ef33a0322081357ec483e8_::_lambda_3593fb65e2ef33a0322081357ec483e8_
 *     _lambda_3593fb65e2ef33a0322081357ec483e8_::operator()
 *     _lambda_bc414183c797154fce5cd1ef95241cdc_::_lambda_bc414183c797154fce5cd1ef95241cdc_
 *     wil::details::lambda_call__lambda_0a90fa601980722b05f816f53ea4852a___::_lambda_call__lambda_0a90fa601980722b05f816f53ea4852a___
 *     wil::scope_exit__lambda_bc414183c797154fce5cd1ef95241cdc___
 */

// Hidden C++ exception states: #wind=11
void __fastcall CAudioResourceManager::UpdateAuxiliaryInputForStreamGroup(
        CAudioResourceManager *this,
        const struct Microsoft::WRL::WeakRef *a2,
        char a3,
        char a4)
{
  __int128 *v4; // rax
  __int64 v5; // r10
  __int64 v6; // r11
  _QWORD *v7; // rax
  int v8; // [rsp+98h] [rbp-80h] BYREF
  AuxiliaryInputDescriptor *v9; // [rsp+A0h] [rbp-78h] BYREF
  __int64 v10; // [rsp+A8h] [rbp-70h] BYREF
  __int64 v11; // [rsp+B0h] [rbp-68h] BYREF
  __int64 v12; // [rsp+B8h] [rbp-60h] BYREF
  volatile signed __int32 *v13; // [rsp+C0h] [rbp-58h] BYREF
  __int64 v14; // [rsp+C8h] [rbp-50h] BYREF
  __int64 v15; // [rsp+D0h] [rbp-48h] BYREF
  __int64 v16; // [rsp+D8h] [rbp-40h] BYREF
  _RTL_CRITICAL_SECTION *v17; // [rsp+E0h] [rbp-38h] BYREF
  _RTL_CRITICAL_SECTION *v18; // [rsp+E8h] [rbp-30h] BYREF
  _RTL_CRITICAL_SECTION *v19; // [rsp+F0h] [rbp-28h] BYREF
  __int128 v20; // [rsp+F8h] [rbp-20h] BYREF
  __int64 v21; // [rsp+108h] [rbp-10h]
  _BYTE v22[40]; // [rsp+110h] [rbp-8h] BYREF
  _QWORD v23[4]; // [rsp+138h] [rbp+20h] BYREF
  _QWORD v24[16]; // [rsp+158h] [rbp+40h] BYREF
  char v25; // [rsp+1F8h] [rbp+E0h] BYREF
  char v26; // [rsp+200h] [rbp+E8h] BYREF

  v26 = a4;
  v25 = a3;
  v8 = 0;
  v19 = 0LL;
  v18 = 0LL;
  v17 = 0LL;
  v16 = 0LL;
  v15 = 0LL;
  v14 = 0LL;
  v11 = 0LL;
  v10 = 0LL;
  v13 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  v9 = 0LL;
  v12 = 0LL;
  v4 = (__int128 *)lambda_bc414183c797154fce5cd1ef95241cdc_::_lambda_bc414183c797154fce5cd1ef95241cdc_(
                     v23,
                     (__int64)&v11,
                     (__int64)&v10,
                     (__int64)&v26,
                     (__int64)&v8);
  wil::scope_exit__lambda_bc414183c797154fce5cd1ef95241cdc___((__int64)v22, v4);
  v7 = lambda_3593fb65e2ef33a0322081357ec483e8_::_lambda_3593fb65e2ef33a0322081357ec483e8_(
         v24,
         v6,
         (__int64)&v16,
         (__int64)&v15,
         (__int64)&v11,
         (__int64)&v13,
         (__int64)&v20,
         (__int64)&v19,
         v5,
         (__int64)&v14,
         (__int64)&v18,
         (__int64)&v17,
         (__int64)&v26,
         (__int64)&v9,
         (__int64)&v10,
         (__int64)&v25,
         (__int64)&v12);
  v8 = lambda_3593fb65e2ef33a0322081357ec483e8_::operator()((__int64)v7);
  wil::details::lambda_call__lambda_0a90fa601980722b05f816f53ea4852a___::_lambda_call__lambda_0a90fa601980722b05f816f53ea4852a___((__int64)v22);
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v12);
  if ( v9 )
  {
    AuxiliaryInputDescriptor::`scalar deleting destructor'((void **)v9);
  }
  v9 = 0LL;
  EndpointCharacteristicsDescriptor::~EndpointCharacteristicsDescriptor((EndpointCharacteristicsDescriptor *)&v20);
  wil::com_ptr_t<CEndpointStore,wil::err_returncode_policy>::~com_ptr_t<CEndpointStore,wil::err_returncode_policy>(&v13);
  wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>(&v14);
  Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v15);
  Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v16);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v17);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v18);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v19);
}
