/*
 * XREFs of ?BuildNinjaBatch@CApplicationChannel@DirectComposition@@IEAA_NPEAPEAVCBatch@2@0K@Z
 * Callers:
 *     ?Commit@CApplicationChannel@DirectComposition@@QEAAJPEA_N_N1PEBUSynchronizationObject@2@PEAVCMilProtocolBlock@@PEAII@Z
 * Callees:
 *     ?EmitApplicationIdCommand@CApplicationChannel@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitBatchFenceCommand@CApplicationChannel@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitBindingRemovalCommands@CApplicationChannel@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitCallbackIDCommand@CApplicationChannel@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitCreationCommands@CApplicationChannel@DirectComposition@@IEAA_NPEAPEAVCBatch@2@PEAPEAVCResourceMarshaler@2@@Z
 *     ?EmitDescriptionCommand@CApplicationChannel@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitNonDirtyingUpdateCommands@CApplicationChannel@DirectComposition@@IEAA_NPEAPEAVCBatch@2@PEAPEAVCResourceMarshaler@2@@Z
 *     ?EmitReleaseCommands@CApplicationChannel@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateCommands@CChannelMarshaler@DirectComposition@@QEAA_NPEAPEAVCBatch@2@@Z
 *     ?EnsureBatchBuffer@CBatch@DirectComposition@@SA_NPEAPEAV12@_KPEAPEAX@Z
 *     ?GetBatchFragment@CApplicationChannel@DirectComposition@@QEAAPEAVCBatch@2@K_N00@Z
 *     ?ProcessReturnedBatches@CApplicationChannel@DirectComposition@@IEAA_NXZ
 *     ?RemoveExpiredAnimations@CApplicationChannel@DirectComposition@@IEAAXXZ
 *     McTemplateK0qpqt_EtwWriteTransfer
 */

bool __fastcall DirectComposition::CApplicationChannel::BuildNinjaBatch(
        DirectComposition::CApplicationChannel *this,
        struct DirectComposition::CBatch **a2,
        struct DirectComposition::CBatch **a3,
        int a4)
{
  bool v8; // di
  char v9; // cl
  struct DirectComposition::CBatch *v10; // rsi
  struct DirectComposition::CBatch *v11; // rdx
  struct DirectComposition::CBatch *BatchFragment; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  bool result; // al
  DirectComposition::CApplicationChannel *v17; // rcx
  DirectComposition::CApplicationChannel *v18; // rcx
  _DWORD *v19; // rax
  _DWORD *v20; // rax
  struct DirectComposition::CBatch *v21; // [rsp+80h] [rbp+40h] BYREF
  void *v22; // [rsp+88h] [rbp+48h] BYREF

  v8 = 1;
  DirectComposition::CApplicationChannel::ProcessReturnedBatches((_SLIST_HEADER *)this);
  v9 = *((_BYTE *)this + 264);
  if ( (v9 & 2) != 0 )
  {
    DirectComposition::CApplicationChannel::RemoveExpiredAnimations(this);
    *((_BYTE *)this + 264) &= ~2u;
    v9 = *((_BYTE *)this + 264);
  }
  v10 = 0LL;
  v11 = 0LL;
  if ( *((_BYTE *)this + 56)
    || (v9 & 0x40) != 0
    || (*((_BYTE *)this + 265) & 3) != 0
    || *((_QWORD *)this + 62)
    || *((_QWORD *)this + 65)
    || *((_QWORD *)this + 58)
    || *((_QWORD *)this + 60)
    || *((_QWORD *)this + 56)
    || *((_QWORD *)this + 59)
    || *((_QWORD *)this + 61) )
  {
    BatchFragment = DirectComposition::CApplicationChannel::GetBatchFragment(this, a4, 1, 1, 1);
    v10 = BatchFragment;
    if ( (Microsoft_Windows_Win32kEnableBits & 0x100000) != 0 )
    {
      McTemplateK0qpqt_EtwWriteTransfer(
        v14,
        v13,
        v15,
        *((_DWORD *)this + 7),
        (char)BatchFragment,
        *((_DWORD *)BatchFragment + 4),
        1);
    }
    v21 = v10;
    if ( DirectComposition::CApplicationChannel::EmitBatchFenceCommand(this, &v21) )
    {
      if ( DirectComposition::CApplicationChannel::EmitDescriptionCommand(this, &v21)
        && DirectComposition::CApplicationChannel::EmitApplicationIdCommand(this, &v21)
        && DirectComposition::CApplicationChannel::EmitCallbackIDCommand(this, &v21)
        && DirectComposition::CApplicationChannel::EmitBindingRemovalCommands(
             (DirectComposition::CAnimationBinding **)this,
             &v21) )
      {
        if ( DirectComposition::CApplicationChannel::EmitReleaseCommands(
               this,
               (struct DirectComposition::CBatch ***)&v21) )
        {
          if ( DirectComposition::CApplicationChannel::EmitCreationCommands(
                 this,
                 (struct DirectComposition::CBatch ***)&v21,
                 (struct DirectComposition::CResourceMarshaler **)this + 58)
            && DirectComposition::CApplicationChannel::EmitCreationCommands(
                 this,
                 (struct DirectComposition::CBatch ***)&v21,
                 (struct DirectComposition::CResourceMarshaler **)this + 60)
            && DirectComposition::CApplicationChannel::EmitCreationCommands(
                 this,
                 (struct DirectComposition::CBatch ***)&v21,
                 (struct DirectComposition::CResourceMarshaler **)this + 56) )
          {
            if ( DirectComposition::CChannelMarshaler::EmitUpdateCommands(
                   (DirectComposition::CApplicationChannel *)((char *)this + 56),
                   &v21) )
            {
              if ( DirectComposition::CApplicationChannel::EmitNonDirtyingUpdateCommands(
                     v17,
                     &v21,
                     (struct DirectComposition::CResourceMarshaler **)this + 59)
                && DirectComposition::CApplicationChannel::EmitNonDirtyingUpdateCommands(
                     v18,
                     &v21,
                     (struct DirectComposition::CResourceMarshaler **)this + 61) )
              {
                v22 = 0LL;
                if ( DirectComposition::CBatch::EnsureBatchBuffer(&v21, 8uLL, &v22) )
                {
                  v19 = v22;
                  *(_DWORD *)v22 = 8;
                  v19[1] = 46;
                  if ( !*((_DWORD *)this + 677) || (*((_BYTE *)this + 48) & 1) == 0 )
                  {
LABEL_14:
                    v11 = v21;
                    *(_BYTE *)(*((_QWORD *)v21 + 17) + 64LL) = 0;
                    if ( v8 )
                    {
                      *((_BYTE *)v11 + 32) |= 0x80u;
                    }
                    goto LABEL_16;
                  }
                  v22 = 0LL;
                  if ( DirectComposition::CBatch::EnsureBatchBuffer(&v21, 0xCuLL, &v22) )
                  {
                    v20 = v22;
                    *(_DWORD *)v22 = 12;
                    v20[1] = 276;
                    *((_WORD *)v20 + 4) = 0;
                    *((_BYTE *)v20 + 10) = 1;
                    goto LABEL_14;
                  }
                }
              }
            }
          }
        }
      }
    }
    v8 = 0;
    goto LABEL_14;
  }
LABEL_16:
  result = v8;
  *a2 = v10;
  *a3 = v11;
  return result;
}
