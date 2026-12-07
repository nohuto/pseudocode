/*
 * XREFs of ?RemoveAllChildren@CVisualMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@PEA_N@Z
 * Callers:
 *     ?ProcessCommandBufferIterator@CApplicationChannel@DirectComposition@@IEAAJPEAXI_NPEAK@Z
 *     ?ReleaseAllReferences@CVisualMarshaler@DirectComposition@@MEAAXPEAVCApplicationChannel@2@@Z
 * Callees:
 *     ?ReleaseOwnership@CVisualMarshaler@DirectComposition@@UEAA_NPEAVCApplicationChannel@2@@Z
 *     ?ReleaseResource@CApplicationChannel@DirectComposition@@QEAA_KPEAVCResourceMarshaler@2@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall DirectComposition::CVisualMarshaler::RemoveAllChildren(
        DirectComposition::CVisualMarshaler *this,
        struct DirectComposition::CApplicationChannel *a2,
        bool *a3)
{
  DirectComposition::CVisualMarshaler *v3; // rbx
  __int64 v8; // rax
  bool (__fastcall *v9)(DirectComposition::CVisualMarshaler *, struct DirectComposition::CApplicationChannel *); // rax
  void *v10; // rdx
  __int64 v11; // rcx

  v3 = (DirectComposition::CVisualMarshaler *)*((_QWORD *)this + 22);
  if ( v3 || *((_QWORD *)this + 25) )
  {
    *((_DWORD *)this + 4) |= 0x2000u;
    while ( v3 )
    {
      *((_QWORD *)this + 22) = *((_QWORD *)v3 + 23);
      v8 = *(_QWORD *)v3;
      *((_QWORD *)v3 + 23) = 0LL;
      v9 = *(bool (__fastcall **)(DirectComposition::CVisualMarshaler *, struct DirectComposition::CApplicationChannel *))(v8 + 16);
      if ( v9 == DirectComposition::CVisualMarshaler::ReleaseOwnership )
      {
        DirectComposition::CVisualMarshaler::ReleaseOwnership(v3, a2);
      }
      else
      {
        v9(v3, a2);
      }
      DirectComposition::CApplicationChannel::ReleaseResource(a2, v3);
      v3 = (DirectComposition::CVisualMarshaler *)*((_QWORD *)this + 22);
    }
    while ( 1 )
    {
      v11 = *((_QWORD *)this + 25);
      if ( !v11 )
      {
        break;
      }
      v10 = (void *)*((_QWORD *)this + 25);
      *((_QWORD *)this + 25) = *(_QWORD *)(v11 + 208);
      *(_QWORD *)(v11 + 208) = 0LL;
      *(_DWORD *)(v11 + 16) &= ~8u;
      DirectComposition::CApplicationChannel::ReleaseResource(a2, v10);
    }
    *a3 = 1;
  }
  return 0LL;
}
