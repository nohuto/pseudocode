/*
 * XREFs of ExpWnfSpecializeSecurityDescriptor
 * Callers:
 *     ExpWnfLookupPermanentName
 *     NtCreateWnfStateName
 * Callees:
 *     RtlGetDaclSecurityDescriptor
 *     RtlpApplyAclToObject
 */

void __fastcall ExpWnfSpecializeSecurityDescriptor(_BYTE *a1)
{
  NTSTATUS DaclSecurityDescriptor; // eax
  ACL *v3; // rbx
  __int16 v4; // cx
  __int64 v5; // rax
  BOOLEAN v6; // [rsp+40h] [rbp+8h] BYREF
  BOOLEAN v7; // [rsp+48h] [rbp+10h] BYREF
  PACL v8; // [rsp+50h] [rbp+18h] BYREF

  v6 = 0;
  v8 = 0LL;
  DaclSecurityDescriptor = RtlGetDaclSecurityDescriptor(a1, &v6, &v8, &v7);
  v3 = v8;
  if ( DaclSecurityDescriptor >= 0 && v6 && v8 )
  {
    RtlpApplyAclToObject(v8, &ExpWnfNotificationMapping);
  }
  if ( *a1 == 1 )
  {
    v4 = *((_WORD *)a1 + 1);
    if ( (v4 & 0x10) != 0 )
    {
      if ( v4 >= 0 )
      {
        v3 = (ACL *)*((_QWORD *)a1 + 3);
      }
      else
      {
        v5 = *((unsigned int *)a1 + 3);
        if ( (_DWORD)v5 )
        {
          v3 = (ACL *)&a1[v5];
        }
        else
        {
          v3 = 0LL;
        }
      }
    }
    if ( (v4 & 0x10) != 0 )
    {
      if ( v3 )
      {
        RtlpApplyAclToObject(v3, &ExpWnfNotificationMapping);
      }
    }
  }
}
