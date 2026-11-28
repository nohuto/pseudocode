/*
 * XREFs of STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs__lambda_00bc7100e2758ed66a50927c71a06e62___ @ 0x18029D6B4
 * Callers:
 *     ?OnCurrentLocationRequested@CFileOpenPickerUIInternal@@UEAAJXZ @ 0x18029FE30 (-OnCurrentLocationRequested@CFileOpenPickerUIInternal@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800261AC (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18004C4E4 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180050770 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b79ae78bee079ed58be1aa7565961160_____lambda_b79ae78bee079ed58be1aa7565961160___ @ 0x18029D2EC (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_b79ae78bee079.c)
 *     _lambda_00bc7100e2758ed66a50927c71a06e62_::_lambda_00bc7100e2758ed66a50927c71a06e62_ @ 0x18029DD50 (_lambda_00bc7100e2758ed66a50927c71a06e62_--_lambda_00bc7100e2758ed66a50927c71a06e62_.c)
 *     _lambda_00bc7100e2758ed66a50927c71a06e62_::__lambda_00bc7100e2758ed66a50927c71a06e62_ @ 0x18029E6A0 (_lambda_00bc7100e2758ed66a50927c71a06e62_--__lambda_00bc7100e2758ed66a50927c71a06e62_.c)
 *     _lambda_b79ae78bee079ed58be1aa7565961160_::__lambda_b79ae78bee079ed58be1aa7565961160_ @ 0x18029E730 (_lambda_b79ae78bee079ed58be1aa7565961160_--__lambda_b79ae78bee079ed58be1aa7565961160_.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall STAThreadPool::QueueEventInvocation_Windows::Storage::Pickers::Provider::ICurrentLocationRequestedEventArgs__lambda_00bc7100e2758ed66a50927c71a06e62___(
        __int64 a1,
        struct IUnknown *a2)
{
  int v3; // edi
  volatile signed __int32 **v4; // rax
  volatile signed __int32 *v5; // rbx
  volatile signed __int32 *v6; // rcx
  DWORD CurrentThreadId; // eax
  _BYTE v9[32]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v10[2]; // [rsp+50h] [rbp-10h] BYREF
  volatile signed __int32 *v11; // [rsp+88h] [rbp+28h] BYREF
  __int64 v12; // [rsp+98h] [rbp+38h] BYREF

  v12 = 0LL;
  if ( a2 )
    v3 = CMarshaledInterface::Marshal(&v12, &GUID_f9d82b04_08c4_4e0f_9532_e0ab6501a545, a2, 2);
  else
    v3 = 0;
  if ( v3 >= 0 )
  {
    lambda_00bc7100e2758ed66a50927c71a06e62_::_lambda_00bc7100e2758ed66a50927c71a06e62_(v9, a1);
    v10[0] = v12;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v10);
    v10[1] = 0LL;
    v4 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b79ae78bee079ed58be1aa7565961160_____lambda_b79ae78bee079ed58be1aa7565961160___(
           &v11,
           (__int64)v9);
    v5 = *v4;
    *v4 = 0LL;
    v6 = v11;
    if ( v11 )
    {
      v11 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v6);
    }
    CurrentThreadId = GetCurrentThreadId();
    v3 = SHTaskPoolQueueTask(1LL, 0LL, CurrentThreadId);
    if ( v5 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
    lambda_b79ae78bee079ed58be1aa7565961160_::__lambda_b79ae78bee079ed58be1aa7565961160_(v9);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  lambda_00bc7100e2758ed66a50927c71a06e62_::__lambda_00bc7100e2758ed66a50927c71a06e62_(a1);
  return (unsigned int)v3;
}
