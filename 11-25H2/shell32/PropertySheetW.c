/*
 * XREFs of PropertySheetW @ 0x18058C240
 * Callers:
 *     ?_ShowWizard@CCDBurn@@AEAAJXZ @ 0x1802597C0 (-_ShowWizard@CCDBurn@@AEAAJXZ.c)
 *     SHOpenPropSheetW @ 0x180316540 (SHOpenPropSheetW.c)
 *     ?_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z @ 0x1803EBDEC (-_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z.c)
 *     ?SetupAndRunPropertySheet@@YAII@Z @ 0x1804D36E0 (-SetupAndRunPropertySheet@@YAII@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x180190E5C (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
