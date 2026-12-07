/*
 * XREFs of _AppCrashUI::CreateFromMarkup_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@VElement@DirectUI@@USafeElementDeleter@@@wistd@@QEAA@XZ
 */

__int64 __fastcall AppCrashUI::CreateFromMarkup_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return wistd::unique_ptr<DirectUI::Element,SafeElementDeleter>::~unique_ptr<DirectUI::Element,SafeElementDeleter>(
           (__int64 *)(a2 + 64),
           a2);
}
