/*
 * XREFs of ?get_IsGuidedSnapAssistActive@CSnapAssistControllerBase@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsGuidedSnapAssistActive@CSnapAssistControllerBase@@IEAA_NXZ
 */

__int64 __fastcall CSnapAssistControllerBase::get_IsGuidedSnapAssistActive(
        CSnapAssistControllerBase *this,
        unsigned __int8 *a2)
{
  *a2 = CSnapAssistControllerBase::IsGuidedSnapAssistActive((CSnapAssistControllerBase *)((char *)this - 40));
  return 0LL;
}
