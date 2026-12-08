/*
 * XREFs of SepGetScopedPolicySid
 * Callers:
 *     SeAccessCheckByType
 *     SeAccessCheckWithHint
 *     SeComputeCreatorDeniedRights
 *     SepAccessCheckAndAuditAlarm
 *     SepCommonAccessCheckEx
 * Callees:
 *     <none>
 */

__int64 __fastcall SepGetScopedPolicySid(ACL *a1)
{
  unsigned int v1; // r8d
  ACL *v2; // rdx
  unsigned int i; // r9d

  v1 = 0;
  if ( a1 )
  {
LABEL_2:
    v2 = a1 + 1;
    for ( i = 0; i < a1->AceCount; ++i )
    {
      if ( i >= v1 && v2->AclRevision == 19 )
      {
        if ( v2 && (v2->Sbz1 & 8) == 0 )
        {
          return (__int64)&v2[1];
        }
        v1 = i + 1;
        if ( v2 )
        {
          goto LABEL_2;
        }
        return 0LL;
      }
      v2 = (ACL *)((char *)v2 + v2->AclSize);
    }
  }
  return 0LL;
}
