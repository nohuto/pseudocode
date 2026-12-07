/*
 * XREFs of ?ActivateApp@PenWorkspaceDiscoverBroker@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?EnsureCallingProcessIsShellExperience@CallerIdentity@@YAJXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8c2af6ae8b3b102e9a49aa4c99ffbc73_____lambda_8c2af6ae8b3b102e9a49aa4c99ffbc73___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall PenWorkspaceDiscoverBroker::ActivateApp(
        PenWorkspaceDiscoverBroker *this,
        const unsigned __int16 *a2,
        bool *a3)
{
  int IsShellExperience; // eax
  unsigned int v5; // ebx
  int v6; // eax
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rdx
  volatile signed __int32 **v10; // rax
  __int64 v11; // rbx
  volatile signed __int32 *v12; // rcx
  DWORD CurrentThreadId; // eax
  int v14; // edi
  __int64 v16; // [rsp+38h] [rbp-9h] BYREF
  __int64 v17; // [rsp+40h] [rbp-1h]
  __int64 v18; // [rsp+48h] [rbp+7h]
  __int64 v19[3]; // [rsp+50h] [rbp+Fh] BYREF
  char v20; // [rsp+68h] [rbp+27h]
  _QWORD v21[3]; // [rsp+70h] [rbp+2Fh] BYREF
  char v22; // [rsp+88h] [rbp+47h]
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]
  volatile signed __int32 *v24; // [rsp+B8h] [rbp+77h] BYREF

  IsShellExperience = CallerIdentity::EnsureCallingProcessIsShellExperience(this, (__int64)a2, a3);
  v5 = IsShellExperience;
  if ( IsShellExperience >= 0 )
  {
    v16 = 0LL;
    v17 = 0LL;
    v18 = 0LL;
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (LPVOID *)&v16,
           (__int64)a2,
           0xFFFFFFFFFFFFFFFFuLL);
    v5 = v6;
    if ( v6 >= 0 )
    {
      v7 = v17;
      v8 = v18;
      v9 = v16;
      v16 = 0LL;
      v18 = 0LL;
      v17 = 0LL;
      v19[1] = v7;
      v19[2] = v8;
      memset(v21, 0, sizeof(v21));
      v19[0] = v9;
      v20 = 0;
      v22 = 1;
      v10 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_8c2af6ae8b3b102e9a49aa4c99ffbc73_____lambda_8c2af6ae8b3b102e9a49aa4c99ffbc73___(
              &v24,
              v19);
      v11 = (__int64)*v10;
      *v10 = 0LL;
      v12 = v24;
      if ( v24 )
      {
        v24 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(v12);
      }
      CurrentThreadId = GetCurrentThreadId();
      v14 = SHTaskPoolQueueTask(0LL, 0LL, CurrentThreadId, 0LL, v11, 0LL);
      if ( v11 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
      if ( v14 >= 0 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v21);
        v5 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          151LL,
          (__int64)"pcshell\\twinui\\penworkspace\\broker\\lib\\discoverbroker.cpp",
          (const char *)(unsigned int)v14);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v21);
        v5 = v14;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        144LL,
        (__int64)"pcshell\\twinui\\penworkspace\\broker\\lib\\discoverbroker.cpp",
        (const char *)(unsigned int)v6);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      141LL,
      (__int64)"pcshell\\twinui\\penworkspace\\broker\\lib\\discoverbroker.cpp",
      (const char *)(unsigned int)IsShellExperience);
  }
  return v5;
}
