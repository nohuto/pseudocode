/*
 * XREFs of NtUserSetDesktopVisualInputSink
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckCapability@UIPrivilegeIsolation@@YAJPEBG@Z
 *     ?SetDesktopInputSink@CDesktopInputSink@@SA_NPEAXAEBU_LUID@@@Z
 *     RtlCopyFromUser
 *     SetLastNtError
 *     UserSetLastError
 */

__int64 __fastcall NtUserSetDesktopVisualInputSink(void *a1, unsigned __int16 *Source)
{
  int v4; // ebx
  int v5; // eax
  __int64 v6; // rcx
  ULONG v7; // ecx
  __int64 CurrentProcessWin32Process; // rax
  struct _LUID Destination; // [rsp+60h] [rbp+18h] BYREF
  struct _LUID v11; // [rsp+68h] [rbp+20h] BYREF

  v4 = 0;
  v11 = 0LL;
  v5 = UIPrivilegeIsolation::CheckCapability(L"shellExperienceComposer", Source);
  if ( v5 < 0 )
  {
    v7 = RtlNtStatusToDosError(v5);
LABEL_3:
    UserSetLastError(v7);
    return v4;
  }
  CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v6);
  if ( CurrentProcessWin32Process )
  {
    CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
  }
  if ( (*(_BYTE *)(CurrentProcessWin32Process + 808) & 0x30) != 0x10 )
  {
    v7 = 5;
    goto LABEL_3;
  }
  if ( a1 )
  {
    Destination = 0LL;
    RtlCopyFromUser(&Destination, Source, 8uLL);
    v11 = Destination;
  }
  return (int)(unsigned __int8)CDesktopInputSink::SetDesktopInputSink(a1, &v11);
}
