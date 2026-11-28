/*
 * XREFs of ?_IsItemAutoCached@CQueryCscPropertyInfoTask@@AEAAJPEAUIOfflineFilesItem@@PEAH@Z @ 0x1802AE028
 * Callers:
 *     ?_Exec@CQueryCscPropertyInfoTask@@EEAAJPEAVCCscComTaskContext@@@Z @ 0x1802AC8E0 (-_Exec@CQueryCscPropertyInfoTask@@EEAAJPEAVCCscComTaskContext@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CQueryCscPropertyInfoTask::_IsItemAutoCached(
        CQueryCscPropertyInfoTask *this,
        struct IOfflineFilesItem *a2,
        int *a3)
{
  struct IOfflineFilesItemVtbl *lpVtbl; // rax
  int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+28h] [rbp-20h] BYREF

  *a3 = 0;
  lpVtbl = a2->lpVtbl;
  v7 = 0LL;
  v8 = 0;
  v5 = ((__int64 (__fastcall *)(struct IOfflineFilesItem *, GUID *, __int64 *))lpVtbl->QueryInterface)(
         a2,
         &GUID_7bcc43e7_31ce_4ca4_8ccd_1cff2dc494da,
         &v7);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 32LL))(v7, &v8);
    if ( (unsigned int)(v8 - 3) <= 1 )
      *a3 = 1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v5;
}
