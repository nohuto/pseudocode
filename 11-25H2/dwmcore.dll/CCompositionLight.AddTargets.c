/*
 * XREFs of ?AddTargets@CCompositionLight@@AEAAJPEAVCResourceTable@@IPEBXIW4LightBehavior@@@Z
 * Callers:
 *     ?ProcessAddExclusions@CCompositionLight@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_COMPOSITIONLIGHT_ADDEXCLUSIONS@@PEBXI@Z
 *     ?ProcessAddTargets@CCompositionLight@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_COMPOSITIONLIGHT_ADDTARGETS@@PEBXI@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_1379026235@@@details@wil@@QEAA_NXZ
 *     ?AddTarget@CCompositionLight@@QEAAJPEAVCVisual@@W4LightBehavior@@_N@Z
 *     ?GetResourceWithoutType@CResourceTable@@QEBAPEAVCResource@@I@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCompositionLight::AddTargets(
        __int64 a1,
        CResourceTable *a2,
        unsigned int a3,
        unsigned int *a4,
        unsigned int a5,
        int a6)
{
  unsigned int v10; // ebx
  unsigned int v11; // edi
  struct CResource *ResourceWithoutType; // rax
  unsigned __int64 *v13; // rbx
  signed __int32 v14; // eax
  unsigned int v16; // [rsp+20h] [rbp-28h]

  v10 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_1379026235>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_1379026235>::GetImpl'::`2'::impl)
    && ((a5 & 3) != 0 || a3 > a5 >> 2) )
  {
    v16 = 159;
LABEL_13:
    v10 = -2003303421;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88980403, v16, 0LL);
    return v10;
  }
  v11 = 0;
  if ( a3 )
  {
    while ( 1 )
    {
      ResourceWithoutType = CResourceTable::GetResourceWithoutType(a2, *a4);
      v13 = (unsigned __int64 *)ResourceWithoutType;
      if ( !ResourceWithoutType
        || !(*(unsigned __int8 (__fastcall **)(struct CResource *, __int64))(*(_QWORD *)ResourceWithoutType + 64LL))(
              ResourceWithoutType,
              180LL) )
      {
        break;
      }
      v14 = CCompositionLight::AddTarget(a1, v13, a6, 0);
      v10 = v14;
      if ( v14 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v14, 0xACu, 0LL);
        return v10;
      }
      ++v11;
      ++a4;
      if ( v11 >= a3 )
      {
        return v10;
      }
    }
    v16 = 168;
    goto LABEL_13;
  }
  return v10;
}
