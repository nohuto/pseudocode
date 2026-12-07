/*
 * XREFs of ?ScheduleScreenshotAndInvokeTarget@CDataTransferBrokerCallbacks@@UEAAJPEAUIDataTransferBroker@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetAnimationDuration@@YAJHHPEAK@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?query@agile_query_policy@details@wil@@SAJPEAUIAgileReference@@AEBU_GUID@@PEAPEAX@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?s_CreateAndShowTransparentOverlay@@YAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_aa9e6d4d14fea851c7e692cac16089b8_::__lambda_aa9e6d4d14fea851c7e692cac16089b8_
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aa9e6d4d14fea851c7e692cac16089b8_____lambda_aa9e6d4d14fea851c7e692cac16089b8___
 */

__int64 __fastcall CDataTransferBrokerCallbacks::ScheduleScreenshotAndInvokeTarget(
        CDataTransferBrokerCallbacks *this,
        struct IDataTransferBroker *a2)
{
  struct IAgileReference *v4; // rcx
  int v5; // edi
  int v6; // edx
  unsigned int v7; // ecx
  int AnimationDuration; // eax
  unsigned int v9; // r14d
  volatile signed __int32 *v10; // rbx
  DWORD CurrentThreadId; // esi
  volatile signed __int32 **v12; // rax
  __int64 v13; // rdi
  volatile signed __int32 *v14; // rcx
  __int64 v16; // [rsp+30h] [rbp-20h] BYREF
  volatile signed __int32 *v17; // [rsp+38h] [rbp-18h] BYREF
  struct IDataTransferBroker *v18; // [rsp+40h] [rbp-10h] BYREF
  void *v19; // [rsp+48h] [rbp-8h] BYREF
  volatile signed __int32 *v20; // [rsp+80h] [rbp+30h] BYREF
  void *v21; // [rsp+90h] [rbp+40h] BYREF
  struct IDataTransferBroker *v22; // [rsp+98h] [rbp+48h] BYREF

  v21 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v21);
  v4 = (struct IAgileReference *)*((_QWORD *)this + 21);
  if ( v4 )
  {
    v5 = wil::details::agile_query_policy::query(v4, &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e, &v21);
    if ( v5 < 0 )
    {
      goto LABEL_12;
    }
    v4 = (struct IAgileReference *)v21;
  }
  else
  {
    v21 = 0LL;
  }
  v5 = ((__int64 (__fastcall *)(struct IAgileReference *))v4->lpVtbl[9].QueryInterface)(v4);
  if ( v5 >= 0 )
  {
    s_CreateAndShowTransparentOverlay();
    LODWORD(v20) = 0;
    AnimationDuration = GetAnimationDuration(v7, v6, (unsigned int *)&v20);
    v9 = (unsigned int)v20;
    if ( AnimationDuration < 0 )
    {
      v9 = 550;
    }
    v10 = (volatile signed __int32 *)((char *)this - 64);
    v20 = v10;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v20);
    v22 = a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v22);
    v17 = v10;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v17);
    v18 = a2;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v18);
    v19 = v21;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v19);
    CurrentThreadId = GetCurrentThreadId();
    v12 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_aa9e6d4d14fea851c7e692cac16089b8_____lambda_aa9e6d4d14fea851c7e692cac16089b8___(
            &v20,
            (volatile signed __int32 *)&v17);
    v13 = (__int64)*v12;
    *v12 = 0LL;
    v14 = v20;
    v16 = v13;
    if ( v20 )
    {
      v20 = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v14);
    }
    v5 = SHTaskPoolQueueTask(1LL, 4LL, CurrentThreadId, v9, v13, 0LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
    lambda_aa9e6d4d14fea851c7e692cac16089b8_::__lambda_aa9e6d4d14fea851c7e692cac16089b8_((__int64)&v17);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22);
    if ( v10 )
    {
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
LABEL_12:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v21);
  return (unsigned int)v5;
}
