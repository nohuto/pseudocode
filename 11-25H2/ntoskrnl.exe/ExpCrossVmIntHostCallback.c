/*
 * XREFs of ExpCrossVmIntHostCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExGetExtensionTable
 *     ExReleaseExtensionTable
 *     ZwUpdateWnfStateData
 */

__int64 __fastcall ExpCrossVmIntHostCallback(int a1, _EX_RUNDOWN_REF **a2)
{
  _EX_RUNDOWN_REF *v2; // rdi
  unsigned __int64 ExtensionTable; // rbx
  __int64 Buffer; // [rsp+68h] [rbp+20h] BYREF

  if ( a1 == 1 )
  {
    v2 = *a2;
    ExtensionTable = ExGetExtensionTable(*a2);
    if ( ExtensionTable )
    {
      if ( (int)guard_dispatch_icall_no_overrides(
                  (__int64)ExpObCloseCrossVmEvent,
                  ExpObDeleteCrossVmEvent,
                  &ExCrossVmEventObjectType) >= 0
        && (int)guard_dispatch_icall_no_overrides(
                  (__int64)ExpObCloseCrossVmMutant,
                  ExpObDeleteCrossVmMutant,
                  &ExCrossVmMutantObjectType) >= 0 )
      {
        if ( v2 == (_EX_RUNDOWN_REF *)ExpCrossVmIntExtensionHostGuest && *(_QWORD *)(ExtensionTable + 128) )
        {
          guard_dispatch_icall_no_overrides((__int64)ExWnfCrossVmCallback, 0LL);
        }
        if ( v2 == (_EX_RUNDOWN_REF *)ExpCrossVmIntExtensionHostRoot )
        {
          if ( *(_QWORD *)(ExtensionTable + 128) )
          {
            guard_dispatch_icall_no_overrides((__int64)ExWnfCrossVmCallback, 1LL);
            Buffer = qword_140EF7518;
            if ( ZwUpdateWnfStateData(&WNF_CMFC_HOST_OS_FEATURE_CONFIGURATION_CHANGED, &Buffer, 8u, 0LL, 0LL, 0, 0) >= 0 )
            {
              byte_140EF769B = 1;
            }
          }
        }
      }
      ExReleaseExtensionTable(v2);
    }
  }
  return 0LL;
}
