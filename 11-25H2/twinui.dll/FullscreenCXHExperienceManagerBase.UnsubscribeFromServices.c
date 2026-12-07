/*
 * XREFs of ?UnsubscribeFromServices@FullscreenCXHExperienceManagerBase@@UEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetLayoutManager@FullscreenCXHExperienceManagerBase@@AEAAJPEAPEAUIImmersiveLayout@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall FullscreenCXHExperienceManagerBase::UnsubscribeFromServices(
        RTL_SRWLOCK *this,
        struct IServiceProvider *a2)
{
  PVOID Ptr; // rcx
  RTL_SRWLOCK *v5; // rsi
  int LayoutManager; // eax
  unsigned int v7; // edi
  __int64 v8; // rdx
  int v10; // eax
  unsigned int v11; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IImmersiveLayout *v13; // [rsp+30h] [rbp+8h] BYREF

  Ptr = this[24].Ptr;
  if ( Ptr )
  {
    (*(void (__fastcall **)(PVOID, PVOID))(*(_QWORD *)Ptr + 56LL))(Ptr, this[25].Ptr);
  }
  if ( LODWORD(this[27].Ptr) )
  {
    v13 = 0LL;
    v5 = this - 5;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
    LayoutManager = FullscreenCXHExperienceManagerBase::_GetLayoutManager(this - 5, &v13);
    v7 = LayoutManager;
    if ( LayoutManager < 0 )
    {
      v8 = 69LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v8,
        (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
        (const char *)(unsigned int)LayoutManager);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
      return v7;
    }
    LayoutManager = (*(__int64 (__fastcall **)(struct IImmersiveLayout *, _QWORD))(*(_QWORD *)v13 + 48LL))(
                      v13,
                      LODWORD(this[27].Ptr));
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
    v5 = this - 5;
  }
  v10 = (*((__int64 (__fastcall **)(RTL_SRWLOCK *, struct IServiceProvider *))v5->Ptr + 11))(v5, a2);
  v11 = v10;
  if ( v10 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    73LL,
    (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\fullscreencxhexperiencemanagerbase.cpp",
    (const char *)(unsigned int)v10);
  return v11;
}
