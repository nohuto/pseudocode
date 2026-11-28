/*
 * XREFs of CTaskConditionCombiner_CreateInstance @ 0x1803E7FB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800113C0 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     DPA_Create @ 0x18006C158 (DPA_Create.c)
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ??0CTaskConditionBase@@QEAA@XZ @ 0x1801A63EC (--0CTaskConditionBase@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CTaskConditionCombiner_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // edi
  CTaskConditionBase *v6; // rax
  __int64 v7; // rbx
  __int64 (__fastcall **v8)(__int64, __int64, _QWORD *); // rax
  __int64 v10; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CTaskConditionBase *)operator new(0x28uLL);
  v7 = (__int64)v6;
  if ( v6 )
  {
    CTaskConditionBase::CTaskConditionBase(v6);
    *(_QWORD *)v7 = &CTaskConditionCombiner::`vftable'{for `CTaskConditionBase'};
    *(_QWORD *)(v7 + 16) = &CTaskConditionCombiner::`vftable'{for `ITaskConditionCombiner'};
    *(_QWORD *)(v7 + 32) = 0LL;
    *(_DWORD *)(v7 + 24) = 1;
    *(_QWORD *)(v7 + 32) = DPA_Create(3);
    v8 = *(__int64 (__fastcall ***)(__int64, __int64, _QWORD *))v7;
    v10 = v7;
    v5 = (*v8)(v7, a2, a3);
  }
  else
  {
    v10 = 0LL;
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v10);
  return v5;
}
