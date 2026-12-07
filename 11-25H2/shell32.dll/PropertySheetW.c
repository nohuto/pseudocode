/*
 * XREFs of PropertySheetW
 * Callers:
 *     ?_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z
 *     ?_ShowWizard@CCDBurn@@AEAAJXZ
 *     ?SetupAndRunPropertySheet@@YAII@Z
 *     SHOpenPropSheetW
 * Callees:
 *     _GetProcFromComCtl32
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

INT_PTR __stdcall PropertySheetW(LPCPROPSHEETHEADERW a1)
{
  __int64 v1; // rax
  INT_PTR v2; // rbx
  ULONG_PTR Cookie; // [rsp+38h] [rbp+10h] BYREF

  v1 = qword_18075DB50;
  v2 = 0LL;
  if ( qword_18075DB50 == -1 )
  {
    GetProcFromComCtl32(&qword_18075DB50, "PropertySheetW");
    v1 = qword_18075DB50;
  }
  if ( v1 )
  {
    Cookie = 0LL;
    ActivateActCtx(0LL, &Cookie);
    v2 = ((__int64 (__fastcall *)(LPCPROPSHEETHEADERW))qword_18075DB50)(a1);
    DeactivateActCtx(0, Cookie);
  }
  return v2;
}
