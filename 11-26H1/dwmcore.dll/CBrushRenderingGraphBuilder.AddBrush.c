/*
 * XREFs of ?AddBrush@CBrushRenderingGraphBuilder@@AEAAJPEAVCBrush@@_NPEAPEAVCRenderingTechniqueFragment@@@Z
 * Callers:
 *     ?AddEffectBrush@CBrushRenderingGraphBuilder@@AEAAJPEAVCEffectBrush@@_NPEAPEAVCRenderingTechniqueFragment@@@Z
 *     ?AddMaskBrush@CBrushRenderingGraphBuilder@@AEAAJPEAVCMaskBrush@@_NPEAPEAVCRenderingTechniqueFragment@@@Z
 *     ?AddNineGridBrush@CBrushRenderingGraphBuilder@@AEAAJPEAVCNineGridBrush@@_NPEAPEAVCRenderingTechniqueFragment@@@Z
 *     ?Build@CBrushRenderingGraphBuilder@@AEAAJPEAVCBrush@@@Z
 * Callees:
 *     ??1?$out_param_t@V?$unique_ptr@VCRenderingTechniqueFragment@@U?$default_delete@VCRenderingTechniqueFragment@@@std@@@std@@@details@wil@@QEAA@XZ
 *     ??1?$unique_ptr@VCRenderingTechniqueFragment@@U?$default_delete@VCRenderingTechniqueFragment@@@std@@@std@@QEAA@XZ
 *     ??R?$default_delete@VCRenderingTechniqueFragment@@@std@@QEBAXPEAVCRenderingTechniqueFragment@@@Z
 *     ?AddEffectBrush@CBrushRenderingGraphBuilder@@AEAAJPEAVCEffectBrush@@_NPEAPEAVCRenderingTechniqueFragment@@@Z
 *     ?AddMaskBrush@CBrushRenderingGraphBuilder@@AEAAJPEAVCMaskBrush@@_NPEAPEAVCRenderingTechniqueFragment@@@Z
 *     ?AddNineGridBrush@CBrushRenderingGraphBuilder@@AEAAJPEAVCNineGridBrush@@_NPEAPEAVCRenderingTechniqueFragment@@@Z
 *     ?AddRadialGradientBrush@CBrushRenderingGraphBuilder@@AEAAJPEAVCRadialGradientBrush@@_NPEAPEAVCRenderingTechniqueFragment@@@Z
 *     ?CheckFragmentSize@CBrushRenderingGraphBuilder@@IEAAJPEAVCRenderingTechniqueFragment@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CBrushRenderingGraphBuilder::AddBrush(
        CBrushRenderingGraphBuilder *this,
        struct CBrush *a2,
        char a3,
        struct CRenderingTechniqueFragment **a4)
{
  __int64 v4; // rax
  signed __int32 v9; // ebx
  struct CRenderingTechniqueFragment *v10; // rcx
  CRenderingTechniqueFragment *v11; // rdx
  signed __int32 v12; // eax
  __int64 v14; // rcx
  CRenderingTechniqueFragment *v15; // rdx
  unsigned int v16; // [rsp+20h] [rbp-30h]
  struct CRenderingTechniqueFragment **v17; // [rsp+30h] [rbp-20h] BYREF
  struct CRenderingTechniqueFragment *v18; // [rsp+38h] [rbp-18h] BYREF
  char v19; // [rsp+40h] [rbp-10h]
  struct CRenderingTechniqueFragment *v20; // [rsp+78h] [rbp+28h] BYREF

  v4 = *(_QWORD *)a2;
  v20 = 0LL;
  if ( (*(unsigned __int8 (__fastcall **)(struct CBrush *, __int64))(v4 + 64))(a2, 46LL) )
  {
    v18 = 0LL;
    v17 = &v20;
    v19 = 1;
    v9 = CBrushRenderingGraphBuilder::AddEffectBrush(this, a2, a3, &v18);
    if ( v19 )
    {
      v10 = v18;
      v11 = *v17;
      *v17 = v18;
      if ( v11 )
      {
        std::default_delete<CRenderingTechniqueFragment>::operator()((__int64)v10, v11);
      }
    }
    if ( v9 >= 0 )
    {
      goto LABEL_6;
    }
    v16 = 162;
LABEL_24:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v9, v16, 0LL);
    goto LABEL_8;
  }
  if ( (*(unsigned __int8 (__fastcall **)(struct CBrush *, __int64))(*(_QWORD *)a2 + 64LL))(a2, 83LL) )
  {
    v18 = 0LL;
    v17 = &v20;
    v19 = 1;
    v9 = CBrushRenderingGraphBuilder::AddMaskBrush(this, a2, a3, (__int64 ***)&v18);
    if ( v19 )
    {
      v14 = (__int64)v17;
      v15 = *v17;
      *v17 = v18;
      if ( v15 )
      {
        std::default_delete<CRenderingTechniqueFragment>::operator()(v14, v15);
      }
    }
    if ( v9 >= 0 )
    {
      goto LABEL_6;
    }
    v16 = 167;
    goto LABEL_24;
  }
  if ( (*(unsigned __int8 (__fastcall **)(struct CBrush *, __int64))(*(_QWORD *)a2 + 64LL))(a2, 101LL) )
  {
    v18 = 0LL;
    v17 = &v20;
    v19 = 1;
    v9 = CBrushRenderingGraphBuilder::AddRadialGradientBrush(this, a2, a3, &v18);
    wil::details::out_param_t<std::unique_ptr<CRenderingTechniqueFragment>>::~out_param_t<std::unique_ptr<CRenderingTechniqueFragment>>((__int64)&v17);
    if ( v9 < 0 )
    {
      v16 = 172;
      goto LABEL_24;
    }
  }
  else
  {
    if ( !(*(unsigned __int8 (__fastcall **)(struct CBrush *, __int64))(*(_QWORD *)a2 + 64LL))(a2, 87LL) )
    {
      v9 = -2147467263;
      v16 = 181;
      goto LABEL_24;
    }
    v18 = 0LL;
    v17 = &v20;
    v19 = 1;
    v9 = CBrushRenderingGraphBuilder::AddNineGridBrush(this, a2, a3, (struct CRenderingTechniqueFragment ***)&v18);
    wil::details::out_param_t<std::unique_ptr<CRenderingTechniqueFragment>>::~out_param_t<std::unique_ptr<CRenderingTechniqueFragment>>((__int64)&v17);
    if ( v9 < 0 )
    {
      v16 = 177;
      goto LABEL_24;
    }
  }
LABEL_6:
  v12 = CBrushRenderingGraphBuilder::CheckFragmentSize(this, v20);
  v9 = v12;
  if ( v12 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, 0xB9u, 0LL);
  }
  else
  {
    v9 = 0;
    *a4 = v20;
    ++*((_DWORD *)this + 2);
    v20 = 0LL;
  }
LABEL_8:
  std::unique_ptr<CRenderingTechniqueFragment>::~unique_ptr<CRenderingTechniqueFragment>(&v20);
  return (unsigned int)v9;
}
