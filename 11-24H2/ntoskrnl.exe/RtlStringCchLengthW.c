/*
 * XREFs of RtlStringCchLengthW
 * Callers:
 *     AslPathCombine
 *     DbgkWerCaptureLiveKernelDump2
 *     PiCMCreateDevice
 *     PiCMGenerateDeviceInstance
 *     PiUEventCopyEventData
 *     PiUEventHandleRegistration
 *     PnpGetDeviceDependencyList
 *     PopPlInitWString
 *     PpmRegisterProfiles
 *     RtlpIdnToUnicodeWorker
 *     RtlpNameprepAsciiRealWorker
 *     RtlpValidAttribute
 *     SdbpGetMergeRedirectPathInternal
 *     SdbpSafeAllocAndConcatW
 *     TtmNotifyDeviceArrival
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlStringCchLengthW(STRSAFE_PCNZWCH psz, size_t cchMax, size_t *pcchLength)
{
  size_t i; // rax
  NTSTATUS v4; // ecx

  if ( !psz || cchMax > 0x7FFFFFFF )
  {
    v4 = STATUS_INVALID_PARAMETER;
LABEL_15:
    if ( pcchLength )
    {
      *pcchLength = 0LL;
    }
    return v4;
  }
  for ( i = cchMax; i; --i )
  {
    if ( !*psz )
    {
      break;
    }
    ++psz;
  }
  v4 = STATUS_INVALID_PARAMETER;
  if ( i )
  {
    v4 = 0;
  }
  if ( pcchLength )
  {
    if ( i )
    {
      *pcchLength = cchMax - i;
    }
    else
    {
      *pcchLength = 0LL;
    }
  }
  if ( !i )
  {
    goto LABEL_15;
  }
  return v4;
}
