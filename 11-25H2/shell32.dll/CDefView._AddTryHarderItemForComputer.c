/*
 * XREFs of ?_AddTryHarderItemForComputer@CDefView@@AEAAJPEAUIObjectCollection@@@Z
 * Callers:
 *     ?_AddTryHarderItemsFromView@CDefView@@AEAAJPEAUIObjectCollection@@@Z
 * Callees:
 *     ?_CurrentAutolistHasSameDisplayNameAsKnownFolder@CDefView@@AEAAHU_GUID@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CreateTryHarderItemComputer
 */

__int64 __fastcall CDefView::_AddTryHarderItemForComputer(CDefView *this, struct IObjectCollection *a2)
{
  int v4; // ebx
  IUnknown *v5; // rcx
  struct _GUID v7; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0;
  v7 = FOLDERID_ComputerFolder;
  if ( !(unsigned int)CDefView::_CurrentAutolistHasSameDisplayNameAsKnownFolder(this, &v7) )
  {
    v5 = (IUnknown *)*((_QWORD *)this + 102);
    *(_QWORD *)&v7.Data1 = 0LL;
    v4 = CreateTryHarderItemComputer(v5, (__int64)&GUID_5e8a79a2_8188_41cd_962b_9c74e3c5d20c, &v7);
    if ( v4 >= 0 )
    {
      v4 = ((__int64 (__fastcall *)(struct IObjectCollection *, _QWORD))a2->lpVtbl->AddObject)(a2, *(_QWORD *)&v7.Data1);
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v7.Data1 + 16LL))(*(_QWORD *)&v7.Data1);
    }
  }
  return (unsigned int)v4;
}
