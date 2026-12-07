/*
 * XREFs of ?RemoveChild@CVisualMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@PEAV12@PEA_N@Z
 * Callers:
 *     ?ProcessCommandBufferIterator@CApplicationChannel@DirectComposition@@IEAAJPEAXI_NPEAK@Z
 * Callees:
 *     ?ReleaseOwnership@CVisualMarshaler@DirectComposition@@UEAA_NPEAVCApplicationChannel@2@@Z
 *     ?ReleaseResource@CApplicationChannel@DirectComposition@@QEAA_KPEAVCResourceMarshaler@2@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall DirectComposition::CVisualMarshaler::RemoveChild(
        DirectComposition::CVisualMarshaler *this,
        struct DirectComposition::CApplicationChannel *a2,
        struct DirectComposition::CVisualMarshaler *a3,
        bool *a4)
{
  unsigned int v4; // edi
  _QWORD *i; // rcx
  __int64 v10; // rax
  bool (__fastcall *v11)(DirectComposition::CVisualMarshaler *, struct DirectComposition::CApplicationChannel *); // rax
  char v12; // al

  v4 = 0;
  if ( *((DirectComposition::CVisualMarshaler **)a3 + 24) == this )
  {
    for ( i = (_QWORD *)((char *)this + 176);
          (struct DirectComposition::CVisualMarshaler *)*i != a3;
          i = (_QWORD *)(*i + 184LL) )
    {
      ;
    }
    *i = *((_QWORD *)a3 + 23);
    v10 = *(_QWORD *)a3;
    *((_QWORD *)a3 + 23) = 0LL;
    v11 = *(bool (__fastcall **)(DirectComposition::CVisualMarshaler *, struct DirectComposition::CApplicationChannel *))(v10 + 16);
    if ( v11 == DirectComposition::CVisualMarshaler::ReleaseOwnership )
    {
      v12 = DirectComposition::CVisualMarshaler::ReleaseOwnership(a3, a2);
    }
    else
    {
      v12 = ((__int64 (__fastcall *)(struct DirectComposition::CVisualMarshaler *))v11)(a3);
    }
    if ( v12 )
    {
      *((_DWORD *)a3 + 4) |= 8u;
      *((_QWORD *)a3 + 26) = *((_QWORD *)this + 25);
      *((_QWORD *)this + 25) = a3;
      *a4 = 1;
    }
    else
    {
      DirectComposition::CApplicationChannel::ReleaseResource(a2, a3);
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v4;
}
