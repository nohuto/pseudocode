/*
 * XREFs of PiControlCopyUserModeCallersBuffer
 * Callers:
 *     NtPlugPlayControl
 *     PiControlGetDeviceInterfaceEnabled
 *     PiControlGetPropertyData
 *     PiControlGetRelatedDevice
 *     PiControlGetSetDeviceStatus
 *     PiControlMakeUserModeCallersCopy
 * Callees:
 *     ExRaiseAccessViolation
 *     ExRaiseDatatypeMisalignment
 *     memmove
 */

__int64 __fastcall PiControlCopyUserModeCallersBuffer(
        char *a1,
        const void *a2,
        unsigned int a3,
        int a4,
        char a5,
        int a6)
{
  unsigned __int64 v7; // r11
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rcx

  if ( a5 )
  {
    if ( a6 )
    {
      if ( a3 )
      {
        if ( ((a4 - 1) & (unsigned int)a2) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
      }
    }
    else if ( a3 )
    {
      v7 = (unsigned __int64)a1;
      if ( ((a4 - 1) & (unsigned int)a1) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v8 = (unsigned __int64)&a1[a3 - 1];
      if ( (unsigned __int64)a1 > v8 || v8 >= 0x7FFFFFFF0000LL )
      {
        ExRaiseAccessViolation();
      }
      v9 = (v8 & 0xFFFFFFFFFFFFF000uLL) + 4096;
      do
      {
        *(_BYTE *)v7 = *(_BYTE *)v7;
        v7 = (v7 & 0xFFFFFFFFFFFFF000uLL) + 4096;
      }
      while ( v7 != v9 );
    }
    else
    {
      a3 = 0;
    }
    memmove(a1, a2, a3);
    return 0LL;
  }
  else
  {
    memmove(a1, a2, a3);
    return 0LL;
  }
}
