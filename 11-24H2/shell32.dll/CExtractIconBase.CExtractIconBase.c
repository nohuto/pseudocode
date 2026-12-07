/*
 * XREFs of ??0CExtractIconBase@@QEAA@XZ
 * Callers:
 *     CAppSuggestedLocationsIconHandler_CreateInstance
 *     ControlExtractIcon_CreateInstance
 *     SHCreateDrvExtIcon
 * Callees:
 *     <none>
 */

CExtractIconBase *__fastcall CExtractIconBase::CExtractIconBase(CExtractIconBase *this)
{
  *((_DWORD *)this + 4) = 1;
  *(_QWORD *)this = &CExtractIconBase::`vftable'{for `IExtractIconA'};
  *((_QWORD *)this + 1) = &CDrvExtIconBase::`vftable'{for `IExtractIconW'};
  return this;
}
