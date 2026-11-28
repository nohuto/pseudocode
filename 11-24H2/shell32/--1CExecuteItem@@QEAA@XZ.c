/*
 * XREFs of ??1CExecuteItem@@QEAA@XZ @ 0x18059636C
 * Callers:
 *     ?_ExecutePathWithSite@CAutoPlayDirect@@AEAAJPEBG@Z @ 0x1802FD434 (-_ExecutePathWithSite@CAutoPlayDirect@@AEAAJPEBG@Z.c)
 *     ?Execute@CExecuteVerbOnProperty@@UEAAJXZ @ 0x18033FBB0 (-Execute@CExecuteVerbOnProperty@@UEAAJXZ.c)
 *     ?Execute@COpenDefaultLocationCommand@@UEAAJXZ @ 0x180343550 (-Execute@COpenDefaultLocationCommand@@UEAAJXZ.c)
 *     ?_ExecuteItemCommand@@YAXPEAUIUnknown@@PEAUIShellItem@@PEAUHWND__@@PEBG3KAEBUExecuteItemCommandLaunchProperties@@@Z @ 0x1804847A0 (-_ExecuteItemCommand@@YAXPEAUIUnknown@@PEAUIShellItem@@PEAUHWND__@@PEBG3KAEBUExecuteItemCommandL.c)
 *     _CAutoPlayDirect::_ExecutePathWithSite_::_1_::dtor$5 @ 0x1805EF490 (_CAutoPlayDirect--_ExecutePathWithSite_--_1_--dtor$5.c)
 *     _CExecuteVerbOnProperty::Execute_::_1_::dtor$7 @ 0x1805EFC5B (_CExecuteVerbOnProperty--Execute_--_1_--dtor$7.c)
 *     _COpenDefaultLocationCommand::Execute_::_1_::dtor$1 @ 0x1805EFCD9 (_COpenDefaultLocationCommand--Execute_--_1_--dtor$1.c)
 *     __ExecuteItemCommand_::_1_::dtor$0 @ 0x1805F2B5B (__ExecuteItemCommand_--_1_--dtor$0.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 */

void __fastcall CExecuteItem::~CExecuteItem(CExecuteItem *this)
{
  CoTaskMemFree(*((LPVOID *)this + 24));
  CoTaskMemFree(*((LPVOID *)this + 25));
  SafeRelease<IViewSettings>((__int64 *)this + 21);
  SafeRelease<IViewSettings>((__int64 *)this + 22);
  SafeRelease<IViewSettings>((__int64 *)this + 23);
}
