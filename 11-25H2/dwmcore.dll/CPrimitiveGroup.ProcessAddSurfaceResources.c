/*
 * XREFs of ?ProcessAddSurfaceResources@CPrimitiveGroup@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_PRIMITIVEGROUP_ADDSURFACERESOURCES@@PEBXI@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_851078456@@@details@wil@@QEAA_NXZ
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?GetResourceWithoutType@CResourceTable@@QEBAPEAVCResource@@I@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ReleasePrimitiveCaches@CPrimitiveGroup@@AEAAX_N@Z
 *     ?ReleaseSurfaceResources@CPrimitiveGroup@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPrimitiveGroup::ProcessAddSurfaceResources(
        CPrimitiveGroup *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_PRIMITIVEGROUP_ADDSURFACERESOURCES *a3,
        unsigned int *a4,
        unsigned int a5)
{
  DWORD v9; // ebx
  int v10; // r14d
  struct CResource *ResourceWithoutType; // rax
  unsigned int v12; // eax
  unsigned int v13; // r8d
  signed __int32 v14; // edi
  unsigned int v16; // eax
  unsigned int v17; // [rsp+20h] [rbp-38h]
  struct CResource *v18; // [rsp+78h] [rbp+20h] BYREF

  v9 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_851078456>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_851078456>::GetImpl'::`2'::impl)
    && ((a5 & 3) != 0 || *((_DWORD *)a3 + 2) > a5 >> 2) )
  {
    v17 = 226;
  }
  else
  {
    v10 = 0;
    if ( !*((_DWORD *)a3 + 2) )
    {
LABEL_13:
      CPrimitiveGroup::ReleasePrimitiveCaches(this, 1);
      return v9;
    }
    while ( 1 )
    {
      ResourceWithoutType = CResourceTable::GetResourceWithoutType(a2, *a4);
      v18 = ResourceWithoutType;
      if ( !ResourceWithoutType
        || !(*(unsigned __int8 (__fastcall **)(struct CResource *, __int64))(*(_QWORD *)ResourceWithoutType + 64LL))(
              ResourceWithoutType,
              41LL) )
      {
        break;
      }
      v12 = *((_DWORD *)this + 40);
      v13 = v12 + 1;
      if ( v12 + 1 < v12 )
      {
        v9 = -2147024362;
        v16 = 181;
        v14 = -2147024362;
        goto LABEL_17;
      }
      v14 = 0;
      if ( v13 > *((_DWORD *)this + 39) )
      {
        v14 = DynArrayImpl<0>::AddMultipleAndSet((__int64)this + 136, 8u, 1, &v18);
        v9 = v14;
        if ( v14 < 0 )
        {
          v16 = 192;
LABEL_17:
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, v16, 0LL);
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v14, 0xF5u, 0LL);
          goto LABEL_20;
        }
      }
      else
      {
        *(_QWORD *)(*((_QWORD *)this + 17) + 8LL * v12) = v18;
        *((_DWORD *)this + 40) = v13;
      }
      v9 = v14;
      (*(void (__fastcall **)(struct CResource *))(*(_QWORD *)v18 + 8LL))(v18);
      ++a4;
      if ( (unsigned int)++v10 >= *((_DWORD *)a3 + 2) )
      {
        goto LABEL_13;
      }
    }
    v17 = 237;
  }
  v9 = -2003303421;
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88980403, v17, 0LL);
LABEL_20:
  CPrimitiveGroup::ReleaseSurfaceResources(this);
  return v9;
}
