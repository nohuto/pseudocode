/*
 * XREFs of ?GameDvrRegistryChanged@GamingOverlayExperienceManager@@AEAAXXZ
 * Callers:
 *     wistd::__function::__func__lambda_2e36272fe8059ce5a0d2bac675811785__void___cdecl(enum_wil::RegistryChangeKind)_::operator()
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b82422c86d7ccda9967e06660bac40e9_____lambda_b82422c86d7ccda9967e06660bac40e9___
 */

// Hidden C++ exception states: #wind=1
void __fastcall GamingOverlayExperienceManager::GameDvrRegistryChanged(GamingOverlayExperienceManager *this)
{
  unsigned int v1; // edi
  volatile signed __int32 **v2; // rax
  __int64 v3; // rbx
  volatile signed __int32 *v4; // rcx
  volatile signed __int32 *v5; // [rsp+40h] [rbp+8h] BYREF
  GamingOverlayExperienceManager *v6; // [rsp+48h] [rbp+10h] BYREF

  v6 = this;
  v1 = *((_DWORD *)this + 397);
  v2 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b82422c86d7ccda9967e06660bac40e9_____lambda_b82422c86d7ccda9967e06660bac40e9___(
         &v5,
         &v6);
  v3 = (__int64)*v2;
  *v2 = 0LL;
  v4 = v5;
  if ( v5 )
  {
    v5 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v4);
  }
  SHTaskPoolQueueTask(3LL, 2LL, v1, 0LL, v3, 0LL);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
}
