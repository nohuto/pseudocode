/*
 * XREFs of ?SetReferenceProperty@CSpriteVisualMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEAVCResourceMarshaler@2@PEA_N@Z
 * Callers:
 *     ?ProcessCommandBufferIterator@CApplicationChannel@DirectComposition@@IEAAJPEAXI_NPEAK@Z
 *     ?SetResourceReferenceProperty@CApplicationChannel@DirectComposition@@QEAAJPEAVCResourceMarshaler@2@I0@Z
 * Callees:
 *     ?AddRef@CResourceMarshaler@DirectComposition@@QEAA_KXZ
 *     ?ReleaseResource@CApplicationChannel@DirectComposition@@QEAA_KPEAVCResourceMarshaler@2@@Z
 *     ?SetReferenceProperty@CVisualMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEAVCResourceMarshaler@2@PEA_N@Z
 *     ?SetReferencePropertyHelper@CResourceMarshaler@DirectComposition@@IEAAJPEAVCApplicationChannel@2@PEAPEAV12@PEAV12@W4Optionality@12@W4MIL_RESOURCE_TYPE@@PEAKKW4MarshalingFlagSemantic@12@PEA_N@Z
 */

__int64 __fastcall DirectComposition::CSpriteVisualMarshaler::SetReferenceProperty(
        DirectComposition::CSpriteVisualMarshaler *this,
        struct DirectComposition::CApplicationChannel *a2,
        int a3,
        struct DirectComposition::CResourceMarshaler *a4,
        bool *a5)
{
  unsigned int v8; // ebx
  __int64 i; // rax

  switch ( a3 )
  {
    case 11:
      return 3221225485LL;
    case 52:
      v8 = 0;
      if ( a4 )
      {
        for ( i = *((unsigned int *)a4 + 9); (unsigned int)i < 0xBE; LODWORD(i) = dword_140281DA0[i] )
        {
          if ( (_DWORD)i == 17 )
          {
            goto LABEL_9;
          }
        }
        return (unsigned int)-1073741811;
      }
      else
      {
LABEL_9:
        if ( a4 != *((struct DirectComposition::CResourceMarshaler **)this + 46) )
        {
          if ( a4 )
          {
            DirectComposition::CResourceMarshaler::AddRef(a4);
          }
          DirectComposition::CApplicationChannel::ReleaseResource(
            a2,
            *((DirectComposition::CResourceMarshaler **)this + 46));
          *((_QWORD *)this + 46) = a4;
        }
        *((_DWORD *)this + 96) |= 1u;
        *a5 = 1;
      }
      return v8;
    case 53:
      return DirectComposition::CResourceMarshaler::SetReferencePropertyHelper(
               this,
               a2,
               (DirectComposition::CResourceMarshaler **)this + 47,
               (unsigned int *)a4,
               1,
               39,
               (int *)this + 96,
               2,
               0,
               a5);
    default:
      return DirectComposition::CVisualMarshaler::SetReferenceProperty(this, a2, a3, a4, a5);
  }
}
