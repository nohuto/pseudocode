/*
 * XREFs of GetPersistedKeyPath
 * Callers:
 *     UsbDualRoleFeaturesQueryLocalMachine
 * Callees:
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_Ld
 */

__int64 __fastcall GetPersistedKeyPath(WCHAR **a1)
{
  NTSTATUS PersistedStateLocation; // ebx
  __int64 v3; // rdx
  WCHAR *TargetPath; // rdi
  __int64 BufferLengthIn; // [rsp+28h] [rbp-20h]
  __int64 BufferLengthIna; // [rsp+28h] [rbp-20h]
  PULONG BufferLengthOut; // [rsp+30h] [rbp-18h]
  SIZE_T NumberOfBytes; // [rsp+58h] [rbp+10h] BYREF

  LODWORD(NumberOfBytes) = 0;
  PersistedStateLocation = RtlGetPersistedStateLocation(
                             L"USB",
                             0LL,
                             L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Control\\USB",
                             LocationTypeRegistry,
                             0LL,
                             0,
                             (PULONG)&NumberOfBytes);
  if ( PersistedStateLocation == STATUS_BUFFER_OVERFLOW )
  {
    TargetPath = (WCHAR *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)NumberOfBytes, 'UDRF');
    if ( TargetPath )
    {
      PersistedStateLocation = RtlGetPersistedStateLocation(
                                 L"USB",
                                 0LL,
                                 L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Control\\USB",
                                 LocationTypeRegistry,
                                 TargetPath,
                                 NumberOfBytes,
                                 0LL);
      if ( PersistedStateLocation >= 0 )
      {
        *a1 = TargetPath;
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(BufferLengthIna) = PersistedStateLocation;
          WPP_RECORDER_SF_d(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            1u,
            0xCu,
            &WPP_5169c4c8089132207a438b4341aed5b6_Traceguids,
            BufferLengthIna);
        }
        ExFreePoolWithTag(TargetPath, 0);
      }
    }
    else
    {
      PersistedStateLocation = STATUS_INSUFFICIENT_RESOURCES;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(BufferLengthOut) = -1073741670;
        LODWORD(BufferLengthIn) = NumberOfBytes;
        WPP_RECORDER_SF_Ld(
          WPP_GLOBAL_Control->AutoLogContext,
          v3,
          1u,
          0xBu,
          &WPP_5169c4c8089132207a438b4341aed5b6_Traceguids,
          BufferLengthIn,
          BufferLengthOut);
      }
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(BufferLengthIn) = PersistedStateLocation;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      1u,
      0xAu,
      &WPP_5169c4c8089132207a438b4341aed5b6_Traceguids,
      BufferLengthIn);
  }
  return (unsigned int)PersistedStateLocation;
}
