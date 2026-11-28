/*
 * XREFs of ?ScheduleScreenshotAndInvokeTarget@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@@Z @ 0x1802F0900
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C10C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?query@agile_query_policy@details@wil@@SAJPEAUIAgileReference@@AEBU_GUID@@PEAPEAX@Z @ 0x1800261D4 (-query@agile_query_policy@details@wil@@SAJPEAUIAgileReference@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180050770 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aa9e6d4d14fea851c7e692cac16089b8_____lambda_aa9e6d4d14fea851c7e692cac16089b8___ @ 0x1802EE780 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_aa9e6d4d14fea.c)
 *     _lambda_aa9e6d4d14fea851c7e692cac16089b8_::__lambda_aa9e6d4d14fea851c7e692cac16089b8_ @ 0x1802EEB90 (_lambda_aa9e6d4d14fea851c7e692cac16089b8_--__lambda_aa9e6d4d14fea851c7e692cac16089b8_.c)
 *     ?s_CreateAndShowTransparentOverlay@@YAXXZ @ 0x1802F1464 (-s_CreateAndShowTransparentOverlay@@YAXXZ.c)
 *     ?GetAnimationDuration@@YAJHHPEAK@Z @ 0x18037C84C (-GetAnimationDuration@@YAJHHPEAK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDataTransferBrokerCallbacks::ScheduleScreenshotAndInvokeTarget(
        CDataTransferBrokerCallbacks *this,
        struct IDataTransferBroker *a2)
{
  struct IAgileReference *v4; // rcx
  int v5; // edi
  int v6; // edx
  int v7; // ecx
  volatile signed __int32 *v8; // rbx
  DWORD CurrentThreadId; // esi
  volatile signed __int32 **v10; // rax
  __int64 v11; // rdi
  volatile signed __int32 *v12; // rcx
  __int64 v14; // [rsp+30h] [rbp-20h] BYREF
  volatile signed __int32 *v15; // [rsp+38h] [rbp-18h] BYREF
  struct IDataTransferBroker *v16; // [rsp+40h] [rbp-10h] BYREF
  void *v17; // [rsp+48h] [rbp-8h] BYREF
  volatile signed __int32 *v18; // [rsp+80h] [rbp+30h] BYREF
  void *v19; // [rsp+90h] [rbp+40h] BYREF
  struct IDataTransferBroker *v20; // [rsp+98h] [rbp+48h] BYREF

  v19 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
  v4 = (struct IAgileReference *)*((_QWORD *)this + 21);
  if ( v4 )
  {
    v5 = wil::details::agile_query_policy::query(v4, &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e, &v19);
    if ( v5 < 0 )
      goto LABEL_10;
    v4 = (struct IAgileReference *)v19;
  }
  else
  {
    v19 = 0LL;
  }
  v5 = ((__int64 (__fastcall *)(struct IAgileReference *))v4->__vftable[9].QueryInterface)(v4);
  if ( v5 >= 0 )
  {
    s_CreateAndShowTransparentOverlay();
    LODWORD(v18) = 0;
    GetAnimationDuration(v7, v6, (unsigned int *)&v18);
    v8 = (volatile signed __int32 *)((char *)this - 64);
    v18 = v8;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v18);
    v20 = a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v20);
    v15 = v8;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v15);
    v16 = a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v16);
    v17 = v19;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v17);
    CurrentThreadId = GetCurrentThreadId();
    v10 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aa9e6d4d14fea851c7e692cac16089b8_____lambda_aa9e6d4d14fea851c7e692cac16089b8___(
            &v18,
            (volatile signed __int32 *)&v15);
    v11 = (__int64)*v10;
    *v10 = 0LL;
    v12 = v18;
    v14 = v11;
    if ( v18 )
    {
      v18 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v12);
    }
    v5 = SHTaskPoolQueueTask(1LL, 4LL, CurrentThreadId);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    lambda_aa9e6d4d14fea851c7e692cac16089b8_::__lambda_aa9e6d4d14fea851c7e692cac16089b8_((__int64)&v15);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v20);
    if ( v8 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v8 + 16LL))(v8);
  }
LABEL_10:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
  return (unsigned int)v5;
}
