/*
 * XREFs of ?SecurityShim_SharedMessagePortSecurity@SharedMessagePortRefPtr@@SAHPEAPEAX@Z
 * Callers:
 *     ?Initialize@SharedMessagePortRefPtr@@QEAAJW4InputCapability@@@Z
 * Callees:
 *     ?FailFastWithHR@@YAXJ_K0@Z
 */

__int64 __fastcall SharedMessagePortRefPtr::SecurityShim_SharedMessagePortSecurity(void **a1)
{
  __int64 v2; // rcx
  ULONG_PTR retaddr; // [rsp+28h] [rbp+0h]
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+30h] [rbp+8h] BYREF

  SecurityDescriptor = 0LL;
  if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(
          L"D:(A;;0x01;;;WD)(A;;0x01;;;AC)(A;;0x01;;;S-1-15-3-1024-1502825166-1963708345-2616377461-2562897074-4192028372-"
           "3968301570-1997628692-1435953622)",
          1u,
          &SecurityDescriptor,
          0LL) )
  {
    FailFastWithHR(v2, retaddr);
  }
  *a1 = SecurityDescriptor;
  return 0LL;
}
