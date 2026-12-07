/*
 * XREFs of FindShadowWindow
 * Callers:
 *     ?zzzUpdateWindowCloak@@YAXPEAUtagWND@@W4CloakState@@1@Z
 *     UpdateWindowMonitor
 * Callees:
 *     ?FindShadow@@YAPEAUtagSHADOW@@PEAUtagWND@@@Z
 */

struct tagSHADOW *__fastcall FindShadowWindow(struct tagWND *a1)
{
  struct tagSHADOW *result; // rax

  result = FindShadow(a1);
  if ( result )
  {
    return (struct tagSHADOW *)*((_QWORD *)result + 1);
  }
  return result;
}
