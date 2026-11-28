/*
 * XREFs of ??0CExtractIconBase@@QEAA@XZ @ 0x1801469F8
 * Callers:
 *     SHCreateDrvExtIcon @ 0x180146920 (SHCreateDrvExtIcon.c)
 *     CAppSuggestedLocationsIconHandler_CreateInstance @ 0x180435220 (CAppSuggestedLocationsIconHandler_CreateInstance.c)
 *     ControlExtractIcon_CreateInstance @ 0x180495724 (ControlExtractIcon_CreateInstance.c)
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
