/*
 * XREFs of ?ProcessAddConditionAnimationResources@CConditionalExpression@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_CONDITIONALEXPRESSION_ADDCONDITIONANIMATIONRESOURCES@@PEBXI@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@UConditionExpressionListEntry@CConditionalExpression@@@?$vector@UConditionExpressionListEntry@CConditionalExpression@@V?$allocator@UConditionExpressionListEntry@CConditionalExpression@@@std@@@std@@AEAAPEAUConditionExpressionListEntry@CConditionalExpression@@QEAU23@$$QEAU23@@Z
 *     ??0ConditionExpressionListEntry@CConditionalExpression@@QEAA@$$QEAU01@@Z
 *     ??1?$com_ptr_t@UIHolographicFrameProcessor@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1ConditionExpressionListEntry@CConditionalExpression@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_3814345018@@@details@wil@@QEAA_NXZ
 *     ?GetResourceWithoutType@CResourceTable@@QEBAPEAVCResource@@I@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CConditionalExpression::ProcessAddConditionAnimationResources(
        CConditionalExpression *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_CONDITIONALEXPRESSION_ADDCONDITIONANIMATIONRESOURCES *a3,
        unsigned int *a4,
        unsigned int a5)
{
  unsigned __int64 v9; // rcx
  unsigned int v10; // ebx
  int v11; // r14d
  unsigned int v12; // edx
  struct CResource *ResourceWithoutType; // rax
  struct CResource *v14; // rbx
  unsigned int v15; // edx
  struct CResource *v16; // rax
  __int64 v17; // rdi
  int v18; // eax
  _QWORD *v19; // rcx
  DWORD v21; // r9d
  unsigned int v22; // [rsp+20h] [rbp-20h]
  __int128 v23; // [rsp+30h] [rbp-10h] BYREF
  __int64 v24; // [rsp+88h] [rbp+48h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_3814345018>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_3814345018>::GetImpl'::`2'::impl)
    && ((v9 = 2LL * *((unsigned int *)a3 + 2), v9 > 0xFFFFFFFF) || (a5 & 3) != 0 || (unsigned int)v9 > a5 >> 2) )
  {
    v10 = -2003303421;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88980403, 0x4Bu, 0LL);
  }
  else
  {
    v11 = 0;
    if ( *((_DWORD *)a3 + 2) )
    {
      while ( 1 )
      {
        v12 = *a4;
        v23 = 0LL;
        ResourceWithoutType = CResourceTable::GetResourceWithoutType(a2, v12);
        v14 = ResourceWithoutType;
        if ( !ResourceWithoutType
          || !(*(unsigned __int8 (__fastcall **)(struct CResource *, __int64))(*(_QWORD *)ResourceWithoutType + 64LL))(
                ResourceWithoutType,
                58LL) )
        {
          v22 = 87;
          goto LABEL_25;
        }
        (*(void (__fastcall **)(struct CResource *))(*(_QWORD *)v14 + 8LL))(v14);
        v15 = a4[1];
        *(_QWORD *)&v23 = v14;
        v16 = CResourceTable::GetResourceWithoutType(a2, v15);
        v17 = (__int64)v16;
        if ( !v16
          || !(*(unsigned __int8 (__fastcall **)(struct CResource *, __int64))(*(_QWORD *)v16 + 64LL))(v16, 58LL)
          && !(*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v17 + 64LL))(v17, 110LL) )
        {
          break;
        }
        v24 = v17;
        wil::com_ptr_t<IHolographicFrameProcessor,wil::err_returncode_policy>::~com_ptr_t<IHolographicFrameProcessor,wil::err_returncode_policy>(&v24);
        v24 = 0LL;
        *((_QWORD *)&v23 + 1) = v17;
        Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v24);
        a4 += 2;
        (*(void (__fastcall **)(struct CResource *, CConditionalExpression *))(*(_QWORD *)v14 + 208LL))(v14, this);
        (*(void (__fastcall **)(__int64, CConditionalExpression *))(*(_QWORD *)v17 + 208LL))(v17, this);
        v18 = (*(__int64 (__fastcall **)(struct CResource *))(*(_QWORD *)v14 + 224LL))(v14);
        v10 = v18;
        if ( v18 < 0 )
        {
          v22 = 113;
          goto LABEL_22;
        }
        v18 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 224LL))(v17);
        v10 = v18;
        if ( v18 < 0 )
        {
          v22 = 114;
LABEL_22:
          v21 = v18;
          goto LABEL_26;
        }
        v19 = (_QWORD *)*((_QWORD *)this + 42);
        if ( v19 == *((_QWORD **)this + 43) )
        {
          std::vector<CConditionalExpression::ConditionExpressionListEntry>::_Emplace_reallocate<CConditionalExpression::ConditionExpressionListEntry>(
            (__int64)this + 328,
            *((_QWORD **)this + 42),
            &v23);
        }
        else
        {
          CConditionalExpression::ConditionExpressionListEntry::ConditionExpressionListEntry(v19, &v23);
          *((_QWORD *)this + 42) += 16LL;
        }
        CConditionalExpression::ConditionExpressionListEntry::~ConditionExpressionListEntry((CConditionalExpression::ConditionExpressionListEntry *)&v23);
        if ( (unsigned int)++v11 >= *((_DWORD *)a3 + 2) )
        {
          return 0;
        }
      }
      v22 = 99;
LABEL_25:
      v21 = -2003303421;
      v10 = -2003303421;
LABEL_26:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v21, v22, 0LL);
      CConditionalExpression::ConditionExpressionListEntry::~ConditionExpressionListEntry((CConditionalExpression::ConditionExpressionListEntry *)&v23);
    }
    else
    {
      return 0;
    }
  }
  return v10;
}
