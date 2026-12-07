/*
 * XREFs of ?FindShadow@@YAPEAUtagSHADOW@@PEAUtagWND@@@Z
 * Callers:
 *     ?xxxSendChangedMsgs@@YAXPEAUtagSMWP@@@Z
 *     FindShadowWindow
 *     WindowHasShadow
 *     xxxAddShadow
 *     xxxUpdateShadowZorder
 *     zzzMoveShadow
 *     zzzUpdateShadowAlpha
 * Callees:
 *     <none>
 */

struct tagSHADOW *__fastcall FindShadow(struct tagWND *a1, __int64 a2)
{
  struct tagSHADOW *result; // rax

  for ( result = *(struct tagSHADOW **)(W32GetUserSessionState(a1, a2) + 50896);
        result && *(struct tagWND **)result != a1;
        result = (struct tagSHADOW *)*((_QWORD *)result + 2) )
  {
    ;
  }
  return result;
}
