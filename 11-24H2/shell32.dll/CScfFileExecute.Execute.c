/*
 * XREFs of ?Execute@CScfFileExecute@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetSelectedItem@CExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z
 *     ?_SelectionCount@CExecuteCommandBase@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ShellExecCommandFile
 */

__int64 __fastcall CScfFileExecute::Execute(CScfFileExecute *this)
{
  CExecuteCommandBase *v1; // rbp
  int SelectedItem; // ebx
  unsigned int v3; // edi
  unsigned int v4; // esi
  const struct _GUID *v5; // r8
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-28h] BYREF
  IUnknown *punk; // [rsp+28h] [rbp-20h] BYREF

  v1 = (CScfFileExecute *)((char *)this - 16);
  SelectedItem = -2147418113;
  v3 = 0;
  v4 = CExecuteCommandBase::_SelectionCount((CScfFileExecute *)((char *)this - 16));
  if ( v4 )
  {
    do
    {
      punk = 0LL;
      SelectedItem = CExecuteCommandBase::_GetSelectedItem(v1, v3, v5, (void **)&punk);
      if ( SelectedItem >= 0 )
      {
        ppidl = 0LL;
        SelectedItem = SHGetIDListFromObject(punk, &ppidl);
        if ( SelectedItem >= 0 )
        {
          ShellExecCommandFile(ppidl);
          ILFree(ppidl);
        }
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
      ++v3;
    }
    while ( v3 < v4 );
  }
  return (unsigned int)SelectedItem;
}
