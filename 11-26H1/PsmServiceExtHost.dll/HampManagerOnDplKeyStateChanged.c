/*
 * XREFs of ?HampManagerOnDplKeyStateChanged@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAU_EDP_DPL_WNF_KEYS_STATE_DATA@@@Z
 * Callers:
 *     ?HampManagerDplKeyStateChangedCallback@@YAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z
 * Callees:
 *     ?HampHostEnumerateHostsInNode@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_RC_TREE_NODE@@W4_HAM_HIERARCHY_DEPTH@@PEAU1@@Z
 *     ?HampHostNotifyDplKeysLocked@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampSessionAcquireLockExclusive@@YAXPEAU_HAM_SESSION@@@Z
 *     ?HampSessionFindInManager@@YAPEAU_HAM_SESSION@@PEAU_HOST_ACTIVITY_MANAGER@@K@Z
 *     ?HampSessionGetNextHost@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU1@@Z
 *     ?HampSessionReleaseLockExclusive@@YAXPEAU_HAM_SESSION@@@Z
 *     CemRcObjectDereference
 */

__int64 __fastcall HampManagerOnDplKeyStateChanged(_RTL_SRWLOCK *a1, struct _EDP_DPL_WNF_KEYS_STATE_DATA *a2)
{
  struct _HAM_SESSION *v3; // rax
  unsigned int v4; // ebx
  struct _HAM_SESSION *v5; // rdi
  struct _RM_HAM_ACTIVITY_HOST *i; // rax
  struct _RM_HAM_ACTIVITY_HOST *v8; // rsi

  v3 = HampSessionFindInManager(a1, *((_DWORD *)a2 + 3));
  v4 = 0;
  v5 = v3;
  if ( v3 )
  {
    HampSessionAcquireLockExclusive((_RTL_SRWLOCK *)v3);
    *((_DWORD *)v5 + 36) = *((_DWORD *)v5 + 36) & 0xFFFFFFFE | (*((_DWORD *)a2 + 2) != 0);
    HampSessionReleaseLockExclusive(v5);
    if ( *((_DWORD *)a2 + 2) )
    {
      for ( i = HampHostEnumerateHostsInNode((_RTL_SRWLOCK *)v5, 1, 0LL); ; i = HampSessionGetNextHost(v8) )
      {
        v8 = i;
        if ( !i )
        {
          break;
        }
        HampHostNotifyDplKeysLocked((PRTL_SRWLOCK)i);
      }
    }
    CemRcObjectDereference(v5);
  }
  else
  {
    return (unsigned int)-1073741729;
  }
  return v4;
}
