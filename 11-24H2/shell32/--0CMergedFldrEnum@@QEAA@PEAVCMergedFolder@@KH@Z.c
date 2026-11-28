/*
 * XREFs of ??0CMergedFldrEnum@@QEAA@PEAVCMergedFolder@@KH@Z @ 0x1803EACE4
 * Callers:
 *     ?CMergedFldrEnum_CreateInstance@@YAJPEAVCMergedFolder@@KPEAPEAUIEnumIDList@@@Z @ 0x1803EB15C (-CMergedFldrEnum_CreateInstance@@YAJPEAVCMergedFolder@@KPEAPEAUIEnumIDList@@@Z.c)
 *     ?Clone@CMergedFldrEnum@@UEAAJPEAPEAUIEnumIDList@@@Z @ 0x1803EB280 (-Clone@CMergedFldrEnum@@UEAAJPEAPEAUIEnumIDList@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

CMergedFldrEnum *__fastcall CMergedFldrEnum::CMergedFldrEnum(
        CMergedFldrEnum *this,
        struct CMergedFolder *a2,
        int a3,
        int a4)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CMergedFldrEnum::`vftable';
  *((_QWORD *)this + 2) = a2;
  *((_DWORD *)this + 6) = a3;
  *((_DWORD *)this + 7) = a4;
  (*(void (__fastcall **)(struct CMergedFolder *))(*(_QWORD *)a2 + 8LL))(a2);
  return this;
}
