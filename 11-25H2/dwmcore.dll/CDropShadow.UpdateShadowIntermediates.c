/*
 * XREFs of ?UpdateShadowIntermediates@CDropShadow@@AEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@@Z
 * Callers:
 *     ?Draw@CDropShadow@@UEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEAVCDrawListCache@@@Z
 * Callees:
 *     ??$_Try_emplace@AEBQEAVCVisual@@$$V@?$_Hash@V?$_Umap_traits@PEAVCVisual@@VShadowIntermediates@CDropShadow@@V?$_Uhash_compare@PEAVCVisual@@U?$hash@PEAVCVisual@@@std@@U?$equal_to@PEAVCVisual@@@3@@std@@V?$allocator@U?$pair@QEAVCVisual@@VShadowIntermediates@CDropShadow@@@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@QEAVCVisual@@VShadowIntermediates@CDropShadow@@@std@@PEAX@std@@_N@1@AEBQEAVCVisual@@@Z
 *     ?CanUseFastShadow@ShadowIntermediates@CDropShadow@@QEBA_NAEBUD2D_SIZE_F@@M@Z
 *     ?GetCurrentVisual@CDrawingContext@@QEBAPEAVCVisual@@XZ
 *     ?GetRadius@CDropShadow@@QEBAMXZ
 *     ?IsOfType@CColorBrush@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOverdrawHeatMapEnabled@CComposition@@QEAA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetMask@ShadowIntermediates@CDropShadow@@QEAAJPEAV2@PEAVCBrush@@@Z
 *     ?UpdateIntermediates@ShadowIntermediates@CDropShadow@@QEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@M@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDropShadow::UpdateShadowIntermediates(
        CDropShadow *this,
        struct CDrawingContext *a2,
        const struct D2D_SIZE_F *a3)
{
  char v3; // bp
  CDropShadow::ShadowIntermediates *v7; // rsi
  CComposition *v8; // rcx
  __int64 v9; // rax
  float v10; // xmm0_4
  signed __int32 updated; // eax
  unsigned __int32 v12; // edi
  struct CBrush *v14; // r14
  struct CVisual *v15; // rdi
  __int64 v16; // rcx
  signed __int32 v17; // eax
  bool (__fastcall *v18)(__int64, unsigned __int64); // rax
  float Radius; // xmm0_4
  _BYTE v21[16]; // [rsp+30h] [rbp-38h] BYREF
  struct CVisual *CurrentVisual; // [rsp+70h] [rbp+8h] BYREF

  v3 = 1;
  if ( *((_DWORD *)this + 31) == 1 )
  {
    CurrentVisual = CDrawingContext::GetCurrentVisual(a2);
    v14 = 0LL;
    v15 = CurrentVisual;
    v16 = *((_QWORD *)CurrentVisual + 32);
    if ( v16 )
    {
      v18 = *(bool (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v16 + 64LL);
      if ( v18 == CColorBrush::IsOfType ? CColorBrush::IsOfType(v16, 0x11uLL) : v18(v16, 17uLL) )
      {
        v14 = (struct CBrush *)*((_QWORD *)v15 + 32);
      }
    }
    v7 = (CDropShadow::ShadowIntermediates *)(*(_QWORD *)std::_Hash<std::_Umap_traits<CVisual *,CDropShadow::ShadowIntermediates,std::_Uhash_compare<CVisual *,std::hash<CVisual *>,std::equal_to<CVisual *>>,std::allocator<std::pair<CVisual * const,CDropShadow::ShadowIntermediates>>,0>>::_Try_emplace<CVisual * const &,>(
                                                           (float *)this + 50,
                                                           (__int64)v21,
                                                           &CurrentVisual)
                                            + 24LL);
    v17 = CDropShadow::ShadowIntermediates::SetMask(v7, this, v14);
    v12 = v17;
    if ( v17 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v17, 0x22Bu, 0LL);
      return v12;
    }
  }
  else
  {
    v7 = (CDropShadow *)((char *)this + 128);
  }
  v8 = (CComposition *)*((_QWORD *)this + 3);
  if ( !*((_DWORD *)v8 + 1580)
    || !CComposition::IsOverdrawHeatMapEnabled(v8)
    || (Radius = CDropShadow::GetRadius(this), CDropShadow::ShadowIntermediates::CanUseFastShadow(v7, a3, Radius)) )
  {
    v3 = 0;
  }
  v9 = *((_QWORD *)this + 3);
  *((_BYTE *)this + 264) = v3;
  if ( *(_DWORD *)(v9 + 6320) )
  {
    return 0;
  }
  v10 = CDropShadow::GetRadius(this);
  updated = CDropShadow::ShadowIntermediates::UpdateIntermediates(v7, a2, a3, v10);
  v12 = updated;
  if ( updated >= 0 )
  {
    return 0;
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, updated, 0x23Eu, 0LL);
  }
  return v12;
}
