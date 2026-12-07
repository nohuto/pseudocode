/*
 * XREFs of ?EmitFocusPointCommand@CCompositionMagnifierBrushMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 * Callers:
 *     ?EmitUpdateCommands@CCompositionMagnifierBrushMarshaler@DirectComposition@@MEAA_NPEAPEAVCBatch@2@@Z
 * Callees:
 *     ?EnsureBatchBuffer@CBatch@DirectComposition@@SA_NPEAPEAV12@_KPEAPEAX@Z
 */

char __fastcall DirectComposition::CCompositionMagnifierBrushMarshaler::EmitFocusPointCommand(
        DirectComposition::CCompositionMagnifierBrushMarshaler *this,
        struct DirectComposition::CBatch **a2)
{
  char v2; // bl
  int v3; // eax
  char *v5; // rcx
  char *v6; // rcx
  void *v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  v3 = *((_DWORD *)this + 4) & 0x400;
  if ( *((_BYTE *)this + 171) )
  {
    if ( v3 )
    {
      v8 = 0LL;
      if ( DirectComposition::CBatch::EnsureBatchBuffer(a2, 0x14uLL, &v8) )
      {
        v5 = (char *)v8;
        *(_DWORD *)v8 = 20;
        *(_OWORD *)(v5 + 4) = 0LL;
        *((_DWORD *)v5 + 1) = 86;
        *((_DWORD *)v5 + 2) = *((_DWORD *)this + 8);
        *((_DWORD *)v5 + 1) = 86;
        *(_QWORD *)(v5 + 12) = *((_QWORD *)this + 20);
LABEL_8:
        *((_DWORD *)this + 4) &= ~0x400u;
        return 1;
      }
      return v2;
    }
    return 1;
  }
  if ( !v3 )
  {
    return 1;
  }
  v8 = 0LL;
  if ( DirectComposition::CBatch::EnsureBatchBuffer(a2, 0xCuLL, &v8) )
  {
    v6 = (char *)v8;
    *(_DWORD *)v8 = 12;
    *(_QWORD *)(v6 + 4) = 0LL;
    *((_DWORD *)v6 + 1) = 84;
    *((_DWORD *)v6 + 2) = *((_DWORD *)this + 8);
    *((_DWORD *)v6 + 1) = 84;
    goto LABEL_8;
  }
  return v2;
}
