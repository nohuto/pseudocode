/*
 * XREFs of ACPIDevicePowerProcessBlockedItems
 * Callers:
 *     ACPIDevicePowerDpc
 * Callees:
 *     ACPIIsPowerRequestBlocked
 */

__int64 ACPIDevicePowerProcessBlockedItems()
{
  char *v0; // rbx
  char *v1; // rdi
  char *v2; // rax
  char **v3; // rcx
  __int64 v4; // rax
  char **v5; // rcx

  v0 = *(char **)AcpiPowerBlockedOnDependencyList;
  if ( *(char **)AcpiPowerBlockedOnDependencyList != AcpiPowerBlockedOnDependencyList )
  {
    do
    {
      v1 = *(char **)v0;
      if ( !ACPIIsPowerRequestBlocked((__int64)v0) )
      {
        v2 = *(char **)v0;
        if ( *(char **)(*(_QWORD *)v0 + 8LL) != v0
          || (v3 = (char **)*((_QWORD *)v0 + 1), *v3 != v0)
          || (*v3 = v2, *((_QWORD *)v2 + 1) = v3, v4 = *((_QWORD *)v0 + 12), v5 = *(char ***)(v4 + 8), *v5 != (char *)v4) )
        {
          __fastfail(3u);
        }
        *(_QWORD *)v0 = v4;
        *((_QWORD *)v0 + 1) = v5;
        *v5 = v0;
        *(_QWORD *)(v4 + 8) = v0;
        *((_QWORD *)v0 + 12) = 0LL;
      }
      v0 = v1;
    }
    while ( v1 != AcpiPowerBlockedOnDependencyList );
  }
  return 0LL;
}
