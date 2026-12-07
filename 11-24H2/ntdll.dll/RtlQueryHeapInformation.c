/*
 * XREFs of RtlQueryHeapInformation
 * Callers:
 *     RtlpExtendedHeapInformationWorkerThread
 *     RtlpGetHeapTag
 *     RtlpHpStackTraceEtwCallback
 *     RtlpReadProcessHeaps
 *     RtlQueryProcessHeapInformation
 * Callees:
 *     RtlpHpStackTraceSerialize
 *     RtlpHpTagQueryTags
 *     RtlpQueryExtendedHeapInformation
 *     RtlpQueryMemoryUsageInformation
 */

NTSTATUS RtlQueryHeapInformation(
        HANDLE HeapHandle,
        HEAP_INFORMATION_CLASS HeapInformationClass,
        PVOID HeapInformation,
        SIZE_T HeapInformationLength,
        PSIZE_T ReturnLength)
{
  NTSTATUS v6; // r9d
  NTSTATUS v8; // r9d

  if ( HeapInformationClass == -2147483647 )
  {
    if ( HeapInformationLength >= 8 )
    {
      *(_QWORD *)HeapInformation = &RtlpHeapFailureInfo;
      v8 = 0;
      if ( ReturnLength )
      {
        *ReturnLength = 8LL;
      }
    }
    else
    {
      if ( ReturnLength )
      {
        *ReturnLength = 8LL;
      }
      return STATUS_BUFFER_TOO_SMALL;
    }
    return v8;
  }
  else
  {
    v6 = 0;
    if ( HeapInformationClass )
    {
      switch ( HeapInformationClass )
      {
        case 2:
          if ( HeapInformationLength >= 0x58 )
          {
            return RtlpQueryExtendedHeapInformation((__int64)HeapInformation, HeapInformationLength, ReturnLength);
          }
          else
          {
            return STATUS_INVALID_PARAMETER;
          }
        case 1:
          if ( ReturnLength )
          {
            *ReturnLength = 4LL;
          }
          if ( HeapInformationLength >= 4 )
          {
            LOBYTE(v6) = RtlpDisableBreakOnFailureCookie == 0;
            *(_DWORD *)HeapInformation = v6;
            return 0;
          }
          else
          {
            return STATUS_BUFFER_TOO_SMALL;
          }
        case 4:
          return RtlpHpTagQueryTags(HeapInformation, HeapInformationLength, ReturnLength);
        case 5:
          return RtlpHpStackTraceSerialize((__int64)HeapInformation, HeapInformationLength, ReturnLength);
        case 7:
          if ( !HeapHandle || !HeapInformation || *((_DWORD *)HeapHandle + 4) != -571548178 )
          {
            return STATUS_INVALID_PARAMETER;
          }
          if ( ReturnLength )
          {
            *ReturnLength = 8LL;
          }
          if ( HeapInformationLength != 8 )
          {
            return STATUS_INVALID_PARAMETER;
          }
          *(_QWORD *)HeapInformation = *((_QWORD *)HeapHandle + 13);
          return v6;
        case 8:
          return RtlpQueryMemoryUsageInformation(
                   (__int64)HeapHandle,
                   (__int64)HeapInformation,
                   HeapInformationLength,
                   ReturnLength);
        default:
          return STATUS_INVALID_PARAMETER;
      }
    }
    else if ( *((_DWORD *)HeapHandle + 4) == -571548178 || (*((_DWORD *)HeapHandle + 29) & 0x1000000) == 0 )
    {
      if ( HeapInformationLength >= 4 )
      {
        if ( *((_DWORD *)HeapHandle + 4) == -571548178 )
        {
          *(_DWORD *)HeapInformation = 2;
        }
        else
        {
          *(_DWORD *)HeapInformation = *((unsigned __int8 *)HeapHandle + 419);
        }
        if ( ReturnLength )
        {
          *ReturnLength = 4LL;
        }
        return 0;
      }
      else
      {
        if ( ReturnLength )
        {
          *ReturnLength = 4LL;
        }
        return STATUS_BUFFER_TOO_SMALL;
      }
    }
    else
    {
      return STATUS_NOT_IMPLEMENTED;
    }
  }
}
