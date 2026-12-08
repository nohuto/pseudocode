/*
 * XREFs of ?Close@CUndoManager@@UEAAJPEAUIOleParentUndoUnit@@H@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z
 *     ?Close@CCommonParentUndoUnit@@UEAAJPEAUIOleParentUndoUnit@@H@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CUndoManager::Close(CUndoManager *this, struct IOleUndoUnit *a2, int a3)
{
  unsigned int v3; // ebx
  int v7; // edx
  int v8; // edx
  CCommonParentUndoUnit *v9; // rcx
  IUnknown *v10; // r14
  __int64 v11; // rcx
  struct IUnknownVtbl *lpVtbl; // rcx
  _BOOL8 v13; // rbx
  __int64 v15; // [rsp+20h] [rbp-38h] BYREF
  int v16; // [rsp+28h] [rbp-30h] BYREF

  v3 = 0;
  if ( *((_DWORD *)this + 48) )
  {
    v7 = *((_DWORD *)this + 52);
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        if ( v8 != 1 )
        {
          return (unsigned int)-2147467259;
        }
        v9 = (CUndoManager *)((char *)this + 16);
      }
      else
      {
        v9 = (CUndoManager *)((char *)this + 104);
      }
      return (unsigned int)CCommonParentUndoUnit::Close(v9, a2, a3);
    }
    v10 = (IUnknown *)((char *)this + 216);
    v11 = *((_QWORD *)this + 27);
    if ( v11 )
    {
      v3 = (*(__int64 (__fastcall **)(__int64, struct IOleUndoUnit *))(*(_QWORD *)v11 + 64LL))(v11, a2);
      if ( v3 == 1 )
      {
        if ( !a3 )
        {
          goto LABEL_12;
        }
        lpVtbl = v10->lpVtbl;
        v15 = 0LL;
        LODWORD(v13) = 1;
        if ( (*(int (__fastcall **)(struct IUnknownVtbl *, GUID *, __int64 *))lpVtbl->QueryInterface)(
               lpVtbl,
               &GUID_df7b49a5_e292_4b38_b6df_bb4b621e7282,
               &v15) < 0 )
        {
          goto LABEL_17;
        }
        v16 = 0;
        if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v15 + 24LL))(v15, &v16) >= 0 )
        {
          v13 = v16 != 0;
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
        if ( v13 )
        {
LABEL_17:
          v3 = (*(__int64 (__fastcall **)(_QWORD, struct IUnknownVtbl *, __int64))(**((_QWORD **)this + 25) + 120LL))(
                 *((_QWORD *)this + 25),
                 v10->lpVtbl,
                 1LL);
        }
        else
        {
LABEL_12:
          v3 = 0;
        }
        SafeRelease<IViewSettings>(v10);
      }
    }
  }
  return v3;
}
