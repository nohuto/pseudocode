/*
 * XREFs of ?NotifyNewAudioProtocol@CVolumeProvider@@UEAAXKI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ForEachEndpoint@CEndpointStoreCache@@QEAAJ$$QEAV?$function@$$A6AJAEAV?$com_ptr_t@VCEndpointStore@@Uerr_returncode_policy@wil@@@wil@@@Z@std@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_fcad347b7f9f488256274e75efe67266_::_lambda_fcad347b7f9f488256274e75efe67266_
 *     std::function_long___cdecl(wil::com_ptr_t_CEndpointStore_wil::err_returncode_policy__&)_::function_long___cdecl(wil::com_ptr_t_CEndpointStore_wil::err_returncode_policy__&)___lambda_7c2c063609ae8016806722fab4a47c97__0_
 */

void __fastcall CVolumeProvider::NotifyNewAudioProtocol(CVolumeProvider *this, int a2, int a3)
{
  _QWORD *v3; // rax
  void *v4; // rcx
  _BYTE *v5; // rdx
  __int64 v6; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v7[56]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE *v8; // [rsp+68h] [rbp-20h]
  int v9; // [rsp+98h] [rbp+10h] BYREF
  int v10; // [rsp+A0h] [rbp+18h] BYREF

  v10 = a3;
  v9 = a2;
  v3 = lambda_fcad347b7f9f488256274e75efe67266_::_lambda_fcad347b7f9f488256274e75efe67266_(
         &v6,
         (__int64)&v9,
         (__int64)&v10);
  std::function_long___cdecl_wil::com_ptr_t_CEndpointStore_wil::err_returncode_policy_____::function_long___cdecl_wil::com_ptr_t_CEndpointStore_wil::err_returncode_policy_______lambda_7c2c063609ae8016806722fab4a47c97__0_(
    (__int64)v7,
    v3);
  CEndpointStoreCache::ForEachEndpoint(v4, (__int64)v7);
  if ( v8 )
  {
    v5 = v7;
    LOBYTE(v5) = v8 != v7;
    (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v8 + 32LL))(v8, v5);
  }
}
