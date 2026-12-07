/*
 * XREFs of ?EmitUpdateCommands@CCompositionDynamicTextureMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureBatchBuffer@CBatch@DirectComposition@@SA_NPEAPEAV12@_KPEAPEAX@Z
 *     ?Marshal@?$CMarshaledArray@UtagRECT@@$0HEGEEDEE@$0CA@$0BPL@$0BPM@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@IPEAK@Z
 */

bool __fastcall DirectComposition::CCompositionDynamicTextureMarshaler::EmitUpdateCommands(
        DirectComposition::CCompositionDynamicTextureMarshaler *this,
        struct DirectComposition::CBatch **a2)
{
  _DWORD *v3; // rdi
  int v5; // ebx
  char *v6; // rcx
  __int64 v7; // rax
  __int64 v9; // [rsp+20h] [rbp-8h]
  void *v10; // [rsp+40h] [rbp+18h] BYREF

  v3 = (_DWORD *)((char *)this + 16);
  v5 = 0;
  if ( DirectComposition::CMarshaledArray<tagRECT,1952727876,32,507,508>::Marshal(
         (_QWORD *)this + 7,
         a2,
         *((_DWORD *)this + 8),
         (_DWORD *)this + 4,
         v9) )
  {
    if ( (*v3 & 0x40) == 0 )
    {
LABEL_7:
      LOBYTE(v5) = 1;
      return v5;
    }
    v10 = 0LL;
    if ( DirectComposition::CBatch::EnsureBatchBuffer(a2, 0x10uLL, &v10) )
    {
      v6 = (char *)v10;
      *(_DWORD *)v10 = 16;
      *(_QWORD *)(v6 + 4) = 0LL;
      *((_DWORD *)v6 + 3) = 0;
      *((_DWORD *)v6 + 1) = 509;
      *((_DWORD *)v6 + 2) = *((_DWORD *)this + 8);
      v7 = *((_QWORD *)this + 10);
      if ( v7 )
      {
        v5 = *(_DWORD *)(v7 + 32);
      }
      *((_DWORD *)v6 + 3) = v5;
      *v3 &= ~0x40u;
      goto LABEL_7;
    }
  }
  return v5;
}
