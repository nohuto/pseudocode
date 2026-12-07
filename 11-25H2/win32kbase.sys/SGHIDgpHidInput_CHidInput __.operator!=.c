/*
 * XREFs of ??9?$SGHIDgpHidInput@PEAVCHidInput@@@@QEBA_NAEBQEAVCHidInput@@@Z
 * Callers:
 *     CHidInput_Destroy
 * Callees:
 *     <none>
 */

bool __fastcall SGHIDgpHidInput<CHidInput *>::operator!=(__int64 a1, _QWORD *a2)
{
  return *(_QWORD *)(W32GetUserSessionState(a1, a2) + 17896) != *a2;
}
