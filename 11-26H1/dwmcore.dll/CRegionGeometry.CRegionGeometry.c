/*
 * XREFs of ??0CRegionGeometry@@IEAA@PEAVCComposition@@@Z
 * Callers:
 *     ?Create@CResourceFactory@@SAJPEAVCComposition@@PEAVCChannelContext@@W4MIL_RESOURCE_TYPE@@PEAPEAVCResource@@@Z
 * Callees:
 *     <none>
 */

CRegionGeometry *__fastcall CRegionGeometry::CRegionGeometry(CRegionGeometry *this, struct CComposition *a2)
{
  CRegionGeometry *result; // rax

  *((_DWORD *)this + 2) = 0;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = a2;
  *((_QWORD *)this + 4) = 2LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_DWORD *)this + 10) = 0;
  *((_QWORD *)this + 11) = 0LL;
  *((_BYTE *)this + 96) = 0;
  *((_QWORD *)this + 13) = 0LL;
  *((_BYTE *)this + 112) = 0;
  *((_DWORD *)this + 10) |= 1u;
  *((_DWORD *)this + 31) = 1065353216;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *(_QWORD *)this = &CRegionGeometry::`vftable';
  result = this;
  *((_BYTE *)this + 160) = 1;
  return result;
}
