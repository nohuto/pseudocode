/*
 * XREFs of ?SetPreferredLaunchViewSize@CDataPersistence@DataPersistence@@UEAAJPEBGUtagSIZE@@@Z @ 0x1801C2C40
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
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_19135c9399c56375f44579f1d5609cec__const_&___lambda_19135c9399c56375f44579f1d5609cec__const_&_ @ 0x1801C1A78 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_19135c9399c56.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall DataPersistence::CDataPersistence::SetPreferredLaunchViewSize(
        DataPersistence::CDataPersistence *this,
        const unsigned __int16 *a2,
        struct tagSIZE a3)
{
  volatile signed __int32 *v6; // rbx
  int v7; // edi
  __int64 v8; // rdx
  char *v10; // rdi
  unsigned int v11; // r14d
  volatile signed __int32 **v12; // rax
  __int64 v13; // rsi
  volatile signed __int32 *v14; // rcx
  __int64 v15; // [rsp+30h] [rbp-20h] BYREF
  __int64 *v16; // [rsp+38h] [rbp-18h] BYREF
  __int64 v17[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  volatile signed __int32 *v19; // [rsp+88h] [rbp+38h] BYREF

  CreateRefCountedObj<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,>((__int64 *)&v19);
  v6 = v19;
  if ( !v19 )
  {
    v7 = -2147024882;
    v8 = 482LL;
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
         (__int64)(v19 + 2),
         (__int64)a2,
         0xFFFFFFFFFFFFFFFFuLL);
  if ( v7 < 0 )
  {
    v8 = 483LL;
    goto LABEL_3;
  }
  v10 = (char *)this - 152;
  v19 = (volatile signed __int32 *)((char *)this - 152);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v19);
  v16 = (__int64 *)((char *)this - 152);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v16);
  v17[0] = (__int64)v6;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v17);
  v11 = *((_DWORD *)this + 4);
  v17[1] = (__int64)a3;
  v12 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_19135c9399c56375f44579f1d5609cec__const_____lambda_19135c9399c56375f44579f1d5609cec__const___(
          &v19,
          &v16);
  v13 = (__int64)*v12;
  *v12 = 0LL;
  v14 = v19;
  v15 = v13;
  if ( v19 )
  {
    v19 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v14);
  }
  SHTaskPoolQueueTask(3LL, 2LL, v11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  lambda_e707a905210d9a5d28b6ea81db34f47e_::__lambda_e707a905210d9a5d28b6ea81db34f47e_(&v16);
  if ( v10 )
    (*(void (__fastcall **)(char *))(*(_QWORD *)v10 + 16LL))(v10);
  if ( v6 )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v6 + 16LL))(v6);
  return 0LL;
}
