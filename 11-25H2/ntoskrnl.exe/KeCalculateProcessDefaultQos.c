/*
 * XREFs of KeCalculateProcessDefaultQos
 * Callers:
 *     PspProcessQosChangeNotificationWorker
 *     PspQueryProcessDefaultQos
 * Callees:
 *     <none>
 */

__int64 __fastcall KeCalculateProcessDefaultQos(__int64 a1)
{
  int v1; // edx
  __int64 result; // rax

  v1 = *(char *)(a1 + 144);
  result = (unsigned int)KiProcessPolicyToQosMappingTable[(*(_DWORD *)(a1 + 136) >> 7) & 0xF];
  if ( (_DWORD)result == 7 )
  {
    if ( (char)v1 >= 15
      || (KiDynamicHeteroCpuPolicyMask & 2) != 0
      && (v1 >= KiDynamicHeteroCpuPolicyImportantPriority || (*(_DWORD *)(a1 + 1532) & 0x1000) != 0 && (char)v1 >= 8) )
    {
      return 0LL;
    }
    else
    {
      return 6LL;
    }
  }
  return result;
}
