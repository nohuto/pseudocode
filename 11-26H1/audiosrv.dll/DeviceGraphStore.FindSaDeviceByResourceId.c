/*
 * XREFs of ?FindSaDeviceByResourceId@DeviceGraphStore@@YAJ_KPEAPEAUISaDeviceProxy@@@Z
 * Callers:
 *     ?ReleaseResource@CAudioResourceManager@@UEAAJ_K@Z
 * Callees:
 *     ??1?$com_ptr_t@VCEndpointStore@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?FindFirstEndpoint@CEndpointStoreCache@@QEAA?AV?$com_ptr_t@VCEndpointStore@@Uerr_returncode_policy@wil@@@wil@@$$QEAV?$function@$$A6A_NAEAV?$com_ptr_t@VCEndpointStore@@Uerr_returncode_policy@wil@@@wil@@@Z@std@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DeviceGraphStore::FindSaDeviceByResourceId(
        volatile signed __int32 **this,
        _QWORD *a2,
        struct ISaDeviceProxy **a3)
{
  _QWORD *v3; // rdx
  unsigned int v4; // ebx
  volatile signed __int32 *v6; // [rsp+20h] [rbp-60h] BYREF
  _QWORD *v7; // [rsp+28h] [rbp-58h] BYREF
  _QWORD v8[7]; // [rsp+30h] [rbp-50h] BYREF
  _QWORD *v9; // [rsp+68h] [rbp-18h]
  volatile signed __int32 **v10; // [rsp+90h] [rbp+10h] BYREF

  v10 = this;
  v7 = a2;
  *a2 = 0LL;
  v8[0] = off_180187040;
  v8[1] = &v10;
  v8[2] = &v7;
  v9 = v8;
  CEndpointStoreCache::FindFirstEndpoint(this, &v6, (__int64)v8);
  if ( v9 )
  {
    v3 = v8;
    LOBYTE(v3) = v9 != v8;
    (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v9 + 32LL))(v9, v3);
  }
  v4 = v6 == 0LL ? 0x887C001A : 0;
  wil::com_ptr_t<CEndpointStore,wil::err_returncode_policy>::~com_ptr_t<CEndpointStore,wil::err_returncode_policy>(&v6);
  return v4;
}
