/*
 * XREFs of ?_FreePolicies@@YAXKPEAU_tagEASPolicy@@@Z @ 0x14001424C
 * Callers:
 *     GetMaxDevicePasswordFailedAttempts @ 0x140012634 (GetMaxDevicePasswordFailedAttempts.c)
 *     ?WlLockGetDelayLockInterval@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z @ 0x140012820 (-WlLockGetDelayLockInterval@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z.c)
 *     ?WMsgPSPHandler@@YAHKPEAUtagPOWERSTATEPARAMS@@PEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x1400131E0 (-WMsgPSPHandler@@YAHKPEAUtagPOWERSTATEPARAMS@@PEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 *     ?_GetBuiltInProvidersPolicies@@YAJKKPEAU_tagEASPolicy@@PEAKPEAPEAU1@@Z @ 0x1400A693C (-_GetBuiltInProvidersPolicies@@YAJKKPEAU_tagEASPolicy@@PEAKPEAPEAU1@@Z.c)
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
          *v2 = 0;
        v2 += 16;
        --v3;
      }
      while ( v3 );
    }
    LocalFree(a2);
  }
}
