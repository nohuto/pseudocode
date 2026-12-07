/*
 * XREFs of ??0CRIMBase@@IEAA@K@Z
 * Callers:
 *     ??0CBaseInput@@IEAA@KKW4_InputSensorName@@@Z
 * Callees:
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z
 *     memset
 */

CRIMBase *__fastcall CRIMBase::CRIMBase(CRIMBase *this, int a2)
{
  CMouseProcessor::RawMouseEvent *v3; // rbx

  *(_QWORD *)this = &CRIMBase::`vftable';
  *((_QWORD *)this + 1) = -1LL;
  *((_QWORD *)this + 2) = 0LL;
  v3 = (CRIMBase *)((char *)this + 168);
  *((_DWORD *)this + 6) = 0;
  *((_OWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_DWORD *)this + 36) = a2;
  *((_QWORD *)this + 6) = -1LL;
  *((_DWORD *)this + 14) = 64;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  memset((char *)this + 168, 0, 0x428uLL);
  `vector constructor iterator'(
    v3,
    56LL,
    19LL,
    (CMouseProcessor::RawMouseEvent *(__fastcall *)(CMouseProcessor::RawMouseEvent *))CRIMBase::SensorDispatcherObject::SensorDispatcherObject);
  return this;
}
