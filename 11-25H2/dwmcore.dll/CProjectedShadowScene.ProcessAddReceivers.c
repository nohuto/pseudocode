/*
 * XREFs of ?ProcessAddReceivers@CProjectedShadowScene@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_PROJECTEDSHADOWSCENE_ADDRECEIVERS@@PEBXI@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??$_Emplace@AEAPEAVCProjectedShadowReceiver@@@?$list@UReceiverEntry@CProjectedShadowScene@@V?$allocator@UReceiverEntry@CProjectedShadowScene@@@std@@@std@@QEAAPEAU?$_List_node@UReceiverEntry@CProjectedShadowScene@@PEAX@1@QEAU21@AEAPEAVCProjectedShadowReceiver@@@Z
 *     ??$_Emplace_reallocate@AEBQEAVBamoPrincipalImpl@BamoImpl@Microsoft@@@?$vector@PEAVBamoPrincipalImpl@BamoImpl@Microsoft@@V?$allocator@PEAVBamoPrincipalImpl@BamoImpl@Microsoft@@@std@@@std@@AEAAPEAPEAVBamoPrincipalImpl@BamoImpl@Microsoft@@QEAPEAV234@AEBQEAV234@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_3929163065@@@details@wil@@QEAA_NXZ
 *     ?FindReceiverEntry@CProjectedShadowScene@@AEBAPEAUReceiverEntry@1@PEBVCProjectedShadowReceiver@@@Z
 *     ?GetResourceWithoutType@CResourceTable@@QEBAPEAVCResource@@I@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RequestRedraw@CProjectedShadowReceiver@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CProjectedShadowScene::ProcessAddReceivers(
        CProjectedShadowScene *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_PROJECTEDSHADOWSCENE_ADDRECEIVERS *a3,
        _DWORD *a4,
        unsigned int a5)
{
  unsigned int v9; // esi
  __int64 v10; // rbx
  struct CResource *ResourceWithoutType; // rax
  CProjectedShadowReceiver *v12; // rdi
  CProjectedShadowReceiver *v13; // rdi
  const void **v14; // rcx
  _BYTE *v15; // rdx
  unsigned int v17; // [rsp+20h] [rbp-48h]
  CProjectedShadowScene *v18; // [rsp+30h] [rbp-38h] BYREF
  CProjectedShadowReceiver *v19; // [rsp+88h] [rbp+20h] BYREF

  v9 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_3929163065>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_3929163065>::GetImpl'::`2'::impl)
    && ((a5 & 3) != 0 || *((_DWORD *)a3 + 2) > a5 >> 2) )
  {
    v17 = 85;
LABEL_16:
    v9 = -2003303421;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88980403, v17, 0LL);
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
              119LL) )
      {
        break;
      }
      v19 = v12;
      if ( !CProjectedShadowScene::FindReceiverEntry(this, v12) )
      {
        std::list<CProjectedShadowScene::ReceiverEntry>::_Emplace<CProjectedShadowReceiver * &>(
          (__int64)this + 88,
          *((_QWORD *)this + 11),
          (__int64 *)&v19);
        v13 = v19;
        v18 = this;
        v14 = (const void **)((char *)v19 + 80);
        v15 = (_BYTE *)*((_QWORD *)v19 + 11);
        if ( v15 == *((_BYTE **)v19 + 12) )
        {
          std::vector<Microsoft::BamoImpl::BamoPrincipalImpl *>::_Emplace_reallocate<Microsoft::BamoImpl::BamoPrincipalImpl * const &>(
            v14,
            v15,
            &v18);
        }
        else
        {
          *(_QWORD *)v15 = this;
          v14[1] = (char *)v14[1] + 8;
        }
        CProjectedShadowReceiver::RequestRedraw(v13);
      }
      v10 = (unsigned int)(v10 + 1);
      if ( (unsigned int)v10 >= *((_DWORD *)a3 + 2) )
      {
        return v9;
      }
    }
    v17 = 94;
    goto LABEL_16;
  }
  return v9;
}
