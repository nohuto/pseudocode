/*
 * XREFs of KGetAppModelStateSeparatedRegKeyPath @ 0x1800E4178
 * Callers:
 *     KIsSideloadingEnabled @ 0x1800E3AE8 (KIsSideloadingEnabled.c)
 *     KIsUnlockSettingEnabled @ 0x1800E3EF8 (KIsUnlockSettingEnabled.c)
 *     KSetIsUnlockSettingEnabled @ 0x18012EBFC (KSetIsUnlockSettingEnabled.c)
 * Callees:
 *     FreeEnvironmentStringsW @ 0x18003D880 (FreeEnvironmentStringsW.c)
 */

__int64 __fastcall KGetAppModelStateSeparatedRegKeyPath(
        PCWSTR SourceID,
        PCWSTR DefaultPath,
        PUNICODE_STRING DestinationString)
{
  NTSTATUS PersistedStateLocation; // eax
  NTSTATUS inited; // ebx
  WCHAR *TargetPath; // rdi
  SIZE_T Size; // [rsp+70h] [rbp+18h] BYREF

  LODWORD(Size) = 0;
  if ( DestinationString )
  {
    PersistedStateLocation = RtlGetPersistedStateLocation(
                               SourceID,
                               L"TargetNtPath",
                               DefaultPath,
                               LocationTypeRegistry,
                               0LL,
                               0,
                               (PULONG)&Size);
    inited = PersistedStateLocation;
    if ( PersistedStateLocation >= 0 )
    {
      return (unsigned int)-1073741823;
    }
    else if ( PersistedStateLocation == -2147483643 )
    {
      TargetPath = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)Size);
      if ( TargetPath )
      {
        inited = RtlGetPersistedStateLocation(
                   SourceID,
                   L"TargetNtPath",
                   DefaultPath,
                   LocationTypeRegistry,
                   TargetPath,
                   Size,
                   (PULONG)&Size);
        if ( inited < 0 || (inited = RtlInitUnicodeStringEx(DestinationString, TargetPath), inited < 0) )
          FreeEnvironmentStringsW(TargetPath);
      }
      else
      {
        return (unsigned int)-1073741670;
      }
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)inited;
}
