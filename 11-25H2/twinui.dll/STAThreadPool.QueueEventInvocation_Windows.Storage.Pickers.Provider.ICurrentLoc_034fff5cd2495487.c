/*
 * XREFs of STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs__lambda_00bc7100e2758ed66a50927c71a06e62___
 * Callers:
 *     ?OnCurrentLocationRequested@CFileOpenPickerUIInternal@@UEAAJXZ
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_00bc7100e2758ed66a50927c71a06e62_::__lambda_00bc7100e2758ed66a50927c71a06e62_
 *     _lambda_00bc7100e2758ed66a50927c71a06e62_::_lambda_00bc7100e2758ed66a50927c71a06e62_
 *     _lambda_b79ae78bee079ed58be1aa7565961160_::__lambda_b79ae78bee079ed58be1aa7565961160_
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b79ae78bee079ed58be1aa7565961160_____lambda_b79ae78bee079ed58be1aa7565961160___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs__lambda_00bc7100e2758ed66a50927c71a06e62___(
        __int64 *a1,
        struct IUnknown *a2)
{
  int v3; // edi
  volatile signed __int32 **v4; // rax
  __int64 v5; // rbx
  volatile signed __int32 *v6; // rcx
  DWORD CurrentThreadId; // eax
  __int64 v9[4]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v10[2]; // [rsp+50h] [rbp-10h] BYREF
  volatile signed __int32 *v11; // [rsp+88h] [rbp+28h] BYREF
  __int64 v12; // [rsp+98h] [rbp+38h] BYREF

  v12 = 0LL;
  if ( a2 )
  {
    v3 = CMarshaledInterface::Marshal(&v12, &GUID_f9d82b04_08c4_4e0f_9532_e0ab6501a545, a2, 2);
  }
  else
  {
    v3 = 0;
  }
  if ( v3 >= 0 )
  {
    lambda_00bc7100e2758ed66a50927c71a06e62_::_lambda_00bc7100e2758ed66a50927c71a06e62_((__int64)v9, (__int64)a1);
    v10[0] = v12;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v10);
    v10[1] = 0LL;
    v4 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b79ae78bee079ed58be1aa7565961160_____lambda_b79ae78bee079ed58be1aa7565961160___(
           &v11,
           (__int64)v9);
    v5 = (__int64)*v4;
    *v4 = 0LL;
    v6 = v11;
    if ( v11 )
    {
      v11 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v6);
    }
    CurrentThreadId = GetCurrentThreadId();
    v3 = SHTaskPoolQueueTask(1LL, 0LL, CurrentThreadId, 0LL, v5, 0LL);
    if ( v5 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    lambda_b79ae78bee079ed58be1aa7565961160_::__lambda_b79ae78bee079ed58be1aa7565961160_(v9);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  lambda_00bc7100e2758ed66a50927c71a06e62_::__lambda_00bc7100e2758ed66a50927c71a06e62_(a1);
  return (unsigned int)v3;
}
