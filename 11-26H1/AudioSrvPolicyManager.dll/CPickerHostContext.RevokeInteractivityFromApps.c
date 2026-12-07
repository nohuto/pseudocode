/*
 * XREFs of ?RevokeInteractivityFromApps@CPickerHostContext@@QEAAXXZ
 * Callers:
 *     ?HHOSTEDAPPMANAGERCONTEXTRundown@@YAXPEAX@Z
 * Callees:
 *     ?AddHostedAppInteractivityNotification@CHostedAppInteractivityManager@@QEAAJPEBG_KKH@Z
 *     ?AudPolicyLogError@@YAXPEBDHJ@Z
 *     ?GetNext@?$CAtlList@PEAVCHostedAppInteractivity@@V?$CElementTraits@PEAVCHostedAppInteractivity@@@ATL@@@ATL@@QEAAAEAPEAVCHostedAppInteractivity@@AEAPEAU__POSITION@@@Z
 */

void __fastcall CPickerHostContext::RevokeInteractivityFromApps(CPickerHostContext *this)
{
  _QWORD *Next; // rax
  __int64 v2; // rdx
  int v3; // eax
  _QWORD *v4; // [rsp+40h] [rbp+8h] BYREF

  v4 = *(_QWORD **)this;
  while ( v4 )
  {
    Next = ATL::CAtlList<CHostedAppInteractivity *,ATL::CElementTraits<CHostedAppInteractivity *>>::GetNext(
             (__int64)this,
             &v4);
    v2 = *Next;
    LODWORD(Next) = *(_DWORD *)(*Next + 12LL);
    *(_DWORD *)(v2 + 12) = 0;
    if ( (_DWORD)Next )
    {
      v3 = CHostedAppInteractivityManager::AddHostedAppInteractivityNotification(
             this,
             *(unsigned __int16 **)v2,
             *(void **)(v2 + 16),
             *(_DWORD *)(v2 + 8),
             0);
      if ( v3 < 0 )
      {
        AudPolicyLogError("CPickerHostContext::RevokeInteractivityFromApps", 280, v3);
      }
    }
  }
}
