/*
 * XREFs of ?EmitUpdateCommands@CContainerShapeMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureBatchBuffer@CBatch@DirectComposition@@SA_NPEAPEAV12@_KPEAPEAX@Z
 *     DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_74734bdf69b91fcc75a9bbf9d319e20e___lambda_c8e4717179366f347b5fcb735f2cbba9___
 */

char __fastcall DirectComposition::CContainerShapeMarshaler::EmitUpdateCommands(
        DirectComposition::CContainerShapeMarshaler *this,
        struct DirectComposition::CBatch **a2)
{
  int v2; // eax
  char v3; // di
  _DWORD *v6; // rcx
  __int64 v7; // rax
  int v8; // eax
  unsigned int v9; // r9d
  __int64 v11; // [rsp+20h] [rbp-18h]
  _DWORD *v12; // [rsp+40h] [rbp+8h] BYREF

  v2 = *((_DWORD *)this + 4);
  v3 = 0;
  if ( (v2 & 0x20) != 0 )
  {
    v12 = 0LL;
    if ( !DirectComposition::CBatch::EnsureBatchBuffer(a2, 0x10uLL, (void **)&v12) )
    {
      return v3;
    }
    v6 = v12;
    *v12 = 16;
    *(_QWORD *)(v6 + 1) = 0LL;
    v6[3] = 0;
    v6[1] = 383;
    v6[2] = *((_DWORD *)this + 8);
    v7 = *((_QWORD *)this + 7);
    if ( v7 )
    {
      v8 = *(_DWORD *)(v7 + 32);
    }
    else
    {
      v8 = 0;
    }
    v6[3] = v8;
    *((_DWORD *)this + 4) &= ~0x20u;
    v2 = *((_DWORD *)this + 4);
  }
  v9 = *((_DWORD *)this + 18);
  v12 = this;
  if ( (v2 & 0x40) == 0 )
  {
    return 1;
  }
  if ( DirectComposition::CResourceMarshaler::EmitUpdateCommand__lambda_74734bdf69b91fcc75a9bbf9d319e20e___lambda_c8e4717179366f347b5fcb735f2cbba9___(
         (__int64)this,
         a2,
         (unsigned int *)this + 19,
         v9,
         v11,
         (__int64)&v12) )
  {
    *((_DWORD *)this + 4) &= ~0x40u;
    return 1;
  }
  return v3;
}
