/*
 * XREFs of ?IsValidPickerHostContext@PickerHostContextManager@@YAHPEAVCPickerHostContext@@@Z
 * Callers:
 *     ?OnHostedAppStateChanged@PickerHostContextManager@@YAJPEBG_KKW4HOSTED_APP_CHANGED@@PEAPEAX@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall PickerHostContextManager::IsValidPickerHostContext(
        PickerHostContextManager *this,
        struct CPickerHostContext *a2)
{
  __int64 v3; // rax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  EnterCriticalSection(&PickerHostContextManager::s_csPickerHostContextList);
  v3 = PickerHostContextManager::s_PickerHostContextList;
  v4 = 0;
  while ( v3 )
  {
    if ( *(PickerHostContextManager **)(v3 + 16) == this )
    {
      v4 = 1;
      goto LABEL_5;
    }
    v3 = *(_QWORD *)v3;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    99LL,
    (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\pickerhostcontext.cpp",
    (const char *)0x8000FFFFLL);
LABEL_5:
  LeaveCriticalSection(&PickerHostContextManager::s_csPickerHostContextList);
  return v4;
}
