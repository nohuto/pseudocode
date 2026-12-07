/*
 * XREFs of ?SetReferenceProperty@CShapeMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEAVCResourceMarshaler@2@PEA_N@Z
 * Callers:
 *     ?SetReferenceProperty@CSpriteShapeMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEAVCResourceMarshaler@2@PEA_N@Z
 * Callees:
 *     ??$ReplaceResource@VCResourceMarshaler@DirectComposition@@@CApplicationChannel@DirectComposition@@QEAAJPEAPEAVCResourceMarshaler@1@PEAV21@1@Z
 *     ?IsDerivedResourceType@CResourceMarshaler@DirectComposition@@SA_NW4MIL_RESOURCE_TYPE@@0@Z
 */

__int64 __fastcall DirectComposition::CShapeMarshaler::SetReferenceProperty(
        DirectComposition::CShapeMarshaler *this,
        struct DirectComposition::CApplicationChannel *a2,
        int a3,
        struct DirectComposition::CResourceMarshaler *a4,
        bool *a5)
{
  struct DirectComposition::CResourceMarshaler *v5; // r10

  v5 = a4;
  if ( a3 )
  {
    return 3221225485LL;
  }
  if ( a4 && !DirectComposition::CResourceMarshaler::IsDerivedResourceType(*((_DWORD *)a4 + 9), 29) )
  {
    return (unsigned int)-1073741811;
  }
  else if ( v5 == *((struct DirectComposition::CResourceMarshaler **)this + 7)
         || (a3 = DirectComposition::CApplicationChannel::ReplaceResource<DirectComposition::CResourceMarshaler>(
                    a2,
                    (DirectComposition::CResourceMarshaler **)this + 7,
                    (__int64)v5,
                    0LL),
             a3 >= 0) )
  {
    *((_DWORD *)this + 4) |= 0x20u;
    *a5 = 1;
  }
  return (unsigned int)a3;
}
