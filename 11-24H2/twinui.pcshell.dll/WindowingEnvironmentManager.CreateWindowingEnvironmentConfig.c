/*
 * XREFs of ?CreateWindowingEnvironmentConfig@WindowingEnvironmentManager@@UEAAJW4WindowingEnvironmentType@@PEAPEAUIWindowingEnvironmentConfig@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIWindowingEnvironmentConfig@@UIWindowingEnvironmentConfigInternal@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIWindowingEnvironmentConfig@@UIWindowingEnvironmentConfigInternal@@@123@AEBU_GUID@@PEAPEAX@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_68022f0d3b489cdc066e60d642ae628d___
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall WindowingEnvironmentManager::CreateWindowingEnvironmentConfig(RTL_SRWLOCK *a1, int a2, void **a3)
{
  RTL_SRWLOCK *v5; // rbx
  _QWORD *Ptr; // r8
  _QWORD *v7; // rax
  _QWORD *v8; // rcx
  Microsoft::WRL::FtmBase *v9; // rcx
  Microsoft::WRL::FtmBase *v10; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v12; // rcx
  int v13; // eax
  __int64 (__fastcall *v14)(Microsoft::WRL::FtmBase *, __int64, void **); // rax
  int v15; // eax
  const char *v16; // r9
  __int64 result; // rax
  int v18[2]; // [rsp+20h] [rbp-38h] BYREF
  int *v19; // [rsp+28h] [rbp-30h]
  Microsoft::WRL::FtmBase **v20; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  Microsoft::WRL::FtmBase *v22; // [rsp+60h] [rbp+8h] BYREF
  int v23; // [rsp+68h] [rbp+10h] BYREF
  RTL_SRWLOCK *v24; // [rsp+70h] [rbp+18h]

  v23 = a2;
  *a3 = 0LL;
  v22 = 0LL;
  v5 = a1 + 3;
  AcquireSRWLockShared(a1 + 3);
  Ptr = a1[4].Ptr;
  v7 = (_QWORD *)Ptr[1];
  HIDWORD(v19) = 0;
  v8 = Ptr;
  while ( !*((_BYTE *)v7 + 25) )
  {
    if ( *((_DWORD *)v7 + 8) >= v23 )
    {
      v8 = v7;
      v7 = (_QWORD *)*v7;
    }
    else
    {
      v7 = (_QWORD *)v7[2];
    }
  }
  try
  {
    if ( v8 != Ptr && !*((_BYTE *)v8 + 25) && v23 >= *((_DWORD *)v8 + 8) )
    {
      v9 = (Microsoft::WRL::FtmBase *)v8[5];
      v10 = v22;
      v22 = v9;
      if ( v9 )
      {
        (*(void (__fastcall **)(Microsoft::WRL::FtmBase *))(*(_QWORD *)v9 + 8LL))(v9);
      }
      if ( v10 )
      {
        (*(void (__fastcall **)(Microsoft::WRL::FtmBase *))(*(_QWORD *)v10 + 16LL))(v10);
      }
    }
    if ( v5 )
    {
      ReleaseSRWLockShared(v5);
    }
    if ( !v22 )
    {
      AcquireSRWLockExclusive(v5);
      v24 = v5;
      *(_QWORD *)v18 = a1 - 17;
      v19 = &v23;
      v20 = &v22;
      CurrentThreadId = GetCurrentThreadId();
      v13 = Windows::Internal::ComTaskPool::RunSynchronousTaskOnMTA__lambda_68022f0d3b489cdc066e60d642ae628d___(
              v12,
              CurrentThreadId,
              (__int64)v18);
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          102LL,
          (__int64)"pcshell\\twinui\\windowingenvironment\\lib\\windowingenvironmentmanager.cpp",
          (const char *)(unsigned int)v13,
          v18[0]);
      }
      if ( v5 )
      {
        ReleaseSRWLockExclusive(v5);
      }
    }
    v14 = **(__int64 (__fastcall ***)(Microsoft::WRL::FtmBase *, __int64, void **))v22;
    if ( v14 == Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IWindowingEnvironmentConfig,IWindowingEnvironmentConfigInternal>> )
    {
      v15 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IWindowingEnvironmentConfig,IWindowingEnvironmentConfigInternal>>(
              v22,
              (__int64)&GUID_3c32be79_d44b_4c43_b19b_12f70e686f35,
              a3);
    }
    else
    {
      v15 = v14(v22, (__int64)&GUID_3c32be79_d44b_4c43_b19b_12f70e686f35, a3);
    }
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        7294LL,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/result_macros.h",
        (const char *)(unsigned int)v15,
        v18[0]);
    }
    (*(void (__fastcall **)(Microsoft::WRL::FtmBase *))(*(_QWORD *)v22 + 24LL))(v22);
    if ( v22 )
    {
      (*(void (__fastcall **)(Microsoft::WRL::FtmBase *))(*(_QWORD *)v22 + 16LL))(v22);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(v22) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x70,
                     (unsigned int)"pcshell\\twinui\\windowingenvironment\\lib\\windowingenvironmentmanager.cpp",
                     v16);
    return (unsigned int)v22;
  }
  return result;
}
