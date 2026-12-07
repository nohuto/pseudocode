/*
 * XREFs of ?ShouldSkipForegroundActivation@CInputDest@@QEBA_NXZ
 * Callers:
 *     ?ProcessMouseButton@CMouseProcessor@@AEAAXAEBVCButtonEvent@1@@Z
 *     ?ShouldForegroundActivate@CPointerInfoNode@@QEBAHXZ
 * Callees:
 *     ApiSetEditionIsAppForeground
 */

bool __fastcall CInputDest::ShouldSkipForegroundActivation(CInputDest *this)
{
  int v1; // edx
  bool result; // al

  v1 = *((_DWORD *)this + 26);
  result = 1;
  if ( (v1 & 1) == 0 )
  {
    return (v1 & 2) != 0 && (unsigned int)ApiSetEditionIsAppForeground(*((_QWORD *)this + 10)) != 0;
  }
  return result;
}
