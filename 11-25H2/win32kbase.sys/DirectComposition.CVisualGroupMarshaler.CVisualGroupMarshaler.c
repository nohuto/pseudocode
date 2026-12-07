/*
 * XREFs of ??0CVisualGroupMarshaler@DirectComposition@@QEAA@XZ
 * Callers:
 *     ?GeneratedCreatePrivateMarshaler@DirectComposition@@YAJIPEAPEAVCResourceMarshaler@1@@Z
 *     ?GeneratedCreateSharedWriteMarshaler@DirectComposition@@YAJIPEBVCSharedSystemResource@1@PEAPEAVCResourceMarshaler@1@@Z
 * Callees:
 *     ??0?$CMarshaledArray@H$0GHGNEDEE@$0BAA@$0CDE@$0CDF@@DirectComposition@@QEAA@XZ
 */

__int64 __fastcall DirectComposition::CVisualGroupMarshaler::CVisualGroupMarshaler(
        DirectComposition::CVisualGroupMarshaler *this)
{
  __int64 v1; // rdx

  *((_DWORD *)this + 8) = 0;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 3) = 1LL;
  *((_DWORD *)this + 5) = ~(_DWORD)this ^ 1;
  *((_DWORD *)this + 9) = 183;
  *(_QWORD *)this = &DirectComposition::CVisualGroupMarshaler::`vftable';
  DirectComposition::CMarshaledArray<int,1735213892,256,564,565>::CMarshaledArray<int,1735213892,256,564,565>((_QWORD *)this + 7);
  return v1;
}
