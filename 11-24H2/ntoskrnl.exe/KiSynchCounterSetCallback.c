/*
 * XREFs of KiSynchCounterSetCallback
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     EtwDereferenceSpinLockCounters
 *     EtwReferenceSpinLockCounters
 *     ExGetExtensionTable
 *     ExpPcwDisabledStatus
 *     ExReleaseExtensionTable
 *     KeQueryActiveProcessorCountEx
 *     RtlInitUnicodeString
 *     RtlStringCbPrintfW
 */

__int64 __fastcall KiSynchCounterSetCallback(int a1, __int64 a2)
{
  int v2; // ecx
  __int64 v3; // rbp
  ULONG ActiveProcessorCount; // esi
  ULONG i; // edi
  int v6; // ebx
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-38h] BYREF
  wchar_t pszDest[12]; // [rsp+50h] [rbp-28h] BYREF

  DestinationString = 0LL;
  if ( a1 )
  {
    v2 = a1 - 1;
    if ( v2 )
    {
      if ( (unsigned int)(v2 - 1) <= 1 )
      {
        v3 = *(_QWORD *)(a2 + 24);
        ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
        for ( i = 0; i < ActiveProcessorCount; ++i )
        {
          RtlStringCbPrintfW(pszDest, 0x16uLL, L"%u", i);
          RtlInitUnicodeString(&DestinationString, pszDest);
          if ( ExGetExtensionTable((_EX_RUNDOWN_REF *)ExpPcwExtensionHost) )
          {
            v6 = guard_dispatch_icall_no_overrides(v3);
            ExReleaseExtensionTable((_EX_RUNDOWN_REF *)ExpPcwExtensionHost);
          }
          else
          {
            v6 = ExpPcwDisabledStatus();
          }
          if ( v6 < 0 )
          {
            return (unsigned int)v6;
          }
        }
      }
    }
    else
    {
      EtwDereferenceSpinLockCounters();
    }
  }
  else
  {
    EtwReferenceSpinLockCounters();
  }
  return 0LL;
}
