/*
 * XREFs of ?PutResourceOnUpdatedList@CApplicationChannel@DirectComposition@@QEAAXPEAVCResourceMarshaler@2@@Z
 * Callers:
 *     ?ActivateResourceTrigger@CApplicationChannel@DirectComposition@@QEAAJII@Z
 *     ?CapturePointer@CApplicationChannel@DirectComposition@@QEAAJIW4CapturePointerType@@I_K@Z
 *     ?CompleteAddCrossChannelVisualChild@CApplicationChannel@DirectComposition@@QEAAJIIIVResourceHandle@@HI0@Z
 *     ?CompleteRemoveCrossChannelVisualChild@CApplicationChannel@DirectComposition@@QEAAJIIVResourceHandle@@@Z
 *     ?CreateAndBindSharedSection@CApplicationChannel@DirectComposition@@QEAAJI_KPEAPEAX@Z
 *     ?CreateSystemVisualForCrossChannelVisualChild@CApplicationChannel@DirectComposition@@QEAAJIPEAVResourceHandle@@@Z
 *     ?EnsureWriteableInteraction@CVisualMarshaler@DirectComposition@@QEAAJPEAVCApplicationChannel@2@_N1PEBGPEAPEAVCInteractionMarshaler@2@@Z
 *     ?ProcessCommandBufferIterator@CApplicationChannel@DirectComposition@@IEAAJPEAXI_NPEAK@Z
 *     ?RedirectMouseToHwnd@CVisualMarshaler@DirectComposition@@QEAAJPEAVCApplicationChannel@2@PEAUHWND__@@PEBUtagMsgRoutingInfo@@KK@Z
 *     ?RemoveExpiredAnimations@CApplicationChannel@DirectComposition@@IEAAXXZ
 *     ?SetResourceHandleArrayProperty@CApplicationChannel@DirectComposition@@QEAAJIIPEB_K_K@Z
 *     ?SetVisualInputSink@CApplicationChannel@DirectComposition@@QEAAJIPEAX@Z
 * Callees:
 *     <none>
 */

void __fastcall DirectComposition::CApplicationChannel::PutResourceOnUpdatedList(
        DirectComposition::CApplicationChannel *this,
        struct DirectComposition::CResourceMarshaler *a2)
{
  int v2; // eax
  unsigned int v4; // ecx
  __int64 i; // rax
  __int64 v6; // rcx

  v2 = *((_DWORD *)a2 + 4);
  if ( (v2 & 2) == 0 )
  {
    if ( (v2 & 1) != 0 )
    {
      v4 = *((_DWORD *)a2 + 9);
      for ( i = v4; (unsigned int)i < 0xBE; LODWORD(i) = dword_140280DA0[i] )
      {
        if ( (_DWORD)i == 156 )
        {
          v6 = 472LL;
          goto LABEL_11;
        }
      }
      while ( 1 )
      {
        if ( v4 >= 0xBE )
        {
          v6 = 456LL;
          goto LABEL_11;
        }
        if ( v4 == 28 )
        {
          break;
        }
        v4 = dword_140280DA0[v4];
      }
      v6 = 488LL;
LABEL_11:
      *((_QWORD *)a2 + 1) = *(_QWORD *)((char *)this + v6);
      *(_QWORD *)((char *)this + v6) = a2;
    }
    *((_DWORD *)a2 + 4) |= 2u;
    *((_BYTE *)this + 264) |= 1u;
  }
}
