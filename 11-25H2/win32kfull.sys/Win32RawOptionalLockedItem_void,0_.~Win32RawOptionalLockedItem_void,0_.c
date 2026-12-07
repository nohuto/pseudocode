/*
 * XREFs of ??1?$Win32RawOptionalLockedItem@X$0A@@@QEAA@XZ
 * Callers:
 *     EditionCreateWindowStationEntryPointEx
 *     xxxValidateClassAndSize
 * Callees:
 *     PopAndFreeW32ThreadLock
 */

void __fastcall Win32RawOptionalLockedItem<void,0>::~Win32RawOptionalLockedItem<void,0>(_QWORD *a1, __int64 a2)
{
  if ( a1[2] != -1LL )
  {
    PopAndFreeW32ThreadLock(a1, a2);
    a1[2] = -1LL;
  }
}
