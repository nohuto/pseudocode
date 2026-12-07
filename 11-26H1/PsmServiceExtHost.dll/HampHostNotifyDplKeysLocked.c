/*
 * XREFs of ?HampHostNotifyDplKeysLocked@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 * Callers:
 *     ?HampManagerOnDplKeyStateChanged@@YAJPEAU_HOST_ACTIVITY_MANAGER@@PEAU_EDP_DPL_WNF_KEYS_STATE_DATA@@@Z
 * Callees:
 *     ?HampActRequestStopEx@@YAXPEAU_HAM_ACTIVITY@@W4_HAM_ACTIVITY_STOP_REQUEST_TYPE@@W4_HAM_ACTIVITY_STOP_REQUEST_REASON@@KW4_HAM_TERMINATE_REASON@@KPEAU_HAM_CLIENT_CONTEXT@@@Z
 *     ?HampHostAcquireLockExclusiveEx@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampHostGetFirstActivity@@YAPEAU_HAM_ACTIVITY@@PEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostReleaseLockExclusive@@YAXPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     ?HampHostShouldDplPolicyApply@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 */

void __fastcall HampHostNotifyDplKeysLocked(PRTL_SRWLOCK SRWLock)
{
  struct _HAM_ACTIVITY *FirstActivity; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx

  if ( (unsigned int)HampHostShouldDplPolicyApply((struct _RM_HAM_ACTIVITY_HOST *)SRWLock) )
  {
    HampHostAcquireLockExclusiveEx(SRWLock, 0);
    FirstActivity = HampHostGetFirstActivity((struct _RM_HAM_ACTIVITY_HOST *)SRWLock);
    while ( FirstActivity )
    {
      if ( (*((_BYTE *)FirstActivity + 120) & 0x10) != 0 || (*((_DWORD *)FirstActivity + 28) & 0x400) != 0 )
      {
        HampActRequestStopEx((__int64)FirstActivity, 1u, 9LL, 0LL, 6912, 0x10u, 0LL);
      }
      v3 = *((_QWORD *)FirstActivity + 12);
      v4 = *((_QWORD *)FirstActivity + 10);
      FirstActivity = 0LL;
      if ( v3 != v4 + 608 )
      {
        FirstActivity = (struct _HAM_ACTIVITY *)(v3 - 96);
      }
    }
    HampHostReleaseLockExclusive((struct _RM_HAM_ACTIVITY_HOST *)SRWLock);
  }
}
