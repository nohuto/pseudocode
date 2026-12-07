/*
 * XREFs of ?UnbindAnimation@CApplicationChannel@DirectComposition@@QEAA_NPEAVCResourceMarshaler@2@I@Z
 * Callers:
 *     ?ProcessCommandBufferIterator@CApplicationChannel@DirectComposition@@IEAAJPEAXI_NPEAK@Z
 *     ?SetBufferProperty@CVisualMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEBX_KPEA_N@Z
 *     ?SetRelativeOffsetHelper@CVisualMarshaler@DirectComposition@@QEAAJPEAVCApplicationChannel@2@PEBX_KPEA_N@Z
 * Callees:
 *     ?DeleteAddingBinding@CApplicationChannel@DirectComposition@@IEAAXPEAVCAnimationBinding@2@@Z
 *     ?NewRemovingBinding@CApplicationChannel@DirectComposition@@IEAAXPEAVCAnimationBinding@2@@Z
 */

char __fastcall DirectComposition::CApplicationChannel::UnbindAnimation(
        DirectComposition::CApplicationChannel *this,
        struct DirectComposition::CResourceMarshaler *a2,
        int a3)
{
  __int64 v3; // rdx
  struct DirectComposition::CAnimationBinding **v4; // rax
  __int64 v5; // r9
  char v7; // bl
  int v9; // ecx
  bool v10; // zf

  v3 = *((_QWORD *)a2 + 5);
  v4 = 0LL;
  v5 = 0LL;
  v7 = 1;
  while ( v3 )
  {
    if ( *(_DWORD *)(v3 + 12) != a3 )
    {
      goto LABEL_7;
    }
    v9 = *(_DWORD *)(v3 + 8);
    if ( (v9 & 1) != 0 )
    {
      DirectComposition::CApplicationChannel::NewRemovingBinding(
        this,
        (struct DirectComposition::CAnimationBinding *)v3);
      return v7;
    }
    if ( (v9 & 2) != 0 )
    {
      v4 = (struct DirectComposition::CAnimationBinding **)v3;
      v10 = v5 == 0;
    }
    else
    {
      if ( (v9 & 4) == 0 )
      {
        goto LABEL_7;
      }
      v5 = v3;
      v10 = v4 == 0LL;
    }
    if ( !v10 )
    {
      goto LABEL_10;
    }
LABEL_7:
    v3 = *(_QWORD *)(v3 + 32);
  }
  if ( !v4 )
  {
    return 0;
  }
LABEL_10:
  DirectComposition::CApplicationChannel::DeleteAddingBinding((struct DirectComposition::CAnimationBinding ***)this, v4);
  return v7;
}
