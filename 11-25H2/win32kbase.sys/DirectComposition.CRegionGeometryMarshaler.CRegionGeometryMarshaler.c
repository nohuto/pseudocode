/*
 * XREFs of ??0CRegionGeometryMarshaler@DirectComposition@@QEAA@XZ
 * Callers:
 *     ?GeneratedCreatePrivateMarshaler@DirectComposition@@YAJIPEAPEAVCResourceMarshaler@1@@Z
 *     ?GeneratedCreateSharedWriteMarshaler@DirectComposition@@YAJIPEBVCSharedSystemResource@1@PEAPEAVCResourceMarshaler@1@@Z
 * Callees:
 *     ??0?$CMarshaledArray@H$0GHGNEDEE@$0BAA@$0CDE@$0CDF@@DirectComposition@@QEAA@XZ
 */

__int64 __fastcall DirectComposition::CRegionGeometryMarshaler::CRegionGeometryMarshaler(
        DirectComposition::CRegionGeometryMarshaler *this)
{
  __int64 v1; // rdx

  *((_DWORD *)this + 8) = 0;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 3) = 1LL;
  *((_DWORD *)this + 5) = ~(_DWORD)this ^ 1;
  *((_DWORD *)this + 9) = 128;
  *(_QWORD *)this = &DirectComposition::CRegionGeometryMarshaler::`vftable';
  DirectComposition::CMarshaledArray<int,1735213892,256,564,565>::CMarshaledArray<int,1735213892,256,564,565>((_QWORD *)this + 12);
  return v1;
}
