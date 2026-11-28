/*
 * XREFs of CControlPanelTasks_CreateInstance @ 0x1800E9F00
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ??0CTasksFolder@@QEAA@XZ @ 0x1800E9F98 (--0CTasksFolder@@QEAA@XZ.c)
 *     ?Release@CTasksFolder@@UEAAKXZ @ 0x1800EA030 (-Release@CTasksFolder@@UEAAKXZ.c)
 *     ?Init@CTasksFolder@@QEAAJXZ @ 0x1800EA2CC (-Init@CTasksFolder@@QEAAJXZ.c)
 */

__int64 __fastcall CControlPanelTasks_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  HRESULT v5; // ebx
  CTasksFolder *v6; // rax
  CTasksFolder *v8; // rax
  CTasksFolder *v9; // rdi

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CTasksFolder *)operator new(0x78uLL);
  if ( v6 )
  {
    v8 = CTasksFolder::CTasksFolder(v6);
    v9 = v8;
    if ( v8 )
    {
      v5 = CTasksFolder::Init(v8);
      if ( v5 >= 0 )
        v5 = QISearch(v9, &stru_180614120, a2, a3);
      CTasksFolder::Release(v9);
    }
  }
  return (unsigned int)v5;
}
