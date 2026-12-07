/*
 * XREFs of ?RemoveCumulativeHostedAppInteractivity@CHostedAppInteractivityManager@@AEAAXPEAVCHostedAppInteractivity@@@Z
 * Callers:
 *     ?AddHostedAppInteractivityNotification@CHostedAppInteractivityManager@@QEAAJPEBG_KKH@Z
 *     ?AddHostedAppInteractivityNotification@CPickerHostContext@@QEAAJPEBG_KKW4HOSTED_APP_CHANGED@@@Z
 * Callees:
 *     ??_GCHostedAppInteractivity@@QEAAPEAXI@Z
 *     ?FreeNode@?$CAtlList@PEAVCHostedAppInteractivity@@V?$CElementTraits@PEAVCHostedAppInteractivity@@@ATL@@@ATL@@AEAAXPEAVCNode@12@@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall CHostedAppInteractivityManager::RemoveCumulativeHostedAppInteractivity(
        CHostedAppInteractivityManager *this,
        void **a2)
{
  __int64 i; // rdx
  _QWORD **v4; // r8

  for ( i = qword_1800699E8; i; i = *(_QWORD *)i )
  {
    if ( *(void ***)(i + 16) == a2 )
    {
      v4 = (_QWORD **)(i + 8);
      if ( i == qword_1800699E8 )
      {
        qword_1800699E8 = *(_QWORD *)i;
      }
      else
      {
        **v4 = *(_QWORD *)i;
      }
      if ( i == (_QWORD)xmmword_1800699F0 )
      {
        *(_QWORD *)&xmmword_1800699F0 = *v4;
      }
      else
      {
        *(_QWORD *)(*(_QWORD *)i + 8LL) = *v4;
      }
      ATL::CAtlList<CHostedAppInteractivity *,ATL::CElementTraits<CHostedAppInteractivity *>>::FreeNode(
        (__int64)&qword_1800699E8,
        (_QWORD *)i);
      if ( a2 )
      {
        CHostedAppInteractivity::`scalar deleting destructor'(a2);
      }
      return;
    }
  }
}
