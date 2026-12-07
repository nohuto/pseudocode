/*
 * XREFs of ?EmitUpdateCommands@CAtlasedRectsMeshMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureBatchBuffer@CBatch@DirectComposition@@SA_NPEAPEAV12@_KPEAPEAX@Z
 *     ?Marshal@?$CMarshaledArray@UD2D_RECT_F@@$0DAGBEDEE@$0BAA@$0BOO@$0BOP@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@IPEAK@Z
 *     ?Marshal@?$CMarshaledArray@UD2D_RECT_F@@$0DAGBEDEE@$0IA@$0BOM@$0BON@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@IPEAK@Z
 */

char __fastcall DirectComposition::CAtlasedRectsMeshMarshaler::EmitUpdateCommands(
        DirectComposition::CAtlasedRectsMeshMarshaler *this,
        struct DirectComposition::CBatch **a2)
{
  char v2; // bl
  int *v3; // rsi
  int v4; // eax
  char *v7; // rcx
  char *v8; // rcx
  void *v10; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  v3 = (int *)((char *)this + 16);
  v4 = *((_DWORD *)this + 4);
  if ( (v4 & 0x20) != 0 )
  {
    v10 = 0LL;
    if ( !DirectComposition::CBatch::EnsureBatchBuffer(a2, 0x10uLL, &v10) )
    {
      return v2;
    }
    v7 = (char *)v10;
    *(_DWORD *)v10 = 16;
    *(_QWORD *)(v7 + 4) = 0LL;
    *((_DWORD *)v7 + 3) = 0;
    *((_DWORD *)v7 + 1) = 490;
    *((_DWORD *)v7 + 2) = *((_DWORD *)this + 8);
    v7[12] = *((_BYTE *)this + 56);
    *v3 &= ~0x20u;
    v4 = *v3;
  }
  if ( (v4 & 0x40) != 0 )
  {
    v10 = 0LL;
    if ( !DirectComposition::CBatch::EnsureBatchBuffer(a2, 0x10uLL, &v10) )
    {
      return v2;
    }
    v8 = (char *)v10;
    *(_DWORD *)v10 = 16;
    *(_QWORD *)(v8 + 4) = 0LL;
    *((_DWORD *)v8 + 3) = 0;
    *((_DWORD *)v8 + 1) = 491;
    *((_DWORD *)v8 + 2) = *((_DWORD *)this + 8);
    *((_DWORD *)v8 + 3) = *((_DWORD *)this + 15);
    *v3 &= ~0x40u;
  }
  if ( DirectComposition::CMarshaledArray<D2D_RECT_F,811680580,128,492,493>::Marshal(
         (_QWORD *)this + 8,
         a2,
         *((_DWORD *)this + 8),
         v3)
    && DirectComposition::CMarshaledArray<D2D_RECT_F,811680580,256,494,495>::Marshal(
         (_QWORD *)this + 11,
         a2,
         *((_DWORD *)this + 8),
         v3) )
  {
    return 1;
  }
  return v2;
}
