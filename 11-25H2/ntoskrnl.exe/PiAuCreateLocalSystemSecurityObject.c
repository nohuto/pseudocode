/*
 * XREFs of PiAuCreateLocalSystemSecurityObject
 * Callers:
 *     IopInitializePlugPlayServices
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlAbsoluteToSelfRelativeSD
 *     RtlAddAccessAllowedAceEx
 *     RtlCreateAcl
 *     RtlCreateSecurityDescriptor
 *     RtlLengthSecurityDescriptor
 *     RtlSetDaclSecurityDescriptor
 *     RtlSetGroupSecurityDescriptor
 *     RtlSetOwnerSecurityDescriptor
 *     RtlValidSecurityDescriptor
 */

__int64 __fastcall PiAuCreateLocalSystemSecurityObject(PSID *a1)
{
  unsigned __int8 *v2; // rax
  void *v3; // rdi
  ULONG v4; // ebx
  ACL *Pool2; // rax
  ACL *v6; // rsi
  NTSTATUS Acl; // ebx
  ULONG v8; // eax
  PVOID v9; // rax
  _OWORD SecurityDescriptor[2]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v12; // [rsp+50h] [rbp-10h]
  ULONG BufferLength; // [rsp+80h] [rbp+20h] BYREF

  v12 = 0LL;
  v2 = (unsigned __int8 *)*a1;
  v3 = 0LL;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  v4 = 4 * v2[1] + 24;
  Pool2 = (ACL *)ExAllocatePool2(POOL_FLAG_PAGED, v4, 'GpnP');
  v6 = Pool2;
  if ( Pool2 )
  {
    Acl = RtlCreateAcl(Pool2, v4, 2u);
    if ( Acl >= 0 )
    {
      Acl = RtlAddAccessAllowedAceEx(v6, 2u, 0, 0xF0000u, *a1);
      if ( Acl >= 0 )
      {
        Acl = RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
        if ( Acl >= 0 )
        {
          Acl = RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, v6, 0);
          if ( Acl >= 0 )
          {
            Acl = RtlSetOwnerSecurityDescriptor(SecurityDescriptor, *a1, 0);
            if ( Acl >= 0 )
            {
              Acl = RtlSetGroupSecurityDescriptor(SecurityDescriptor, *a1, 0);
              if ( Acl >= 0 )
              {
                if ( RtlValidSecurityDescriptor(SecurityDescriptor)
                  && (v8 = RtlLengthSecurityDescriptor(SecurityDescriptor), BufferLength = v8, v8 >= 0x28) )
                {
                  v9 = ExAllocatePool2(POOL_FLAG_PAGED, v8, 'GpnP');
                  v3 = v9;
                  if ( v9 )
                  {
                    Acl = RtlAbsoluteToSelfRelativeSD(SecurityDescriptor, v9, &BufferLength);
                    if ( Acl >= 0 )
                    {
                      PiAuLocalSystemSecurityObject = v3;
                      v3 = 0LL;
                    }
                  }
                  else
                  {
                    Acl = STATUS_INSUFFICIENT_RESOURCES;
                  }
                }
                else
                {
                  Acl = STATUS_INTERNAL_ERROR;
                }
              }
            }
          }
        }
      }
    }
    ExFreePoolWithTag(v6, 'GpnP');
    if ( v3 )
    {
      ExFreePoolWithTag(v3, 'GpnP');
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)Acl;
}
