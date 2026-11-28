/*
 * XREFs of ??0FlowUIBase@@QEAA@XZ @ 0x18030A46C
 * Callers:
 *     ??$CreateAndInit@VDeviceHierarchy@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x180300F84 (--$CreateAndInit@VDeviceHierarchy@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z.c)
 *     ??0SharingUI@@QEAA@XZ @ 0x18030A51C (--0SharingUI@@QEAA@XZ.c)
 *     ??0DevicesUI@@QEAA@XZ @ 0x1803AE178 (--0DevicesUI@@QEAA@XZ.c)
 * Callees:
 *     ??0?$CElementWithProxy@VElement@DirectUI@@@@QEAA@XZ @ 0x18030A348 (--0-$CElementWithProxy@VElement@DirectUI@@@@QEAA@XZ.c)
 */

FlowUIBase *__fastcall FlowUIBase::FlowUIBase(FlowUIBase *this)
{
  CElementWithProxy<DirectUI::Element>::CElementWithProxy<DirectUI::Element>((__int64)this);
  *(_QWORD *)this = &FlowUIBase::`vftable';
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_DWORD *)this + 64) = -2147467259;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 38) = 0LL;
  *((_DWORD *)this + 78) = 0;
  *((_QWORD *)this + 40) = 0LL;
  *((_DWORD *)this + 82) = -1;
  *((_BYTE *)this + 332) = 0;
  *((_QWORD *)this + 42) = 0LL;
  *((_QWORD *)this + 43) = 0LL;
  *((_QWORD *)this + 44) = 0LL;
  *((_QWORD *)this + 45) = 0LL;
  *((_QWORD *)this + 46) = 0LL;
  *((_DWORD *)this + 98) = 0;
  *((_QWORD *)this + 51) = 0LL;
  *((_QWORD *)this + 52) = 0LL;
  *((_QWORD *)this + 53) = 0LL;
  return this;
}
