/*
 * XREFs of ??1RunDlgEditAccessible@@UEAA@XZ @ 0x1802B4880
 * Callers:
 *     ??_ERunDlgEditAccessible@@UEAAPEAXI@Z @ 0x1802B4FA0 (--_ERunDlgEditAccessible@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall RunDlgEditAccessible::~RunDlgEditAccessible(RunDlgEditAccessible *this)
{
  *(_QWORD *)this = &RunDlgEditAccessible::`vftable'{for `IAccessible'};
  *((_QWORD *)this + 1) = &CAccessibleExWrapperBase::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 2) = &CAccessibleExWrapperBase::`vftable'{for `IEnumVARIANT'};
  *((_QWORD *)this + 7) = &CAccessibleExWrapperBase::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 8) = &RunDlgEditAccessible::`vftable'{for `IAccessibleEx'};
  *((_QWORD *)this + 9) = &RunDlgEditAccessible::`vftable'{for `IRawElementProviderSimple'};
  CAccessibleWrapperBase::~CAccessibleWrapperBase(this);
}
