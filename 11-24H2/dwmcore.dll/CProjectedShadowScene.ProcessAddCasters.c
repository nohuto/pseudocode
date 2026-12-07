/*
 * XREFs of ?ProcessAddCasters@CProjectedShadowScene@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_PROJECTEDSHADOWSCENE_ADDCASTERS@@PEBXI@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??$_Emplace@AEAPEAVCProjectedShadowCaster@@@?$list@UCasterEntry@CProjectedShadowScene@@V?$allocator@UCasterEntry@CProjectedShadowScene@@@std@@@std@@QEAAPEAU?$_List_node@UCasterEntry@CProjectedShadowScene@@PEAX@1@QEAU21@AEAPEAVCProjectedShadowCaster@@@Z
 *     ??$_Emplace_reallocate@AEBQEAVBamoPrincipalImpl@BamoImpl@Microsoft@@@?$vector@PEAVBamoPrincipalImpl@BamoImpl@Microsoft@@V?$allocator@PEAVBamoPrincipalImpl@BamoImpl@Microsoft@@@std@@@std@@AEAAPEAPEAVBamoPrincipalImpl@BamoImpl@Microsoft@@QEAPEAV234@AEBQEAV234@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_2453554490@@@details@wil@@QEAA_NXZ
 *     ?FindCasterEntry@CProjectedShadowScene@@AEBAPEAUCasterEntry@1@PEBVCProjectedShadowCaster@@@Z
 *     ?GetResourceWithoutType@CResourceTable@@QEBAPEAVCResource@@I@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RequestRedrawAll@CProjectedShadowScene@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CProjectedShadowScene::ProcessAddCasters(
        CProjectedShadowScene *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_PROJECTEDSHADOWSCENE_ADDCASTERS *a3,
        _DWORD *a4,
        unsigned int a5)
{
  unsigned int v9; // ebp
  __int64 v10; // rbx
  struct CResource *ResourceWithoutType; // rax
  const struct CProjectedShadowCaster *v12; // rdi
  const void **v13; // rcx
  _BYTE *v14; // rdx
  unsigned int v16; // [rsp+20h] [rbp-48h]
  CProjectedShadowScene *v17; // [rsp+30h] [rbp-38h] BYREF
  const struct CProjectedShadowCaster *v18; // [rsp+88h] [rbp+20h] BYREF

  v9 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_2453554490>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_2453554490>::GetImpl'::`2'::impl)
    && ((a5 & 3) != 0 || *((_DWORD *)a3 + 2) > a5 >> 2) )
  {
    v16 = 43;
LABEL_16:
    v9 = -2003303421;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88980403, v16, 0LL);
    return v9;
  }
  v10 = 0LL;
  if ( *((_DWORD *)a3 + 2) )
  {
    while ( 1 )
    {
      ResourceWithoutType = CResourceTable::GetResourceWithoutType(a2, a4[v10]);
      v12 = ResourceWithoutType;
      if ( !ResourceWithoutType
        || !(*(unsigned __int8 (__fastcall **)(struct CResource *, __int64))(*(_QWORD *)ResourceWithoutType + 64LL))(
              ResourceWithoutType,
              118LL) )
      {
        break;
      }
      v18 = v12;
      if ( !CProjectedShadowScene::FindCasterEntry(this, v12) )
      {
        std::list<CProjectedShadowScene::CasterEntry>::_Emplace<CProjectedShadowCaster * &>(
          (__int64)this + 72,
          *((_QWORD *)this + 9),
          (__int64 *)&v18);
        v13 = (const void **)((char *)v18 + 104);
        v17 = this;
        v14 = (_BYTE *)*((_QWORD *)v18 + 14);
        if ( v14 == *((_BYTE **)v18 + 15) )
        {
          std::vector<Microsoft::BamoImpl::BamoPrincipalImpl *>::_Emplace_reallocate<Microsoft::BamoImpl::BamoPrincipalImpl * const &>(
            v13,
            v14,
            &v17);
        }
        else
        {
          *(_QWORD *)v14 = this;
          v13[1] = (char *)v13[1] + 8;
        }
        CProjectedShadowScene::RequestRedrawAll(this);
      }
      v10 = (unsigned int)(v10 + 1);
      if ( (unsigned int)v10 >= *((_DWORD *)a3 + 2) )
      {
        return v9;
      }
    }
    v16 = 52;
    goto LABEL_16;
  }
  return v9;
}
