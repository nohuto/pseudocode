/*
 * XREFs of ??0CCPLSearchTarget@@AEAA@XZ
 * Callers:
 *     CCPLSearchTarget_CreateInstance
 * Callees:
 *     <none>
 */

CCPLSearchTarget *__fastcall CCPLSearchTarget::CCPLSearchTarget(CCPLSearchTarget *this)
{
  *((_DWORD *)this + 4) = 1;
  *(_QWORD *)this = &CCPLSearchTarget::`vftable'{for `IShellSearchTargetServices'};
  *((_QWORD *)this + 1) = &CCPLSearchTarget::`vftable'{for `IServiceProvider'};
  return this;
}
