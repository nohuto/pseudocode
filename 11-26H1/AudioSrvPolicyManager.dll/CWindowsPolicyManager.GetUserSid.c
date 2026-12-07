/*
 * XREFs of ?GetUserSid@CWindowsPolicyManager@@UEAAJKPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?TsSessionGetUserSid@@YAJKPEAPEAG@Z
 */

__int64 __fastcall CWindowsPolicyManager::GetUserSid(CWindowsPolicyManager *this, DWORD a2, unsigned __int16 **a3)
{
  return TsSessionGetUserSid(a2, a3);
}
