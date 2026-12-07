/*
 * XREFs of NtRIMGetPhysicalDeviceRect
 * Callers:
 *     <none>
 * Callees:
 *     ApiSetEditionIsUsermodeRIMAccessAllowed
 *     RIMGetPhysicalDeviceRect
 */

__int64 __fastcall NtRIMGetPhysicalDeviceRect(char *a1, char *a2, ULONG64 a3, __int64 a4)
{
  if ( (unsigned int)ApiSetEditionIsUsermodeRIMAccessAllowed((__int64)a1, (__int64)a2, a3, a4) )
  {
    return RIMGetPhysicalDeviceRect(a1, a2, a3);
  }
  else
  {
    return 3221225506LL;
  }
}
