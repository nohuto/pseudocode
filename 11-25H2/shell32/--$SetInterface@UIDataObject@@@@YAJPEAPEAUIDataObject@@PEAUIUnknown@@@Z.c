/*
 * XREFs of ??$SetInterface@UIDataObject@@@@YAJPEAPEAUIDataObject@@PEAUIUnknown@@@Z @ 0x18006349C
 * Callers:
 *     ??0CCopyThread@@QEAA@PEAUIUnknown@@PEBGPEAUIDataObject@@K1@Z @ 0x1804C06C0 (--0CCopyThread@@QEAA@PEAUIUnknown@@PEBGPEAUIDataObject@@K1@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SetInterface<IDataObject>(__int64 *a1, __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *))
{
  SafeRelease<IViewSettings>(a1);
  if ( a2 )
    return (**a2)(a2, &GUID_0000010e_0000_0000_c000_000000000046, a1);
  else
    return 2147500034LL;
}
