/*
 * XREFs of CHolographicInteropTaskQueue::ProcessPendingMessages__lambda_db6293ec4389496e05a5db7898b72386___
 * Callers:
 *     ?PreRender@CComposition@@IEAAJPEA_N@Z
 *     ?PreRender@CHolographicManager@@UEAAXXZ
 * Callees:
 *     ?ClearMessage@CHolographicInteropTaskQueue@@AEAAXPEAUMESSAGE@1@@Z
 *     ?EnsureInteropRenderTarget@CHolographicManager@@AEAAJXZ
 *     ?ReleaseInteropRenderTarget@CHolographicManager@@AEAAXXZ
 *     ?ReleaseInteropTextures@CHolographicManager@@QEAAXXZ
 *     ?ResetEvent@details@wil@@YAXPEAX@Z
 *     ?ReverseList@CHolographicInteropTaskQueue@@AEAAPEAU_SLIST_ENTRY@@PEAU2@@Z
 */

PSLIST_ENTRY __fastcall CHolographicInteropTaskQueue::ProcessPendingMessages__lambda_db6293ec4389496e05a5db7898b72386___(
        __int64 a1,
        __int64 *a2)
{
  struct _SLIST_ENTRY *v4; // rax
  CHolographicInteropTaskQueue *v5; // rcx
  PSLIST_ENTRY result; // rax
  CHolographicInteropTaskQueue *v7; // rcx
  _QWORD *p_Next; // rsi
  _SLIST_HEADER *v9; // r14
  __int64 v10; // rbp
  _QWORD *v11; // rbx
  _QWORD *v12; // rdi
  __int64 v13; // [rsp+40h] [rbp+8h]

  wil::details::ResetEvent(*(wil::details **)(a1 + 48), a2);
  v4 = InterlockedFlushSList((PSLIST_HEADER)(a1 + 16));
  result = CHolographicInteropTaskQueue::ReverseList(v5, v4);
  p_Next = &result->Next;
  if ( result )
  {
    v9 = (_SLIST_HEADER *)(a1 + 32);
    do
    {
      v10 = *a2;
      v11 = p_Next;
      p_Next = (_QWORD *)*p_Next;
      if ( *((_DWORD *)v11 + 2) == 19 )
      {
        v12 = (_QWORD *)(v10 + 68);
        v7 = (CHolographicInteropTaskQueue *)*((unsigned int *)v11 + 8);
        LODWORD(v13) = *((_DWORD *)v11 + 8);
        HIDWORD(v13) = *((_DWORD *)v11 + 6);
        if ( __PAIR64__(HIDWORD(v13), (unsigned int)v7) != *(_QWORD *)(v10 + 68) )
        {
          CHolographicManager::ReleaseInteropRenderTarget((CHolographicManager *)v10);
          CHolographicManager::ReleaseInteropTextures((CHolographicManager *)v10);
          *v12 = v13;
          if ( (int)CHolographicManager::EnsureInteropRenderTarget((struct CComposition **)v10) < 0 )
          {
            *v12 = 0LL;
          }
        }
      }
      CHolographicInteropTaskQueue::ClearMessage(v7, (struct MESSAGE *)v11);
      result = InterlockedPushEntrySList(v9, (PSLIST_ENTRY)v11);
    }
    while ( p_Next );
  }
  return result;
}
