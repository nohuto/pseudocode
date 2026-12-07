/*
 * XREFs of ?IsNCBEnabled@CLockScreenApplicationManagerBase@@UEAAJPEBG0PEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsNCBEnabledForApplication@@YAJPEBG0PEAH@Z
 */

__int64 __fastcall CLockScreenApplicationManagerBase::IsNCBEnabled(
        CLockScreenApplicationManagerBase *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int *a4)
{
  return IsNCBEnabledForApplication(a2, a3, a4);
}
