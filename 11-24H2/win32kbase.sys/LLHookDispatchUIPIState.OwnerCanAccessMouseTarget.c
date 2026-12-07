/*
 * XREFs of ?OwnerCanAccessMouseTarget@LLHookDispatchUIPIState@@QEBA_NPEAUtagTHREADINFO@@W4MouseTargetAccessCheck@1@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckAccess@UIPrivilegeIsolation@@YA_NAEBUUIPIAccessor@@0W4AccessCheckOptions@1@@Z
 *     ?IsAntiTamperAccessAllowed@UIPrivilegeIsolation@@YA_NAEBUUIPIAccessor@@0@Z
 *     ?IsUIPIAccessAllowed@UIPrivilegeIsolation@@YA_NAEBUUIPIAccessor@@0W4AppContainerMatch@1@@Z
 *     EtwTraceUIPIInputError
 *     Feature_NTUSER_Compartment_Deux__private_IsEnabledDeviceUsageNoInline
 */

char __fastcall LLHookDispatchUIPIState::OwnerCanAccessMouseTarget(
        __int64 a1,
        __int64 a2,
        const struct UIPIAccessor *a3)
{
  const struct UIPIAccessor *v3; // rdi
  __int64 v5; // rbx
  char IsUIPIAccessAllowed; // al
  __int64 v7; // rcx
  int v8; // eax
  __int64 v10; // [rsp+30h] [rbp-18h] BYREF
  int v11; // [rsp+38h] [rbp-10h]

  v3 = (const struct UIPIAccessor *)(a1 + 12);
  if ( *(_DWORD *)(a1 + 12) != -1 )
  {
    v5 = *(_QWORD *)(a2 + 464);
    if ( (_DWORD)a3 )
    {
      if ( (_DWORD)a3 != 1 )
      {
LABEL_12:
        v8 = *((_DWORD *)v3 + 2);
        v10 = *(_QWORD *)v3;
        v11 = v8;
        EtwTraceUIPIInputError((PETHREAD *)a2, 0LL, 0LL, &v10, 6);
        return 0;
      }
      if ( (unsigned int)Feature_NTUSER_Compartment_Deux__private_IsEnabledDeviceUsageNoInline() )
      {
        IsUIPIAccessAllowed = UIPrivilegeIsolation::IsUIPIAccessAllowed((_DWORD *)(v5 + 296), v3, 0);
      }
      else
      {
        if ( v5 )
        {
          v7 = v5 + 296;
        }
        else
        {
          v7 = 0LL;
        }
        IsUIPIAccessAllowed = UIPrivilegeIsolation::CheckAccess(v7, (__int64)v3, 0);
      }
    }
    else
    {
      IsUIPIAccessAllowed = UIPrivilegeIsolation::IsAntiTamperAccessAllowed((UIPrivilegeIsolation *)(v5 + 296), v3, a3);
    }
    if ( !IsUIPIAccessAllowed )
    {
      goto LABEL_12;
    }
  }
  return 1;
}
