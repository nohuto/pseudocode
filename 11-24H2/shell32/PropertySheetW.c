/*
 * XREFs of PropertySheetW @ 0x18057BC90
 * Callers:
 *     ?_ShowWizard@CCDBurn@@AEAAJXZ @ 0x18025CEA0 (-_ShowWizard@CCDBurn@@AEAAJXZ.c)
 *     SHOpenPropSheetW @ 0x18030F570 (SHOpenPropSheetW.c)
 *     ?_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z @ 0x1803E3A6C (-_FileProperties@CBitBucket@@AEAAXPEAUIDataObject@@@Z.c)
 *     ?SetupAndRunPropertySheet@@YAII@Z @ 0x1804C7B00 (-SetupAndRunPropertySheet@@YAII@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1801977FC (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

INT_PTR __stdcall PropertySheetW(LPCPROPSHEETHEADERW a1)
{
  __int64 v1; // rax
  INT_PTR v2; // rbx
  ULONG_PTR Cookie; // [rsp+38h] [rbp+10h] BYREF

  v1 = qword_1807429B8;
  v2 = 0LL;
  if ( qword_1807429B8 == -1 )
  {
    GetProcFromComCtl32(&qword_1807429B8, "PropertySheetW");
    v1 = qword_1807429B8;
  }
  if ( v1 )
  {
    Cookie = 0LL;
    ActivateActCtx(0LL, &Cookie);
    v2 = ((__int64 (__fastcall *)(LPCPROPSHEETHEADERW))qword_1807429B8)(a1);
    DeactivateActCtx(0, Cookie);
  }
  return v2;
}
