/*
 * XREFs of CControlPanelTasks_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ??0CTasksFolder@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?Init@CTasksFolder@@QEAAJXZ
 *     ?Release@CTasksFolder@@UEAAKXZ
 */

__int64 __fastcall CControlPanelTasks_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  int v5; // ebx
  CTasksFolder *v6; // rax
  void **v8; // rax
  void **v9; // rdi

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CTasksFolder *)operator new(0x78uLL);
  if ( v6 )
  {
    v8 = (void **)CTasksFolder::CTasksFolder(v6);
    v9 = v8;
    if ( v8 )
    {
      v5 = CTasksFolder::Init(v8);
      if ( v5 >= 0 )
      {
        v5 = QISearch(v9, &stru_18062AB60, a2, a3);
      }
      CTasksFolder::Release((CTasksFolder *)v9);
    }
  }
  return (unsigned int)v5;
}
