/*
 * XREFs of ?SetPreferredLaunchWindowingMode@CDataPersistence@DataPersistence@@UEAAJPEBGW4PREFERRED_LAUNCH_WINDOWING_MODE@@@Z @ 0x1801C2DA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C10C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180050770 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800588D0 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$CreateRefCountedObj@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@WRL@Microsoft@@XZ @ 0x180058DD8 (--$CreateRefCountedObj@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@.c)
 *     _lambda_e707a905210d9a5d28b6ea81db34f47e_::__lambda_e707a905210d9a5d28b6ea81db34f47e_ @ 0x1800C0F10 (_lambda_e707a905210d9a5d28b6ea81db34f47e_--__lambda_e707a905210d9a5d28b6ea81db34f47e_.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e1d47f5d45fa2dd52b3d6a62ffd73ca2__const_&___lambda_e1d47f5d45fa2dd52b3d6a62ffd73ca2__const_&_ @ 0x1801C1BF0 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_e1d47f5d45fa2.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall DataPersistence::CDataPersistence::SetPreferredLaunchWindowingMode(__int64 a1, __int64 a2, int a3)
{
  volatile signed __int32 *v6; // rbx
  int v7; // edi
  __int64 v8; // rdx
  __int64 v10; // rdi
  unsigned int v11; // r14d
  volatile signed __int32 **v12; // rax
  __int64 v13; // rsi
  volatile signed __int32 *v14; // rcx
  __int64 v15; // [rsp+30h] [rbp-20h] BYREF
  __int64 *v16; // [rsp+38h] [rbp-18h] BYREF
  volatile signed __int32 *v17; // [rsp+40h] [rbp-10h] BYREF
  int v18; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  volatile signed __int32 *v20; // [rsp+88h] [rbp+38h] BYREF

  CreateRefCountedObj<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,>((__int64 *)&v20);
  v6 = v20;
  if ( !v20 )
  {
    v7 = -2147024882;
    v8 = 433LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
      (const char *)(unsigned int)v7);
    if ( v6 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
    return (unsigned int)v7;
  }
  v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)(v20 + 2),
         a2,
         0xFFFFFFFFFFFFFFFFuLL);
  if ( v7 < 0 )
  {
    v8 = 434LL;
    goto LABEL_3;
  }
  v10 = a1 - 152;
  v20 = (volatile signed __int32 *)(a1 - 152);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v20);
  v16 = (__int64 *)(a1 - 152);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v16);
  v17 = v6;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v17);
  v18 = a3;
  v11 = *(_DWORD *)(a1 + 16);
  v12 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e1d47f5d45fa2dd52b3d6a62ffd73ca2__const_____lambda_e1d47f5d45fa2dd52b3d6a62ffd73ca2__const___(
          &v20,
          (__int64)&v16);
  v13 = (__int64)*v12;
  *v12 = 0LL;
  v14 = v20;
  v15 = v13;
  if ( v20 )
  {
    v20 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v14);
  }
  SHTaskPoolQueueTask(3LL, 2LL, v11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  lambda_e707a905210d9a5d28b6ea81db34f47e_::__lambda_e707a905210d9a5d28b6ea81db34f47e_(&v16);
  if ( v10 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  if ( v6 )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
  return 0LL;
}
