/*
 * XREFs of ??1CExecuteCommandBase@@MEAA@XZ @ 0x18024A7FC
 * Callers:
 *     ??_GCScfFileExecute@@UEAAPEAXI@Z @ 0x18024A890 (--_GCScfFileExecute@@UEAAPEAXI@Z.c)
 *     ??1CPlayExecute@@UEAA@XZ @ 0x1802A0F78 (--1CPlayExecute@@UEAA@XZ.c)
 *     ??_ECExecuteOpenSearchDescription@@UEAAPEAXI@Z @ 0x1802A13B0 (--_ECExecuteOpenSearchDescription@@UEAAPEAXI@Z.c)
 *     ??1COpenControlPanel@@EEAA@XZ @ 0x180322BAC (--1COpenControlPanel@@EEAA@XZ.c)
 *     ??1CDiscImageMountVerb@@UEAA@XZ @ 0x18044FEA4 (--1CDiscImageMountVerb@@UEAA@XZ.c)
 * Callees:
 *     ??$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z @ 0x1800142B4 (--$SafeRelease@UIViewSettings@@@@YAXPEAPEAUIViewSettings@@@Z.c)
 *     Str_SetPtrW @ 0x180071E70 (Str_SetPtrW.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CExecuteCommandBase::~CExecuteCommandBase(CExecuteCommandBase *this)
{
  *(_QWORD *)this = &CHelpExecute::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CExecuteCommandBase::`vftable'{for `IExecuteCommand'};
  *((_QWORD *)this + 3) = &CRunAsNewUser::`vftable'{for `IObjectWithAssociationElement'};
  *((_QWORD *)this + 4) = &CHelpExecute::`vftable'{for `IObjectWithSelection'};
  Str_SetPtrW((LPWSTR *)this + 9, 0LL);
  Str_SetPtrW((LPWSTR *)this + 10, 0LL);
  SafeRelease<IViewSettings>((__int64 *)this + 13);
  SafeRelease<IViewSettings>((__int64 *)this + 11);
  SafeRelease<IViewSettings>((__int64 *)this + 12);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IViewSettings>((__int64 *)this + 1);
}
