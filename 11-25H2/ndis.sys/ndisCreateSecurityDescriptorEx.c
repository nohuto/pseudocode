/*
 * XREFs of ?ndisCreateSecurityDescriptorEx@@YAJPEAXK@Z
 * Callers:
 *     ?ndisFdoInitializeSubsystem@@YAJXZ
 * Callees:
 *     ?ndisBuildDeviceAcl@@YAJPEAPEAU_ACL@@K@Z
 */

__int64 __fastcall ndisCreateSecurityDescriptorEx(_ACL *a1)
{
  __int64 result; // rax
  NTSTATUS v2; // ebx
  PACL Dacl; // [rsp+30h] [rbp+8h] BYREF

  Dacl = a1;
  RtlCreateSecurityDescriptor(&unk_1401248C0, 1u);
  Dacl = 0LL;
  result = ndisBuildDeviceAcl(&Dacl, 128);
  if ( (int)result >= 0 )
  {
    v2 = RtlSetDaclSecurityDescriptor(&unk_1401248C0, 1u, Dacl, 0);
    if ( v2 >= 0 )
    {
      return 0LL;
    }
    else
    {
      ExFreePoolWithTag(Dacl, 0);
      return (unsigned int)v2;
    }
  }
  return result;
}
