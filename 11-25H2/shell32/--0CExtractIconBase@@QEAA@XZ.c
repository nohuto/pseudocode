/*
 * XREFs of ??0CExtractIconBase@@QEAA@XZ @ 0x18013DAB8
 * Callers:
 *     SHCreateDrvExtIcon @ 0x18013D9E0 (SHCreateDrvExtIcon.c)
 *     CAppSuggestedLocationsIconHandler_CreateInstance @ 0x18043D6A0 (CAppSuggestedLocationsIconHandler_CreateInstance.c)
 *     ControlExtractIcon_CreateInstance @ 0x1804A0E94 (ControlExtractIcon_CreateInstance.c)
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
