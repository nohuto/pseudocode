/*
 * XREFs of ?IsValidPickerHostContext@PickerHostContextManager@@YAHPEAVCPickerHostContext@@@Z
 * Callers:
 *     ?OnHostedAppStateChanged@PickerHostContextManager@@YAJPEBG_KKW4HOSTED_APP_CHANGED@@PEAPEAX@Z
 * Callees:
 *     WPP_SF_q
 */

__int64 __fastcall PickerHostContextManager::IsValidPickerHostContext(
        PickerHostContextManager *this,
        struct CPickerHostContext *a2)
{
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 i; // rax
  unsigned int v6; // edi

  EnterCriticalSection(&PickerHostContextManager::s_csPickerHostContextList);
  for ( i = PickerHostContextManager::s_PickerHostContextList; i; i = *(_QWORD *)i )
  {
    if ( *(PickerHostContextManager **)(i + 16) == this )
    {
      v6 = 1;
      goto LABEL_10;
    }
  }
  v6 = 0;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x40000000) != 0
    && WPP_GLOBAL_Control->Level >= 2u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->Logger, v3, v4, this);
  }
LABEL_10:
  LeaveCriticalSection(&PickerHostContextManager::s_csPickerHostContextList);
  return v6;
}
