/*
 * XREFs of ??1CSingleItemSplitDefaultCommand@@EEAA@XZ @ 0x180182EFC
 * Callers:
 *     ??_ECSingleItemSplitDefaultCommand@@EEAAPEAXI@Z @ 0x1802A1780 (--_ECSingleItemSplitDefaultCommand@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CSingleItemSplitDefaultCommand::~CSingleItemSplitDefaultCommand(CSingleItemSplitDefaultCommand *this)
{
  *(_QWORD *)this = &CSingleItemSplitDefaultCommand::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CSingleItemSplitDefaultCommand::`vftable'{for `IUICommand2'};
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 16LL))(*((_QWORD *)this + 7));
  SafeRelease<IViewSettings>((__int64 *)this + 8);
  CSimpleUICommand::~CSimpleUICommand(this);
}
