/*
 * XREFs of ??0CFontPropertySetStg@@QEAA@XZ @ 0x1803FCDF4
 * Callers:
 *     CFontPropertySetStg_CreateInstance @ 0x1803FE970 (CFontPropertySetStg_CreateInstance.c)
 * Callees:
 *     <none>
 */

CFontPropertySetStg *__fastcall CFontPropertySetStg::CFontPropertySetStg(CFontPropertySetStg *this)
{
  *((_QWORD *)this + 3) = 1LL;
  *(_QWORD *)this = &CFontPropertySetStg::`vftable'{for `IPropertySetStorage'};
  *((_QWORD *)this + 1) = &CFontPropertySetStg::`vftable'{for `IPropertyStore'};
  *((_QWORD *)this + 2) = &CFontPropertySetStg::`vftable'{for `IInitializeWithFile'};
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  return this;
}
