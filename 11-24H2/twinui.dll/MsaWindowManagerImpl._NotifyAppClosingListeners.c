/*
 * XREFs of ?_NotifyAppClosingListeners@MsaWindowManagerImpl@@AEAAJXZ
 * Callers:
 *     ?AppClosing@MsaWindowManagerImpl@@UEAAJPEAUIImmersiveApplication@@@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f23464dc34e1e476ac4053c35c420903_____lambda_f23464dc34e1e476ac4053c35c420903___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall MsaWindowManagerImpl::_NotifyAppClosingListeners(MsaWindowManagerImpl *this)
{
  unsigned int v2; // edi
  volatile signed __int32 **v3; // rax
  __int64 v4; // rbx
  volatile signed __int32 *v5; // rcx
  unsigned int v6; // edi
  MsaWindowManagerImpl *v8; // [rsp+40h] [rbp+8h] BYREF
  volatile signed __int32 *v9; // [rsp+48h] [rbp+10h] BYREF
  MsaWindowManagerImpl *v10; // [rsp+50h] [rbp+18h] BYREF

  v10 = this;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v10);
  v8 = this;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v8);
  v2 = *((_DWORD *)this + 56);
  v3 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f23464dc34e1e476ac4053c35c420903_____lambda_f23464dc34e1e476ac4053c35c420903___(
         &v9,
         (volatile signed __int32 *)&v8);
  v4 = (__int64)*v3;
  *v3 = 0LL;
  v5 = v9;
  if ( v9 )
  {
    v9 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v5);
  }
  v6 = SHTaskPoolQueueTask(3LL, 2LL, v2, 0LL, v4, 0LL);
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  return v6;
}
