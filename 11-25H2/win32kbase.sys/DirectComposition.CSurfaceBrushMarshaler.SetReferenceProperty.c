/*
 * XREFs of ?SetReferenceProperty@CSurfaceBrushMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEAVCResourceMarshaler@2@PEA_N@Z
 * Callers:
 *     ?ProcessCommandBufferIterator@CApplicationChannel@DirectComposition@@IEAAJPEAXI_NPEAK@Z
 *     ?SetResourceReferenceProperty@CApplicationChannel@DirectComposition@@QEAAJPEAVCResourceMarshaler@2@I0@Z
 * Callees:
 *     ?IsDerivedResourceType@CResourceMarshaler@DirectComposition@@SA_NW4MIL_RESOURCE_TYPE@@0@Z
 *     ?SetReferencePropertyHelper@CResourceMarshaler@DirectComposition@@IEAAJPEAVCApplicationChannel@2@PEAPEAV12@PEAV12@W4Optionality@12@W4MIL_RESOURCE_TYPE@@PEAKKW4MarshalingFlagSemantic@12@PEA_N@Z
 *     Feature_DCompChromiumK2__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DirectComposition::CSurfaceBrushMarshaler::SetReferenceProperty(
        DirectComposition::CSurfaceBrushMarshaler *this,
        struct DirectComposition::CApplicationChannel *a2,
        int a3,
        struct DirectComposition::CResourceMarshaler *a4,
        bool *a5)
{
  unsigned int v9; // r8d
  unsigned int v10; // r8d
  unsigned int v11; // r8d

  if ( a3 )
  {
    if ( a3 == 7 )
    {
      return DirectComposition::CResourceMarshaler::SetReferencePropertyHelper(
               this,
               a2,
               (DirectComposition::CResourceMarshaler **)this + 10,
               (unsigned int *)a4,
               1,
               29,
               (int *)this + 4,
               64,
               0,
               a5);
    }
    return 3221225485LL;
  }
  if ( a4 )
  {
    if ( (!(unsigned int)Feature_DCompChromiumK2__private_IsEnabledDeviceUsageNoInline()
       || !DirectComposition::CResourceMarshaler::IsDerivedResourceType(*((_DWORD *)a4 + 9), 34))
      && !DirectComposition::CResourceMarshaler::IsDerivedResourceType(*((_DWORD *)a4 + 9), 41)
      && !DirectComposition::CResourceMarshaler::IsDerivedResourceType(v9, 186)
      && !DirectComposition::CResourceMarshaler::IsDerivedResourceType(v10, 116)
      && !DirectComposition::CResourceMarshaler::IsDerivedResourceType(v11, 69) )
    {
      return 3221225485LL;
    }
  }
  else
  {
    *((_WORD *)this + 69) = 0;
    *(_OWORD *)((char *)this + 88) = 0LL;
  }
  return DirectComposition::CResourceMarshaler::SetReferencePropertyHelper(
           this,
           a2,
           (DirectComposition::CResourceMarshaler **)this + 9,
           (unsigned int *)a4,
           1,
           133,
           (int *)this + 4,
           32,
           0,
           a5);
}
