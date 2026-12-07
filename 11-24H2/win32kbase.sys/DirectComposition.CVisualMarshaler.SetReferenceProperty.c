/*
 * XREFs of ?SetReferenceProperty@CVisualMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEAVCResourceMarshaler@2@PEA_N@Z
 * Callers:
 *     ?SetReferenceProperty@CHostVisualMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEAVCResourceMarshaler@2@PEA_N@Z
 *     ?SetReferenceProperty@CLayerVisualMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEAVCResourceMarshaler@2@PEA_N@Z
 *     ?SetReferenceProperty@CRedirectVisualMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEAVCResourceMarshaler@2@PEA_N@Z
 *     ?SetReferenceProperty@CSceneVisualMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEAVCResourceMarshaler@2@PEA_N@Z
 *     ?SetReferenceProperty@CShapeVisualMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEAVCResourceMarshaler@2@PEA_N@Z
 *     ?SetReferenceProperty@CSpriteVisualMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEAVCResourceMarshaler@2@PEA_N@Z
 *     ?SetReferenceProperty@CSuperWetInkVisualMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEAVCResourceMarshaler@2@PEA_N@Z
 *     ?SetReferenceProperty@CWindowNodeMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEAVCResourceMarshaler@2@PEA_N@Z
 * Callees:
 *     ?IsDerivedResourceType@CResourceMarshaler@DirectComposition@@SA_NW4MIL_RESOURCE_TYPE@@0@Z
 *     ?SetReferencePropertyHelper@CResourceMarshaler@DirectComposition@@IEAAJPEAVCApplicationChannel@2@PEAPEAV12@PEAV12@W4Optionality@12@W4MIL_RESOURCE_TYPE@@PEAKKW4MarshalingFlagSemantic@12@PEA_N@Z
 *     ?SetTransformParent@CVisualMarshaler@DirectComposition@@IEAAJPEAVCApplicationChannel@2@PEAVCResourceMarshaler@2@_NPEA_N@Z
 *     Feature_DCompChromiumK2__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0qqqxx_EtwWriteTransfer
 */

__int64 __fastcall DirectComposition::CVisualMarshaler::SetReferenceProperty(
        DirectComposition::CVisualMarshaler *this,
        struct DirectComposition::CApplicationChannel *a2,
        int a3,
        struct DirectComposition::CResourceMarshaler *a4,
        bool *a5)
{
  unsigned int *v5; // rdi
  struct DirectComposition::CApplicationChannel *v6; // rsi
  DirectComposition::CVisualMarshaler *v7; // rbx
  unsigned int v9; // r10d
  DirectComposition::CResourceMarshaler **v10; // r8
  int v11; // ebp
  int v12; // edx
  unsigned int v13; // r9d
  int v14; // [rsp+28h] [rbp-30h]
  int *v15; // [rsp+30h] [rbp-28h]
  int v16; // [rsp+38h] [rbp-20h]
  bool *v17; // [rsp+48h] [rbp-10h]

  v5 = (unsigned int *)a4;
  v6 = a2;
  v7 = this;
  *a5 = 0;
  if ( a3 == 4 )
  {
    v17 = a5;
    v10 = (DirectComposition::CResourceMarshaler **)((char *)this + 136);
    v16 = 256;
    v15 = (int *)((char *)this + 16);
    v14 = 171;
    return DirectComposition::CResourceMarshaler::SetReferencePropertyHelper(
             this,
             a2,
             v10,
             (unsigned int *)a4,
             1,
             v14,
             v15,
             v16,
             0,
             v17);
  }
  if ( a3 != 5 )
  {
    switch ( a3 )
    {
      case 6:
        return DirectComposition::CResourceMarshaler::SetReferencePropertyHelper(
                 this,
                 a2,
                 (DirectComposition::CResourceMarshaler **)this + 19,
                 (unsigned int *)a4,
                 1,
                 54,
                 (int *)this + 4,
                 1024,
                 0,
                 a5);
      case 7:
        return DirectComposition::CResourceMarshaler::SetReferencePropertyHelper(
                 this,
                 a2,
                 (DirectComposition::CResourceMarshaler **)this + 20,
                 (unsigned int *)a4,
                 1,
                 65,
                 (int *)this + 4,
                 4096,
                 0,
                 a5);
      case 11:
        v11 = 45;
        if ( (unsigned int)Feature_DCompChromiumK2__private_IsEnabledDeviceUsageNoInline()
          && v5
          && DirectComposition::CResourceMarshaler::IsDerivedResourceType(v5[9], 17) )
        {
          v11 = v12;
        }
        v17 = a5;
        v10 = (DirectComposition::CResourceMarshaler **)((char *)v7 + 168);
        v16 = 2048;
        v15 = (int *)((char *)v7 + 16);
        v14 = v11;
        break;
      case 23:
        if ( a4 )
        {
          v9 = *((_DWORD *)a4 + 8);
        }
        else
        {
          v9 = 0;
        }
        if ( (Microsoft_Windows_Win32kEnableBits & 0x8000000000LL) != 0 )
        {
          McTemplateK0qqqxx_EtwWriteTransfer(
            ((unsigned __int64)*((unsigned int *)a2 + 7) << 32) | v9,
            (unsigned __int64)*((unsigned int *)a2 + 7) << 32,
            *((unsigned int *)this + 8),
            *((_DWORD *)a2 + 7),
            *((_DWORD *)this + 8),
            v9,
            *((_DWORD *)this + 8),
            v9);
        }
        v17 = a5;
        v10 = (DirectComposition::CResourceMarshaler **)((char *)v7 + 216);
        v16 = 0x100000;
        v15 = (int *)((char *)v7 + 16);
        v14 = 87;
        break;
      case 39:
        goto LABEL_26;
      case 40:
        return DirectComposition::CResourceMarshaler::SetReferencePropertyHelper(
                 this,
                 a2,
                 (DirectComposition::CResourceMarshaler **)this + 28,
                 (unsigned int *)a4,
                 1,
                 17,
                 (int *)this + 4,
                 0x4000000,
                 0,
                 a5);
      case 49:
        return DirectComposition::CResourceMarshaler::SetReferencePropertyHelper(
                 this,
                 a2,
                 (DirectComposition::CResourceMarshaler **)this + 29,
                 (unsigned int *)a4,
                 1,
                 186,
                 (int *)this + 90,
                 4,
                 0,
                 a5);
      default:
        return 3221225485LL;
    }
    a4 = (struct DirectComposition::CResourceMarshaler *)v5;
    a2 = v6;
    this = v7;
    return DirectComposition::CResourceMarshaler::SetReferencePropertyHelper(
             this,
             a2,
             v10,
             (unsigned int *)a4,
             1,
             v14,
             v15,
             v16,
             0,
             v17);
  }
LABEL_26:
  if ( a4
    && !DirectComposition::CResourceMarshaler::IsDerivedResourceType(*((_DWORD *)a4 + 9), 180)
    && (a3 == 5 || !DirectComposition::CResourceMarshaler::IsDerivedResourceType(v13, 184)) )
  {
    return 3221225485LL;
  }
  return DirectComposition::CVisualMarshaler::SetTransformParent(
           v7,
           v6,
           (struct DirectComposition::CResourceMarshaler *)v5,
           a3 == 39,
           a5);
}
