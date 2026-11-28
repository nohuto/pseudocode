/*
 * XREFs of ?_RemoveFolders@CResultsFolder@@AEAAXXZ @ 0x18042A7CC
 * Callers:
 *     ??1CResultsFolder@@EEAA@XZ @ 0x180427168 (--1CResultsFolder@@EEAA@XZ.c)
 *     ?RemoveAll@CResultsFolder@@UEAAJXZ @ 0x180429970 (-RemoveAll@CResultsFolder@@UEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     DPA_GetPtr @ 0x18006F24C (DPA_GetPtr.c)
 *     DPA_DeleteAllPtrs @ 0x180119538 (DPA_DeleteAllPtrs.c)
 *     ?_RemoveAll@CIDLNode@@IEAAJXZ @ 0x18042A748 (-_RemoveAll@CIDLNode@@IEAAJXZ.c)
 */

void __fastcall CResultsFolder::_RemoveFolders(CResultsFolder *this)
{
  _DWORD *v2; // rbx
  int v3; // ebx
  INT_PTR v4; // rsi
  __int64 *Ptr; // rax
  __int64 *v6; // rbp
  struct _DPA *v7; // rcx

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 112));
  ILFree(*((LPITEMIDLIST *)this + 34));
  *((_QWORD *)this + 34) = 0LL;
  SafeRelease<IViewSettings>((__int64 *)this + 36);
  v2 = (_DWORD *)*((_QWORD *)this + 19);
  if ( v2 )
  {
    v3 = *v2 - 1;
    if ( v3 >= 0 )
    {
      v4 = v3;
      do
      {
        Ptr = (__int64 *)DPA_GetPtr(*((HDPA *)this + 19), v4);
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
    DPA_DeleteAllPtrs(v7);
  CIDLNode::_RemoveAll((CResultsFolder *)((char *)this + 192));
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 112));
}
