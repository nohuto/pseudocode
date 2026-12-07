/*
 * XREFs of NtUserSetGUISystemInformation
 * Callers:
 *     <none>
 * Callees:
 *     ?SetCopilotKeyRemap@@YA_NPEAX@Z
 *     Feature_CopilotKeyRemap__private_IsEnabledDeviceUsageNoInline
 *     UserSetLastError
 */

__int64 __fastcall NtUserSetGUISystemInformation(int a1, void *a2, int a3)
{
  __int64 v6; // rcx
  int v7; // ecx
  __int64 CurrentProcessWin32Process; // rax

  if ( (unsigned int)Feature_CopilotKeyRemap__private_IsEnabledDeviceUsageNoInline() )
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v6);
    if ( CurrentProcessWin32Process )
    {
      CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    }
    if ( (*(_BYTE *)(CurrentProcessWin32Process + 808) & 0x30) == 0x20 )
    {
      if ( a1 )
      {
        v7 = 87;
      }
      else
      {
        if ( a2 && a3 == 2 )
        {
          return (unsigned __int8)SetCopilotKeyRemap(a2);
        }
        v7 = 24;
      }
    }
    else
    {
      v7 = 5;
    }
  }
  else
  {
    v7 = 50;
  }
  UserSetLastError(v7);
  return 0LL;
}
