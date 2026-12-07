/*
 * XREFs of ACPIExtListIsMemberOfRelation
 * Callers:
 *     ACPIDetectDockDevices
 *     ACPIDetectEjectDevices
 * Callees:
 *     <none>
 */

char __fastcall ACPIExtListIsMemberOfRelation(__int64 a1, _DWORD *a2)
{
  __int64 i; // r8

  if ( a2 )
  {
    for ( i = 0LL; (unsigned int)i < *a2; i = (unsigned int)(i + 1) )
    {
      if ( *(_QWORD *)&a2[2 * i + 2] == a1 )
      {
        return 1;
      }
    }
  }
  return 0;
}
