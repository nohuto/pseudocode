/*
 * XREFs of ??0CStreamWithLayoutType@@QEAA@W4tagLAYOUTTYPE@@PEAUIStream@@@Z @ 0x1801930FC
 * Callers:
 *     ?GetLayoutDefinition@CCommonLayoutDefinition@@UEAAJPEAPEAUIUnknown@@@Z @ 0x180091A80 (-GetLayoutDefinition@CCommonLayoutDefinition@@UEAAJPEAPEAUIUnknown@@@Z.c)
 *     ?GetLayoutDefinition@CLayoutDefinition@@UEAAJPEAPEAUIUnknown@@@Z @ 0x180425800 (-GetLayoutDefinition@CLayoutDefinition@@UEAAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CStreamWithLayoutType::CStreamWithLayoutType(__int64 a1, int a2, __int64 a3)
{
  *(_DWORD *)(a1 + 16) = 1;
  *(_QWORD *)a1 = &CStreamWithLayoutType::`vftable'{for `IStream'};
  *(_DWORD *)(a1 + 20) = a2;
  *(_QWORD *)(a1 + 8) = &CStreamWithLayoutType::`vftable'{for `ILayoutType'};
  *(_QWORD *)(a1 + 24) = a3;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a3 + 8LL))(a3);
  return a1;
}
