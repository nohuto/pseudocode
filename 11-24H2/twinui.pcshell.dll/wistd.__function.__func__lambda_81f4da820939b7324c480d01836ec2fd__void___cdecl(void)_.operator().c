/*
 * XREFs of wistd::__function::__func__lambda_81f4da820939b7324c480d01836ec2fd__void___cdecl(void)_::operator()
 * Callers:
 *     <none>
 * Callees:
 *     ?GameBarFseWarmLaunch@GamingOverlayExperienceManager@@AEAA?AUfire_and_forget@winrt@@W4GameBarFseWarmLaunchKind@@@Z
 */

_BYTE *__fastcall wistd::__function::__func__lambda_81f4da820939b7324c480d01836ec2fd__void___cdecl_void__::operator()(
        __int64 a1)
{
  __int64 v1; // rbx
  _BYTE *result; // rax
  char v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 8);
  result = (_BYTE *)IsGamingFullScreenExperienceActive(a1);
  if ( (_DWORD)result )
  {
    return GamingOverlayExperienceManager::GameBarFseWarmLaunch(v1, &v3, 1);
  }
  return result;
}
