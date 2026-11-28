/*
 * XREFs of ?UnsubscribeFromServices@FullscreenCXHExperienceManagerBase@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800C1900
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetLayoutManager@FullscreenCXHExperienceManagerBase@@AEAAJPEAPEAUIImmersiveLayout@@@Z @ 0x1800D896C (-_GetLayoutManager@FullscreenCXHExperienceManagerBase@@AEAAJPEAPEAUIImmersiveLayout@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall FullscreenCXHExperienceManagerBase::UnsubscribeFromServices(
        FullscreenCXHExperienceManagerBase *this,
        struct IServiceProvider *a2)
{
  __int64 v4; // rcx
  char *v5; // rsi
  int LayoutManager; // eax
  unsigned int v7; // edi
  __int64 v8; // rdx
  int v10; // eax
  unsigned int v11; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IImmersiveLayout *v13; // [rsp+30h] [rbp+8h] BYREF

  v4 = *((_QWORD *)this + 24);
  if ( v4 )
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 56LL))(v4, *((_QWORD *)this + 25));
  if ( *((_DWORD *)this + 54) )
  {
    v13 = 0LL;
    v5 = (char *)this - 40;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
    LayoutManager = FullscreenCXHExperienceManagerBase::_GetLayoutManager(
                      (FullscreenCXHExperienceManagerBase *)((char *)this - 40),
                      &v13);
    v7 = LayoutManager;
    if ( LayoutManager < 0 )
    {
      v8 = 69LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
        (const char *)(unsigned int)LayoutManager);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
      return v7;
    }
    LayoutManager = (*(__int64 (__fastcall **)(struct IImmersiveLayout *, _QWORD))(*(_QWORD *)v13 + 48LL))(
                      v13,
                      *((unsigned int *)this + 54));
    v7 = LayoutManager;
    if ( LayoutManager < 0 )
    {
      v8 = 70LL;
      goto LABEL_8;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
  }
  else
  {
    v5 = (char *)this - 40;
  }
  v10 = (*(__int64 (__fastcall **)(char *, struct IServiceProvider *))(*(_QWORD *)v5 + 88LL))(v5, a2);
  v11 = v10;
  if ( v10 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x49,
    (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
    (const char *)(unsigned int)v10);
  return v11;
}
