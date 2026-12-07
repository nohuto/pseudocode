/*
 * XREFs of ??1?$Win32RawOptionalLockedItemAlways@X$1?Win32FreePool@@YAXPEAX@Z@@QEAA@XZ
 * Callers:
 *     NtUserSetSysColors
 *     NtUserSystemParametersInfo
 * Callees:
 *     PopAndFreeAlwaysW32ThreadLock
 */

void __fastcall Win32RawOptionalLockedItemAlways<void,&void Win32FreePool(void *)>::~Win32RawOptionalLockedItemAlways<void,&void Win32FreePool(void *)>(
        _QWORD *a1)
{
  if ( a1[2] != -1LL )
  {
    PopAndFreeAlwaysW32ThreadLock(a1);
    a1[2] = -1LL;
  }
}
