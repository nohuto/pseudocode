/*
 * XREFs of ??0CVisualMarshaler@DirectComposition@@IEAA@W4MIL_RESOURCE_TYPE@@@Z
 * Callers:
 *     ?CreatePrivateMarshaler@CApplicationChannel@DirectComposition@@IEAAJIPEAPEAVCResourceMarshaler@2@@Z
 *     ?GeneratedCreatePrivateMarshaler@DirectComposition@@YAJIPEAPEAVCResourceMarshaler@1@@Z
 * Callees:
 *     ??0?$CMarshaledArray@H$0GHGNEDEE@$0BAA@$0CDE@$0CDF@@DirectComposition@@QEAA@XZ
 */

__int64 __fastcall DirectComposition::CVisualMarshaler::CVisualMarshaler(__int64 a1, int a2)
{
  __int64 v2; // r8
  __int64 v3; // r8
  __int64 result; // rax
  int v5; // r9d

  *(_DWORD *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_DWORD *)(a1 + 20) = ~(_DWORD)a1 ^ 1;
  *(_QWORD *)(a1 + 24) = 1LL;
  *(_QWORD *)a1 = &DirectComposition::CVisualMarshaler::`vftable';
  *(_DWORD *)(a1 + 36) = a2;
  DirectComposition::CMarshaledArray<int,1735213892,256,564,565>::CMarshaledArray<int,1735213892,256,564,565>((_QWORD *)(a1 + 312));
  DirectComposition::CMarshaledArray<int,1735213892,256,564,565>::CMarshaledArray<int,1735213892,256,564,565>((_QWORD *)(v2 + 336));
  result = v3;
  *(_DWORD *)(v3 + 360) = v5;
  return result;
}
