/*
 * XREFs of HMCleanupCapabilityTable
 * Callers:
 *     HMCleanupObjectSecurity
 * Callees:
 *     GreDeleteFastMutex
 */

PVOID __fastcall HMCleanupCapabilityTable(PRTL_AVL_TABLE Table)
{
  RTL_AVL_TABLE *v1; // rdi
  BOOLEAN v2; // dl
  PVOID result; // rax
  PVOID v4; // rbx
  PACL Sacl; // [rsp+20h] [rbp-10h] BYREF
  BOOLEAN DaclDefaulted; // [rsp+58h] [rbp+28h] BYREF
  BOOLEAN DaclPresent; // [rsp+60h] [rbp+30h] BYREF
  PACL Dacl; // [rsp+68h] [rbp+38h] BYREF

  Dacl = 0LL;
  v1 = Table;
  Sacl = 0LL;
  v2 = 1;
  DaclPresent = 0;
  DaclDefaulted = 0;
  while ( 1 )
  {
    result = RtlEnumerateGenericTableAvl(Table, v2);
    v4 = result;
    if ( !result )
    {
      break;
    }
    RtlGetDaclSecurityDescriptor(result, &DaclPresent, &Dacl, &DaclDefaulted);
    if ( Dacl )
    {
      GreDeleteFastMutex((char *)Dacl);
    }
    RtlGetSaclSecurityDescriptor(v4, &DaclPresent, &Sacl, &DaclDefaulted);
    if ( Sacl )
    {
      GreDeleteFastMutex((char *)Sacl);
    }
    RtlDeleteElementGenericTableAvl(v1, v4);
    v2 = 0;
    Table = v1;
  }
  return result;
}
