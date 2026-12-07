/*
 * XREFs of ??1?$unique_ptr@VElement@DirectUI@@USafeElementDeleter@@@wistd@@QEAA@XZ
 * Callers:
 *     _AppCrashUI::CreateFromMarkup_::_1_::dtor$0
 *     _ComponentUIHostedAppFrame::EnableAppCrashUI_::_1_::dtor$0
 * Callees:
 *     ?reset@?$unique_ptr@VElement@DirectUI@@USafeElementDeleter@@@wistd@@QEAAXPEAVElement@DirectUI@@@Z
 */

// attributes: thunk
__int64 __fastcall wistd::unique_ptr<DirectUI::Element,SafeElementDeleter>::~unique_ptr<DirectUI::Element,SafeElementDeleter>(
        __int64 *a1,
        __int64 a2)
{
  return wistd::unique_ptr<DirectUI::Element,SafeElementDeleter>::reset(a1, a2);
}
