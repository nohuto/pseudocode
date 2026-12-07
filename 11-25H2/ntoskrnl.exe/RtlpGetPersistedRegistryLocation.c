/*
 * XREFs of RtlpGetPersistedRegistryLocation
 * Callers:
 *     RtlpEtcGetDwordFromPersistedState
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlGetPersistedStateLocation
 */

__int64 __fastcall RtlpGetPersistedRegistryLocation(PCWSTR SourceID, PCWSTR DefaultPath, WCHAR **a3, _DWORD *a4)
{
  NTSTATUS PersistedStateLocation; // eax
  NTSTATUS v9; // ebx
  ULONG BufferLengthIn; // ebx
  WCHAR *TargetPath; // rdi
  ULONG NumberOfBytes[4]; // [rsp+40h] [rbp-28h] BYREF

  NumberOfBytes[0] = 0;
  PersistedStateLocation = RtlGetPersistedStateLocation(
                             SourceID,
                             L"TargetNtPath",
                             DefaultPath,
                             LocationTypeRegistry,
                             0LL,
                             0,
                             NumberOfBytes);
  v9 = PersistedStateLocation;
  if ( PersistedStateLocation == STATUS_BUFFER_OVERFLOW )
  {
    BufferLengthIn = NumberOfBytes[0];
    TargetPath = (WCHAR *)ExAllocatePool2(POOL_FLAG_PAGED, NumberOfBytes[0], 'grtS');
    if ( TargetPath )
    {
      v9 = RtlGetPersistedStateLocation(
             SourceID,
             L"TargetNtPath",
             DefaultPath,
             LocationTypeRegistry,
             TargetPath,
             BufferLengthIn,
             NumberOfBytes);
      if ( v9 < 0 )
      {
        ExFreePoolWithTag(TargetPath, 0);
      }
      else
      {
        *a3 = TargetPath;
        if ( a4 )
        {
          *a4 = (NumberOfBytes[0] >> 1) - 1;
        }
      }
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
  else if ( PersistedStateLocation >= 0 )
  {
    return (unsigned int)-1073741823;
  }
  return (unsigned int)v9;
}
