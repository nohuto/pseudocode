/*
 * XREFs of ?_UnRegisterForLayoutChanges@NotesManager@@AEAAJXZ
 * Callers:
 *     ?UnsubscribeFromServices@NotesManager@@EEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ?_GetLayoutManager@NotesManager@@AEAAJPEAPEAUIImmersiveLayout@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NotesManager::_UnRegisterForLayoutChanges(NotesManager *this)
{
  int LayoutManager; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IImmersiveLayout *v7; // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_DWORD *)this + 68) )
  {
    return 0LL;
  }
  v7 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v7);
  LayoutManager = NotesManager::_GetLayoutManager((RTL_SRWLOCK *)this, &v7);
  v4 = LayoutManager;
  if ( LayoutManager >= 0 )
  {
    LayoutManager = (*(__int64 (__fastcall **)(struct IImmersiveLayout *, _QWORD))(*(_QWORD *)v7 + 48LL))(
                      v7,
                      *((unsigned int *)this + 68));
    v4 = LayoutManager;
    if ( LayoutManager >= 0 )
    {
      *((_DWORD *)this + 68) = 0;
      v4 = 0;
      goto LABEL_9;
    }
    v5 = 4972LL;
  }
  else
  {
    v5 = 4971LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v5,
    (__int64)"shell\\twinui\\notes\\notesmanager\\lib\\notesmanager.cpp",
    (const char *)(unsigned int)LayoutManager);
LABEL_9:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v7);
  return v4;
}
