/*
 * XREFs of ?_RemoveFolders@CResultsFolder@@AEAAXXZ
 * Callers:
 *     ??1CResultsFolder@@EEAA@XZ
 *     ?RemoveAll@CResultsFolder@@UEAAJXZ
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 *     ?_RemoveAll@CIDLNode@@IEAAJXZ
 *     DPA_DeleteAllPtrs
 *     DPA_GetPtr
 */

void __fastcall CResultsFolder::_RemoveFolders(CResultsFolder *this)
{
  _DWORD *v2; // rbx
  int v3; // ebx
  INT_PTR v4; // rsi
  IUnknown *Ptr; // rax
  IUnknown *v6; // rbp
  struct _DPA *v7; // rcx

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 112));
  ILFree(*((LPITEMIDLIST *)this + 34));
  *((_QWORD *)this + 34) = 0LL;
  SafeRelease<IViewSettings>((IUnknown *)this + 36);
  v2 = (_DWORD *)*((_QWORD *)this + 19);
  if ( v2 )
  {
    v3 = *v2 - 1;
    if ( v3 >= 0 )
    {
      v4 = v3;
      do
      {
        Ptr = (IUnknown *)DPA_GetPtr(*((HDPA *)this + 19), v4);
        v6 = Ptr;
        if ( Ptr )
        {
          SafeRelease<IViewSettings>(Ptr);
          LocalFree(v6);
        }
        --v4;
        --v3;
      }
      while ( v3 >= 0 );
    }
  }
  v7 = (struct _DPA *)*((_QWORD *)this + 19);
  if ( v7 )
  {
    DPA_DeleteAllPtrs(v7);
  }
  CIDLNode::_RemoveAll((CResultsFolder *)((char *)this + 192));
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 112));
}
