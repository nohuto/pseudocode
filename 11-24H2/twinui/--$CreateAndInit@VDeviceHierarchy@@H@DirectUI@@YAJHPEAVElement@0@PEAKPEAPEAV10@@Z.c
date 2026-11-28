/*
 * XREFs of ??$CreateAndInit@VDeviceHierarchy@@H@DirectUI@@YAJHPEAVElement@0@PEAKPEAPEAV10@@Z @ 0x180300F84
 * Callers:
 *     ?CreateInstance@?$ClassInfo@VDeviceHierarchy@@VFlowUIBase@@V?$StandardCreator@VDeviceHierarchy@@@DirectUI@@@DirectUI@@UEAAJPEAVElement@2@PEAKPEAPEAV32@@Z @ 0x180302D60 (-CreateInstance@-$ClassInfo@VDeviceHierarchy@@VFlowUIBase@@V-$StandardCreator@VDeviceHierarchy@@.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180109840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0FlowUIBase@@QEAA@XZ @ 0x18030A46C (--0FlowUIBase@@QEAA@XZ.c)
 */

__int64 __fastcall DirectUI::CreateAndInit<DeviceHierarchy,int>(
        __int64 a1,
        struct DirectUI::Element *a2,
        unsigned int *a3,
        FlowUIBase **a4)
{
  FlowUIBase *v7; // rax
  FlowUIBase *v8; // rbx
  int v9; // edi

  *a4 = 0LL;
  v7 = (FlowUIBase *)DirectUI::HAllocAndZero((DirectUI *)0x1E8);
  v8 = v7;
  if ( v7 )
  {
    FlowUIBase::FlowUIBase(v7);
    *((_DWORD *)v8 + 110) = 0;
    *((_QWORD *)v8 + 56) = 0LL;
    *((_QWORD *)v8 + 57) = 0LL;
    *((_QWORD *)v8 + 58) = 0LL;
    *(_QWORD *)v8 = &DeviceHierarchy::`vftable';
    *((_QWORD *)v8 + 59) = 0LL;
    *((_QWORD *)v8 + 60) = 0LL;
    *((_DWORD *)v8 + 74) = 2;
    v9 = DirectUI::Element::Initialize(v8, 0, a2, a3);
    if ( v9 < 0 )
      DirectUI::Element::Destroy(v8, 0);
    else
      *a4 = v8;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
