/*
 * XREFs of ?EmitBindingRemovalCommands@CApplicationChannel@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 * Callers:
 *     ?BuildBatch@CApplicationChannel@DirectComposition@@IEAA_NPEAPEAVCBatch@2@0K_NAEAVCMilCommandBatchParser@12@PEAII@Z
 *     ?BuildNinjaBatch@CApplicationChannel@DirectComposition@@IEAA_NPEAPEAVCBatch@2@0K@Z
 * Callees:
 *     ?DetachAndDelete@CAnimationBinding@DirectComposition@@QEAAXPEAVCApplicationChannel@2@@Z
 *     ?EnsureBatchBuffer@CBatch@DirectComposition@@SA_NPEAPEAV12@_KPEAPEAX@Z
 *     ?GetAnimationResource@CAnimationBinding@DirectComposition@@QEAAPEAVCResourceMarshaler@2@XZ
 */

bool __fastcall DirectComposition::CApplicationChannel::EmitBindingRemovalCommands(
        DirectComposition::CAnimationBinding **this,
        struct DirectComposition::CBatch **a2)
{
  char *v5; // rbx
  DirectComposition::CAnimationBinding **v6; // rax
  DirectComposition::CAnimationBinding *v7; // rbx
  void *v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = 0LL;
  if ( this[65] )
  {
    do
    {
      if ( !DirectComposition::CBatch::EnsureBatchBuffer(a2, 0x14uLL, &v8) )
      {
        break;
      }
      v5 = (char *)v8;
      *(_DWORD *)v8 = 20;
      *(_OWORD *)(v5 + 4) = 0LL;
      *((_DWORD *)v5 + 1) = 13;
      *((_DWORD *)v5 + 2) = *((_DWORD *)DirectComposition::CAnimationBinding::GetAnimationResource(this[65]) + 8);
      *((_DWORD *)v5 + 3) = *(_DWORD *)(*((_QWORD *)this[65] + 2) + 32LL);
      *((_DWORD *)v5 + 4) = *((_DWORD *)this[65] + 3);
      v6 = (DirectComposition::CAnimationBinding **)this[65];
      v7 = *v6;
      *v6 = 0LL;
      DirectComposition::CAnimationBinding::DetachAndDelete(
        this[65],
        (struct DirectComposition::CApplicationChannel *)this);
      this[65] = v7;
    }
    while ( v7 );
  }
  return this[65] == 0LL;
}
