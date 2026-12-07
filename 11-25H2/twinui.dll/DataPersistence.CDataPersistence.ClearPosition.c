/*
 * XREFs of ?ClearPosition@CDataPersistence@DataPersistence@@UEAAJPEBG0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateRefCountedObj@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@WRL@Microsoft@@XZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _lambda_b250194da9e84a13c341162b6015d89d_::__lambda_b250194da9e84a13c341162b6015d89d_
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b250194da9e84a13c341162b6015d89d__const_&___lambda_b250194da9e84a13c341162b6015d89d__const_&_
 */

__int64 __fastcall DataPersistence::CDataPersistence::ClearPosition(
        DataPersistence::CDataPersistence *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  LPVOID *v6; // rbx
  int v7; // eax
  unsigned int v8; // edi
  LPVOID *v10; // rdi
  int v11; // eax
  unsigned int v12; // esi
  char *v13; // rsi
  unsigned int v14; // r15d
  volatile signed __int32 **v15; // rax
  __int64 v16; // r14
  volatile signed __int32 *v17; // rcx
  __int64 v18; // [rsp+30h] [rbp-20h] BYREF
  __int64 *v19; // [rsp+38h] [rbp-18h] BYREF
  LPVOID *v20; // [rsp+40h] [rbp-10h] BYREF
  LPVOID *v21; // [rsp+48h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  LPVOID *v23; // [rsp+88h] [rbp+38h] BYREF

  CreateRefCountedObj<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,>((__int64 *)&v23);
  v6 = v23;
  if ( !v23 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      318LL,
      (__int64)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
  v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         v23 + 1,
         (__int64)a2,
         0xFFFFFFFFFFFFFFFFuLL);
  v8 = v7;
  if ( v7 >= 0 )
  {
    CreateRefCountedObj<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,>((__int64 *)&v23);
    v10 = v23;
    if ( !v23 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        322LL,
        (__int64)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
        (const char *)0x8007000ELL);
      if ( v6 )
      {
        (*((void (__fastcall **)(LPVOID *))*v6 + 2))(v6);
      }
      return 2147942414LL;
    }
    v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            v23 + 1,
            (__int64)a3,
            0xFFFFFFFFFFFFFFFFuLL);
    v12 = v11;
    if ( v11 >= 0 )
    {
      v13 = (char *)this - 144;
      v23 = (LPVOID *)((char *)this - 144);
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v23);
      v19 = (__int64 *)((char *)this - 144);
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v19);
      v20 = v6;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v20);
      v21 = v10;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v21);
      v14 = *((_DWORD *)this + 6);
      v15 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_b250194da9e84a13c341162b6015d89d__const_____lambda_b250194da9e84a13c341162b6015d89d__const___(
              (volatile signed __int32 **)&v23,
              &v19);
      v16 = (__int64)*v15;
      *v15 = 0LL;
      v17 = (volatile signed __int32 *)v23;
      v18 = v16;
      if ( v23 )
      {
        v23 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v17);
      }
      SHTaskPoolQueueTask(3LL, 2LL, v14, 0LL, v16, 0LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      lambda_b250194da9e84a13c341162b6015d89d_::__lambda_b250194da9e84a13c341162b6015d89d_(&v19);
      if ( v13 )
      {
        (*(void (__fastcall **)(char *))(*(_QWORD *)v13 + 16LL))(v13);
      }
      if ( v10 )
      {
        (*((void (__fastcall **)(LPVOID *))*v10 + 2))(v10);
      }
      if ( v6 )
      {
        (*((void (__fastcall **)(LPVOID *))*v6 + 2))(v6);
      }
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        323LL,
        (__int64)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
        (const char *)(unsigned int)v11);
      if ( v10 )
      {
        (*((void (__fastcall **)(LPVOID *))*v10 + 2))(v10);
      }
      if ( v6 )
      {
        (*((void (__fastcall **)(LPVOID *))*v6 + 2))(v6);
      }
      return v12;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      319LL,
      (__int64)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
      (const char *)(unsigned int)v7);
    if ( v6 )
    {
      (*((void (__fastcall **)(LPVOID *))*v6 + 2))(v6);
    }
    return v8;
  }
}
