/*
 * XREFs of ?EmitUpdateCommands@CColorBrushMarshaler@DirectComposition@@MEAA_NPEAPEAVCBatch@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EmitUpdateAlphaCommand@CColorBrushMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateBlueCommand@CColorBrushMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateGreenCommand@CColorBrushMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateRedCommand@CColorBrushMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 *     ?EnsureBatchBuffer@CBatch@DirectComposition@@SA_NPEAPEAV12@_KPEAPEAX@Z
 *     Feature_DCompChromiumK2__private_IsEnabledDeviceUsageNoInline
 */

char __fastcall DirectComposition::CColorBrushMarshaler::EmitUpdateCommands(
        DirectComposition::CColorBrushMarshaler *this,
        struct DirectComposition::CBatch **a2)
{
  char v4; // bl
  char *v5; // rcx
  void *v7; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0;
  if ( !(unsigned int)Feature_DCompChromiumK2__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( (*((_DWORD *)this + 4) & 0x20) != 0 )
    {
      v7 = 0LL;
      if ( !DirectComposition::CBatch::EnsureBatchBuffer(a2, 0x1CuLL, &v7) )
      {
        return v4;
      }
      v5 = (char *)v7;
      *(_DWORD *)v7 = 28;
      *(_OWORD *)(v5 + 4) = 0LL;
      *(_QWORD *)(v5 + 20) = 0LL;
      *((_DWORD *)v5 + 1) = 51;
      *((_DWORD *)v5 + 2) = *((_DWORD *)this + 8);
      *(_OWORD *)(v5 + 12) = *(_OWORD *)((char *)this + 72);
      *((_DWORD *)this + 4) &= ~0x20u;
    }
    return 1;
  }
  if ( DirectComposition::CColorBrushMarshaler::EmitUpdateRedCommand(this, a2)
    && DirectComposition::CColorBrushMarshaler::EmitUpdateGreenCommand(this, a2)
    && DirectComposition::CColorBrushMarshaler::EmitUpdateBlueCommand(this, a2)
    && DirectComposition::CColorBrushMarshaler::EmitUpdateAlphaCommand(this, a2) )
  {
    return 1;
  }
  return v4;
}
