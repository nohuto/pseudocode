/*
 * XREFs of ??1CExecuteItem@@QEAA@XZ @ 0x1805A945C
 * Callers:
 *     ?_ExecutePathWithSite@CAutoPlayDirect@@AEAAJPEBG@Z @ 0x180304574 (-_ExecutePathWithSite@CAutoPlayDirect@@AEAAJPEBG@Z.c)
 *     ?Execute@CExecuteVerbOnProperty@@UEAAJXZ @ 0x180347140 (-Execute@CExecuteVerbOnProperty@@UEAAJXZ.c)
 *     ?Execute@COpenDefaultLocationCommand@@UEAAJXZ @ 0x18034AAE0 (-Execute@COpenDefaultLocationCommand@@UEAAJXZ.c)
 *     ?_ExecuteItemCommand@@YAXPEAUIUnknown@@PEAUIShellItem@@PEAUHWND__@@PEBG3KAEBUExecuteItemCommandLaunchProperties@@@Z @ 0x18048FF10 (-_ExecuteItemCommand@@YAXPEAUIUnknown@@PEAUIShellItem@@PEAUHWND__@@PEBG3KAEBUExecuteItemCommandL.c)
 *     _CAutoPlayDirect::_ExecutePathWithSite_::_1_::dtor$5 @ 0x180606307 (_CAutoPlayDirect--_ExecutePathWithSite_--_1_--dtor$5.c)
 *     _CExecuteVerbOnProperty::Execute_::_1_::dtor$7 @ 0x180606AD2 (_CExecuteVerbOnProperty--Execute_--_1_--dtor$7.c)
 *     _COpenDefaultLocationCommand::Execute_::_1_::dtor$1 @ 0x180606B50 (_COpenDefaultLocationCommand--Execute_--_1_--dtor$1.c)
 *     __ExecuteItemCommand_::_1_::dtor$0 @ 0x1806099CD (__ExecuteItemCommand_--_1_--dtor$0.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x18000DE1C (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 */

void __fastcall CExecuteItem::~CExecuteItem(CExecuteItem *this)
{
  CoTaskMemFree(*((LPVOID *)this + 24));
  CoTaskMemFree(*((LPVOID *)this + 25));
  SafeRelease<IViewSettings>((__int64 *)this + 21);
  SafeRelease<IViewSettings>((__int64 *)this + 22);
  SafeRelease<IViewSettings>((__int64 *)this + 23);
}
