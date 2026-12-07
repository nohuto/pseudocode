/*
 * XREFs of ?_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z
 * Callers:
 *     ?_GetBuiltInProvidersPolicies@@YAJKKPEAU_tagEASPolicy@@PEAKPEAPEAU1@@Z
 *     ?WlLockGetDelayLockInterval@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z
 *     ?WMsgPSPHandler@@YAHKPEAUtagPOWERSTATEPARAMS@@PEAU_RPC_ASYNC_STATE@@PEAJ@Z
 *     GetMaxDevicePasswordFailedAttempts
 * Callees:
 *     <none>
 */

void __fastcall _FreePolicies(unsigned int a1, struct _tagEASPolicy *a2)
{
  _WORD *v2; // rax
  __int64 v3; // r8

  if ( a2 )
  {
    if ( a1 )
    {
      v2 = (_WORD *)((char *)a2 + 8);
      v3 = a1;
      do
      {
        if ( v2 && *v2 >= 2u && (*v2 == 11 || *v2 == 19) )
        {
          *v2 = 0;
        }
        v2 += 16;
        --v3;
      }
      while ( v3 );
    }
    LocalFree(a2);
  }
}
