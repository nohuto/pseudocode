/*
 * XREFs of ?_PushStack@CCommonParentUndoUnit@@AEAAJPEAUIOleUndoUnit@@@Z
 * Callers:
 *     ?Add@CCommonParentUndoUnit@@UEAAJPEAUIOleUndoUnit@@@Z
 *     ?UnmarshalInterface@CCommonParentUndoUnit@@UEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?_GetMemoryUsage@CCommonParentUndoUnit@@AEAAKPEAUIOleUndoUnit@@@Z
 *     ?_GetStackSize@CCommonParentUndoUnit@@AEAAHXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DPA_Create
 *     DPA_DeletePtr
 *     DPA_InsertPtr
 */

__int64 __fastcall CCommonParentUndoUnit::_PushStack(CCommonParentUndoUnit *this, struct IOleUndoUnit *a2)
{
  struct _DPA *v2; // rax
  unsigned int v3; // esi
  CCommonParentUndoUnit *v6; // rcx
  int MemoryUsage; // eax
  unsigned int v9; // ecx
  CCommonParentUndoUnit *v10; // rcx
  struct IOleUndoUnit *v11; // rbx
  CCommonParentUndoUnit *v12; // rcx

  v2 = (struct _DPA *)*((_QWORD *)this + 8);
  v3 = 0;
  if ( (v2 || (v2 = DPA_Create(10), (*((_QWORD *)this + 8) = v2) != 0LL)) && DPA_InsertPtr(v2, 0x7FFFFFFF, a2) != -1 )
  {
    MemoryUsage = CCommonParentUndoUnit::_GetMemoryUsage(v6, a2);
    v9 = *((_DWORD *)this + 19);
    if ( MemoryUsage + v9 < v9 )
    {
      *((_DWORD *)this + 19) = -1;
    }
    else
    {
      *((_DWORD *)this + 19) = MemoryUsage + v9;
      while ( ((int)CCommonParentUndoUnit::_GetStackSize(this) > 32 || *((_DWORD *)this + 19) > 0x1312D00u)
           && (int)CCommonParentUndoUnit::_GetStackSize(v10) > 1 )
      {
        v11 = (struct IOleUndoUnit *)DPA_DeletePtr(*((HDPA *)this + 8), 0);
        *((_DWORD *)this + 19) -= CCommonParentUndoUnit::_GetMemoryUsage(v12, v11);
        ((void (__fastcall *)(struct IOleUndoUnit *))v11->lpVtbl->Release)(v11);
      }
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
