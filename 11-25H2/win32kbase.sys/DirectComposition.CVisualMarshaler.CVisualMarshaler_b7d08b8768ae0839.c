/*
 * XREFs of ??0CVisualMarshaler@DirectComposition@@QEAA@XZ
 * Callers:
 *     ?CompleteAddCrossChannelVisualChild@CApplicationChannel@DirectComposition@@QEAAJIIIVResourceHandle@@HI0@Z
 *     ?CreatePrivateMarshaler@CApplicationChannel@DirectComposition@@IEAAJIPEAPEAVCResourceMarshaler@2@@Z
 *     ?CreateSystemVisualForCrossChannelVisualChild@CApplicationChannel@DirectComposition@@QEAAJIPEAVResourceHandle@@@Z
 *     ?GeneratedCreateSharedWriteMarshaler@DirectComposition@@YAJIPEBVCSharedSystemResource@1@PEAPEAVCResourceMarshaler@1@@Z
 *     ?OpenInternalSharedWriteResource@CApplicationChannel@DirectComposition@@QEAAJIPEAUResourceObject@2@PEAPEAVCResourceMarshaler@2@@Z
 * Callees:
 *     ??0?$CMarshaledArray@H$0GHGNEDEE@$0BAA@$0CDE@$0CDF@@DirectComposition@@QEAA@XZ
 */

__int64 __fastcall DirectComposition::CVisualMarshaler::CVisualMarshaler(DirectComposition::CVisualMarshaler *this)
{
  __int64 v1; // rdx
  __int64 v2; // rdx
  __int64 result; // rax
  int v4; // r8d

  *((_DWORD *)this + 8) = 0;
  *((_QWORD *)this + 6) = 0LL;
  *((_DWORD *)this + 5) = ~(_DWORD)this ^ 1;
  *((_QWORD *)this + 3) = 1LL;
  *(_QWORD *)this = &DirectComposition::CVisualMarshaler::`vftable';
  *((_DWORD *)this + 9) = 180;
  DirectComposition::CMarshaledArray<int,1735213892,256,564,565>::CMarshaledArray<int,1735213892,256,564,565>((_QWORD *)this + 39);
  DirectComposition::CMarshaledArray<int,1735213892,256,564,565>::CMarshaledArray<int,1735213892,256,564,565>((_QWORD *)(v1 + 336));
  result = v2;
  *(_DWORD *)(v2 + 360) = v4;
  return result;
}
