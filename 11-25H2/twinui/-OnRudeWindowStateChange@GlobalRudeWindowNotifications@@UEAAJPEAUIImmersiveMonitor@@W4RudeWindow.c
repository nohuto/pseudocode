/*
 * XREFs of ?OnRudeWindowStateChange@GlobalRudeWindowNotifications@@UEAAJPEAUIImmersiveMonitor@@W4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z @ 0x180055DC0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x180022CD0 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180050B28 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GlobalRudeWindowNotifications::OnRudeWindowStateChange(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  int CallbackArray; // eax
  unsigned int v9; // ebx
  struct IObjectArray *v10; // rsi
  unsigned int v11; // r14d
  _QWORD *v12; // rax
  _QWORD *v13; // rbx
  int v14; // esi
  struct IObjectArray *v15; // rcx
  struct IObjectArray *v17; // rcx
  struct IObjectArray *v18; // [rsp+30h] [rbp-20h] BYREF
  __int64 v19; // [rsp+38h] [rbp-18h] BYREF
  int v20; // [rsp+40h] [rbp-10h]
  __int64 v21; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  struct IObjectArray *v23; // [rsp+80h] [rbp+30h] BYREF

  v23 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
  CallbackArray = CGITRegistrationList::GetCallbackArray((RTL_SRWLOCK *)(a1 + 48), &v23);
  v9 = CallbackArray;
  if ( CallbackArray < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x35,
      (__int64)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindownotifications.cpp",
      (const char *)(unsigned int)CallbackArray);
    v17 = v23;
    if ( v23 )
    {
      v23 = 0LL;
      ((void (__fastcall *)(struct IObjectArray *))v17->lpVtbl->Release)(v17);
    }
    return v9;
  }
  else
  {
    if ( a2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    v10 = v23;
    v18 = v23;
    if ( v23 )
      ((void (__fastcall *)(struct IObjectArray *))v23->lpVtbl->AddRef)(v23);
    v19 = a2;
    if ( a2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    v20 = a3;
    v21 = a4;
    v11 = *(_DWORD *)(a1 + 96);
    v12 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
    v13 = v12;
    if ( v12 )
    {
      Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v12);
      v13[2] = 0LL;
      if ( v13 + 2 != &v18 )
      {
        v13[2] = v10;
        v18 = 0LL;
      }
      v13[3] = 0LL;
      if ( v13 + 3 != &v19 )
      {
        v13[3] = a2;
        v19 = 0LL;
      }
      *((_DWORD *)v13 + 8) = a3;
      v13[5] = a4;
      *v13 = &off_1803CFF40;
    }
    v14 = SHTaskPoolQueueTask(0LL, 2LL, v11);
    if ( v13 )
      (*(void (__fastcall **)(_QWORD *))(*v13 + 16LL))(v13);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
    if ( v14 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3D,
        (__int64)"shell\\twinui\\rudewindowmanager\\lib\\globalrudewindownotifications.cpp",
        (const char *)(unsigned int)v14);
    if ( a2 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 16LL))(a2);
    v15 = v23;
    if ( v23 )
    {
      v23 = 0LL;
      ((void (__fastcall *)(struct IObjectArray *))v15->lpVtbl->Release)(v15);
    }
    return (unsigned int)v14;
  }
}
