/*
 * XREFs of ?EmitUpdateCommands@CMeshGeometry2DMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureBatchBuffer@CBatch@DirectComposition@@SA_NPEAPEAV12@_KPEAPEAX@Z
 *     ?Marshal@?$CMarshaledArray@H$0GHGNEDEE@$0BAA@$0CDE@$0CDF@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@IPEAK@Z
 *     ?Marshal@?$CMarshaledArray@UD2D_POINT_2F@@$0GHGNEDEE@$0IA@$0CDC@$0CDD@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@IPEAK@Z
 *     ?Marshal@?$CMarshaledArray@UD2D_POINT_3F@@$0GHGNEDEE@$0EA@$0CDA@$0CDB@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@IPEAK@Z
 */

char __fastcall DirectComposition::CMeshGeometry2DMarshaler::EmitUpdateCommands(
        DirectComposition::CMeshGeometry2DMarshaler *this,
        struct DirectComposition::CBatch **a2)
{
  _DWORD *v2; // rsi
  char v3; // bl
  _DWORD *v6; // rcx
  _DWORD *v8; // [rsp+40h] [rbp+18h] BYREF

  v2 = (_DWORD *)((char *)this + 16);
  v3 = 0;
  if ( (*((_DWORD *)this + 4) & 0x20) != 0 )
  {
    v8 = 0LL;
    if ( !DirectComposition::CBatch::EnsureBatchBuffer(a2, 0x10uLL, (void **)&v8) )
    {
      return v3;
    }
    v6 = v8;
    *v8 = 16;
    *(_QWORD *)(v6 + 1) = 0LL;
    v6[3] = 0;
    v6[1] = 559;
    v6[2] = *((_DWORD *)this + 8);
    v6[3] = *((_DWORD *)this + 14);
    *v2 &= ~0x20u;
  }
  if ( DirectComposition::CMarshaledArray<D2D_POINT_3F,1735213892,64,560,561>::Marshal(
         (_QWORD *)this + 8,
         a2,
         *((_DWORD *)this + 8),
         v2)
    && DirectComposition::CMarshaledArray<D2D_POINT_2F,1735213892,128,562,563>::Marshal(
         (_QWORD *)this + 11,
         a2,
         *((_DWORD *)this + 8),
         v2)
    && DirectComposition::CMarshaledArray<int,1735213892,256,564,565>::Marshal(
         (_QWORD *)this + 14,
         a2,
         *((_DWORD *)this + 8),
         v2) )
  {
    return 1;
  }
  return v3;
}
