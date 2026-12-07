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
  __int64 i; // rdi
  __int64 v6; // rbx
  int v7; // ebx
  __int64 v9; // [rsp+30h] [rbp-48h] BYREF
  int v10; // [rsp+38h] [rbp-40h]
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
        for ( i = 0LL; (unsigned int)i < ActiveProcessorCount; i = (unsigned int)(i + 1) )
        {
          v6 = *((_QWORD *)&KiProcessorBlock + i);
          RtlStringCbPrintfW(pszDest, 0x16uLL, L"%u", (unsigned int)i);
          RtlInitUnicodeString(&DestinationString, pszDest);
          v9 = v6 + 36544;
          v10 = 184;
          if ( ExGetExtensionTable((_EX_RUNDOWN_REF *)ExpPcwExtensionHost) )
          {
            v7 = guard_dispatch_icall_no_overrides(v3, &DestinationString, (unsigned int)i, 1LL, &v9);
            ExReleaseExtensionTable((_EX_RUNDOWN_REF *)ExpPcwExtensionHost);
          }
          else
          {
            v7 = ExpPcwDisabledStatus();
          }
          if ( v7 < 0 )
          {
            return (unsigned int)v7;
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
