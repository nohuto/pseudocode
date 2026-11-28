/*
 * XREFs of ?destroy@?$__func@V_lambda_4c276c4b99c48eaf33935b610f47434b_@@$$A6AJK@Z@__function@wistd@@UEAAXXZ @ 0x1800CEA60
 * Callers:
 *     _CPenWorkspaceExperienceManager::OnEventQueued_::_1_::dtor$44 @ 0x1803BBBBE (_CPenWorkspaceExperienceManager--OnEventQueued_--_1_--dtor$44.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wistd::__function::__func<_lambda_4c276c4b99c48eaf33935b610f47434b_,long (unsigned long)>::destroy(
        __int64 a1)
{
  return Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(a1 + 8));
}
