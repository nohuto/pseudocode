/*
 * XREFs of ?NotifySplashScreenDismissed@CSplashScreenEvents@@UEAAJXZ @ 0x180345DD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800261AC (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18004C4E4 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180050770 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_abe6c563be9f7426e2946c57f8c07dd4_____lambda_abe6c563be9f7426e2946c57f8c07dd4___ @ 0x180345534 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_abe6c563be9f7.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSplashScreenEvents::NotifySplashScreenDismissed(CSplashScreenEvents *this)
{
  unsigned int v1; // edi
  char *v2; // rbx
  char *v3; // rcx
  volatile signed __int32 **v4; // rax
  volatile signed __int32 *v5; // rbx
  volatile signed __int32 *v6; // rcx
  DWORD CurrentThreadId; // eax
  unsigned int v8; // esi
  __int64 v10; // [rsp+30h] [rbp-20h] BYREF
  __int64 v11; // [rsp+38h] [rbp-18h]
  __int64 v12[2]; // [rsp+40h] [rbp-10h] BYREF
  volatile signed __int32 *v13; // [rsp+60h] [rbp+10h] BYREF

  v1 = 0;
  if ( !*((_BYTE *)this + 41) )
  {
    *((_BYTE *)this + 41) = 1;
    v10 = 0LL;
    v2 = (char *)this - 16;
    CMarshaledInterface::Marshal(&v10, &GUID_ca4d975c_d4d6_43f0_97c0_0833c6391c24, (struct IUnknown *)this - 2, 2);
    v3 = 0LL;
    if ( v10 )
      v3 = v2;
    v11 = (__int64)v3;
    v12[0] = v10;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v12);
    v12[1] = v11;
    v4 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_abe6c563be9f7426e2946c57f8c07dd4_____lambda_abe6c563be9f7426e2946c57f8c07dd4___(
           &v13,
           (volatile signed __int32 *)v12);
    v5 = *v4;
    *v4 = 0LL;
    v6 = v13;
    if ( v13 )
    {
      v13 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v6);
    }
    CurrentThreadId = GetCurrentThreadId();
    v8 = SHTaskPoolQueueTask(1LL, 0LL, CurrentThreadId);
    if ( v5 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
    v1 = v8;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v12);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  }
  return v1;
}
