/*
 * XREFs of NtRIMAreSiblingDevices
 * Callers:
 *     <none>
 * Callees:
 *     ApiSetEditionIsUsermodeRIMAccessAllowed
 *     RIMAreSiblingDevices
 */

__int64 __fastcall NtRIMAreSiblingDevices(char *a1, char *a2, _DWORD *a3, __int64 a4)
{
  if ( (unsigned int)ApiSetEditionIsUsermodeRIMAccessAllowed((__int64)a1, (__int64)a2, (__int64)a3, a4) )
  {
    return RIMAreSiblingDevices(a1, a2, a3, 1);
  }
  else
  {
    return 3221225506LL;
  }
}
