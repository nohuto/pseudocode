/*
 * XREFs of ??0CCaptureControllerMarshaler@DirectComposition@@QEAA@XZ
 * Callers:
 *     ?CreatePrivateMarshaler@CApplicationChannel@DirectComposition@@IEAAJIPEAPEAVCResourceMarshaler@2@@Z
 *     ?GeneratedCreatePrivateMarshaler@DirectComposition@@YAJIPEAPEAVCResourceMarshaler@1@@Z
 *     ?GeneratedCreateSharedWriteMarshaler@DirectComposition@@YAJIPEBVCSharedSystemResource@1@PEAPEAVCResourceMarshaler@1@@Z
 * Callees:
 *     ??0?$CMarshaledArray@H$0GHGNEDEE@$0BAA@$0CDE@$0CDF@@DirectComposition@@QEAA@XZ
 */

__int64 __fastcall DirectComposition::CCaptureControllerMarshaler::CCaptureControllerMarshaler(
        DirectComposition::CCaptureControllerMarshaler *this)
{
  __int64 v1; // rdx

  *((_DWORD *)this + 8) = 0;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 3) = 1LL;
  *((_DWORD *)this + 5) = ~(_DWORD)this ^ 1;
  *((_DWORD *)this + 9) = 19;
  *(_QWORD *)this = &DirectComposition::CCaptureControllerMarshaler::`vftable';
  DirectComposition::CMarshaledArray<int,1735213892,256,564,565>::CMarshaledArray<int,1735213892,256,564,565>((_QWORD *)this + 13);
  return v1;
}
