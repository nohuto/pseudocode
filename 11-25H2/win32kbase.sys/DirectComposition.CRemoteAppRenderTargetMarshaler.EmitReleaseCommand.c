/*
 * XREFs of ?EmitReleaseCommand@CRemoteAppRenderTargetMarshaler@DirectComposition@@MEAA_NPEAPEAVCBatch@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EmitDestroyWindow@CRemoteAppRenderTargetMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitReleaseCommand@CResourceMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 */

char __fastcall DirectComposition::CRemoteAppRenderTargetMarshaler::EmitReleaseCommand(
        DirectComposition::CRemoteAppRenderTargetMarshaler *this,
        struct DirectComposition::CBatch **a2)
{
  char result; // al

  if ( *((_QWORD *)this + 8) )
  {
    *((_DWORD *)this + 4) |= 0x200u;
  }
  result = DirectComposition::CRemoteAppRenderTargetMarshaler::EmitDestroyWindow(this, a2);
  if ( result )
  {
    return DirectComposition::CResourceMarshaler::EmitReleaseCommand(this, (struct DirectComposition::CBatch ***)a2);
  }
  return result;
}
