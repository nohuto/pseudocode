/*
 * XREFs of _CmGetDeviceRelationsList
 * Callers:
 *     _CmGetDeviceMappedPropertyFromComposite
 *     _CmGetMatchingFilteredDeviceListWorker
 *     PiCMGetDeviceIdList
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     RtlInitUnicodeStringEx
 */

int __fastcall CmGetDeviceRelationsList(__int64 a1, const WCHAR *a2, int a3, __int64 a4, int a5, __int64 a6)
{
  unsigned int v6; // ebx
  int result; // eax
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-18h] BYREF

  v6 = 4;
  DestinationString = 0LL;
  if ( a3 == 4 )
  {
    v6 = 0;
  }
  else if ( a3 == 32 )
  {
    v6 = 3;
  }
  else if ( a3 != 64 )
  {
    if ( a3 == 8 )
    {
      v6 = 1;
    }
    else
    {
      if ( a3 != 16 )
      {
        return -1073741811;
      }
      v6 = 2;
    }
  }
  result = RtlInitUnicodeStringEx(&DestinationString, a2);
  if ( result >= 0 )
  {
    if ( *(_QWORD *)(a1 + 280) )
    {
      result = guard_dispatch_icall_no_overrides(a1, &DestinationString, v6, a4, a5, a6, 0);
      if ( result == -2147483643 )
      {
        return -1073741789;
      }
    }
    else
    {
      return -1073741822;
    }
  }
  return result;
}
