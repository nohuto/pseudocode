/*
 * XREFs of ?ProcessAddColorResources@CPrimitiveGroup@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_PRIMITIVEGROUP_ADDCOLORRESOURCES@@PEBXI@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_1782465851@@@details@wil@@QEAA_NXZ
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?GetResourceWithoutType@CResourceTable@@QEBAPEAVCResource@@I@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RegisterNotifier@CResource@@QEAAJPEAV1@@Z
 *     ?ReleaseColorResources@CPrimitiveGroup@@AEAAXXZ
 *     ?ReleasePrimitiveCaches@CPrimitiveGroup@@AEAAX_N@Z
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPrimitiveGroup::ProcessAddColorResources(
        CPrimitiveGroup *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_PRIMITIVEGROUP_ADDCOLORRESOURCES *a3,
        unsigned int *a4,
        unsigned int a5)
{
  DWORD v9; // ebx
  unsigned int v10; // ebp
  struct CResource *ResourceWithoutType; // rax
  signed __int32 v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // r8d
  signed __int32 v15; // edi
  unsigned int v17; // eax
  unsigned int v18; // [rsp+20h] [rbp-38h]
  struct CResource *v19; // [rsp+78h] [rbp+20h] BYREF

  v9 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_1782465851>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_1782465851>::GetImpl'::`2'::impl)
    && ((a5 & 3) != 0 || *((_DWORD *)a3 + 2) > a5 >> 2) )
  {
    v18 = 289;
  }
  else
  {
    v10 = 0;
    if ( !*((_DWORD *)a3 + 2) )
    {
LABEL_14:
      CPrimitiveGroup::ReleasePrimitiveCaches(this, 1);
      return v9;
    }
    while ( 1 )
    {
      ResourceWithoutType = CResourceTable::GetResourceWithoutType(a2, *a4);
      v19 = ResourceWithoutType;
      if ( !ResourceWithoutType
        || !(*(unsigned __int8 (__fastcall **)(struct CResource *, __int64))(*(_QWORD *)ResourceWithoutType + 64LL))(
              ResourceWithoutType,
              115LL) )
      {
        break;
      }
      v12 = CResource::RegisterNotifier(this, v19);
      v9 = v12;
      if ( v12 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, 0x134u, 0LL);
        goto LABEL_22;
      }
      v13 = *((_DWORD *)this + 56);
      v14 = v13 + 1;
      if ( v13 + 1 < v13 )
      {
        v9 = -2147024362;
        v17 = 181;
        v15 = -2147024362;
        goto LABEL_18;
      }
      v15 = 0;
      if ( v14 > *((_DWORD *)this + 55) )
      {
        v15 = DynArrayImpl<0>::AddMultipleAndSet((__int64)this + 200, 8u, 1, &v19);
        v9 = v15;
        if ( v15 < 0 )
        {
          v17 = 192;
LABEL_18:
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, v17, 0LL);
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v15, 0x136u, 0LL);
          CResource::UnRegisterNotifierInternal(this, v19);
          goto LABEL_22;
        }
      }
      else
      {
        *(_QWORD *)(*((_QWORD *)this + 25) + 8LL * v13) = v19;
        *((_DWORD *)this + 56) = v14;
      }
      ++a4;
      ++v10;
      v9 = v15;
      if ( v10 >= *((_DWORD *)a3 + 2) )
      {
        goto LABEL_14;
      }
    }
    v18 = 300;
  }
  v9 = -2003303421;
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88980403, v18, 0LL);
LABEL_22:
  CPrimitiveGroup::ReleaseColorResources(this);
  return v9;
}
