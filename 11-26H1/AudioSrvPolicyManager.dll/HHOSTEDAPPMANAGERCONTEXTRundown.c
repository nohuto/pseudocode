/*
 * XREFs of ?HHOSTEDAPPMANAGERCONTEXTRundown@@YAXPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCPickerHostContext@@QEAAPEAXI@Z
 *     ?RemoveAt@?$CAtlList@PEAVCPickerHostContext@@V?$CElementTraits@PEAVCPickerHostContext@@@ATL@@@ATL@@QEAAXPEAU__POSITION@@@Z
 *     ?RevokeInteractivityFromApps@CPickerHostContext@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall HHOSTEDAPPMANAGERCONTEXTRundown(CPickerHostContext *a1)
{
  __int64 v2; // rcx
  __int64 i; // rdx

  EnterCriticalSection(&PickerHostContextManager::s_csPickerHostContextList);
  for ( i = PickerHostContextManager::s_PickerHostContextList; i; i = *(_QWORD *)i )
  {
    if ( *(CPickerHostContext **)(i + 16) == a1 )
    {
      ATL::CAtlList<CPickerHostContext *,ATL::CElementTraits<CPickerHostContext *>>::RemoveAt(v2, (_QWORD *)i);
      CPickerHostContext::RevokeInteractivityFromApps(a1);
      if ( a1 )
      {
        CPickerHostContext::`scalar deleting destructor'((__int64 **)a1);
      }
      break;
    }
  }
  LeaveCriticalSection(&PickerHostContextManager::s_csPickerHostContextList);
}
