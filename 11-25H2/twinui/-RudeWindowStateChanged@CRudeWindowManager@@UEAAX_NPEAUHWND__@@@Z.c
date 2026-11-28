/*
 * XREFs of ?RudeWindowStateChanged@CRudeWindowManager@@UEAAX_NPEAUHWND__@@@Z @ 0x1800990F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18001C11C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x180022CD0 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_6c56532664adc161c6f3b171024301e1___ @ 0x180099234 (Windows--Internal--ComTaskPool--QueueTask__lambda_6c56532664adc161c6f3b171024301e1___.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CRudeWindowManager::RudeWindowStateChanged(CRudeWindowManager *this, unsigned __int8 a2, HWND a3)
{
  int v5; // r14d
  int v6; // eax
  int CallbackArray; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // eax
  struct IObjectArray *v11; // rcx
  struct IObjectArray *v12; // [rsp+30h] [rbp-20h] BYREF
  int v13; // [rsp+38h] [rbp-18h]
  HWND v14; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  struct IObjectArray *v16; // [rsp+70h] [rbp+20h] BYREF

  v5 = a2;
  if ( *((_BYTE *)this + 56) != a2 || *((HWND *)this + 6) != a3 )
  {
    *((_BYTE *)this + 56) = a2;
    *((_QWORD *)this + 6) = a3;
    *((_DWORD *)this + 15) = a2;
    v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, HWND))(**((_QWORD **)this + 16) + 24LL))(
           *((_QWORD *)this + 16),
           *((_QWORD *)this + 15),
           a2,
           a3);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x6A,
        (__int64)"shell\\twinui\\rudewindowmanager\\lib\\rudewindowmanager.cpp",
        (const char *)(unsigned int)v6);
    v16 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v16);
    CallbackArray = CGITRegistrationList::GetCallbackArray((RTL_SRWLOCK *)this + 8, &v16);
    if ( CallbackArray < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x6D,
        (__int64)"shell\\twinui\\rudewindowmanager\\lib\\rudewindowmanager.cpp",
        (const char *)(unsigned int)CallbackArray);
    }
    else
    {
      v12 = v16;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v12);
      v13 = v5;
      v14 = a3;
      v10 = Windows::Internal::ComTaskPool::QueueTask__lambda_6c56532664adc161c6f3b171024301e1___(
              v9,
              v8,
              *((unsigned int *)this + 28),
              &v12);
      if ( v10 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x76,
          (__int64)"shell\\twinui\\rudewindowmanager\\lib\\rudewindowmanager.cpp",
          (const char *)(unsigned int)v10);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v12);
    }
    v11 = v16;
    if ( v16 )
    {
      v16 = 0LL;
      ((void (__fastcall *)(struct IObjectArray *))v11->lpVtbl->Release)(v11);
    }
  }
}
