/*
 * XREFs of ?EmitUpdateCommands@CSceneNodeMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureBatchBuffer@CBatch@DirectComposition@@SA_NPEAPEAV12@_KPEAPEAX@Z
 *     ?Marshal@?$CResourceMarshalerArray@VCResourceMarshaler@DirectComposition@@$0IM@$0EA@$0CGD@$0CGE@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@IPEAK@Z
 *     ?Marshal@?$CResourceMarshalerArray@VCResourceMarshaler@DirectComposition@@$0JD@$0CA@$0CGB@$0CGC@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@IPEAK@Z
 */

bool __fastcall DirectComposition::CSceneNodeMarshaler::EmitUpdateCommands(
        DirectComposition::CSceneNodeMarshaler *this,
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
  if ( DirectComposition::CResourceMarshalerArray<DirectComposition::CResourceMarshaler,147,32,609,610>::Marshal(
         (_QWORD *)this + 7,
         a2,
         *((_DWORD *)this + 8),
         (_DWORD *)this + 4,
         v9)
    && DirectComposition::CResourceMarshalerArray<DirectComposition::CResourceMarshaler,140,64,611,612>::Marshal(
         (_QWORD *)this + 10,
         a2,
         *((_DWORD *)this + 8),
         v3) )
  {
    if ( (*v3 & 0x80u) == 0 )
    {
LABEL_8:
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
      *((_DWORD *)v6 + 1) = 613;
      *((_DWORD *)v6 + 2) = *((_DWORD *)this + 8);
      v7 = *((_QWORD *)this + 13);
      if ( v7 )
      {
        v5 = *(_DWORD *)(v7 + 32);
      }
      *((_DWORD *)v6 + 3) = v5;
      *v3 &= ~0x80u;
      goto LABEL_8;
    }
  }
  return v5;
}
