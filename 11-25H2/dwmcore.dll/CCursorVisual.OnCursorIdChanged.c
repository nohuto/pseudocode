/*
 * XREFs of ?OnCursorIdChanged@CCursorVisual@@IEAAXXZ
 * Callers:
 *     ?SetCursorId@?$CCursorVisualGeneratedT@VCCursorVisual@@VCVisual@@@@QEAAJ_K@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEBQEAVCCursorVisual@@@?$vector@PEAVCCursorVisual@@V?$allocator@PEAVCCursorVisual@@@std@@@std@@AEAAPEAPEAVCCursorVisual@@QEAPEAV2@AEBQEAV2@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FindMyMouse_Prototype@@@details@wil@@QEAA_NXZ
 *     ?AddCursorVisual@CComposition@@QEAAJPEAVCVisual@@V?$optional@UtagPOINT@@@std@@@Z
 *     ?GetFrameTargetTime@CComposition@@QEBA_KXZ
 *     ?OnUpdateEventChanged@CCursorVisual@@IEAAXXZ
 *     ?PropagateFlags@CVisual@@IEAAXW4VisualDirty@@@Z
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?TryClaimCursorState@CCursorManager@@QEAA_N_KPEAVCCursorVisual@@0PEAPEAVCCursorState@@@Z
 *     ?UnregisterCursorVisual@CGlobalComposition@@QEAAXPEAVCCursorVisual@@@Z
 */

void __fastcall CCursorVisual::OnCursorIdChanged(CCursorVisual *this)
{
  struct CCursorState **v1; // rsi
  bool v3; // bp
  CCursorManager *v4; // rcx
  __int64 v5; // r9
  CComposition *v6; // rdi
  struct CVisual *v7; // rcx
  _BYTE *v8; // rdx
  __int64 v9; // [rsp+30h] [rbp-28h]
  int v10; // [rsp+38h] [rbp-20h]
  __int64 v11; // [rsp+40h] [rbp-18h] BYREF
  int v12; // [rsp+48h] [rbp-10h]
  CCursorVisual *v13; // [rsp+60h] [rbp+8h] BYREF

  v1 = (struct CCursorState **)((char *)this + 712);
  v3 = *((_QWORD *)this + 89) != 0LL;
  if ( *((_QWORD *)this + 91) != *((_QWORD *)this + 85) )
  {
    wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)this + 89);
    CComposition::GetFrameTargetTime(*((CComposition **)this + 3));
    if ( CCursorManager::TryClaimCursorState(v4, *((_QWORD *)this + 85), this, v5, v1) )
    {
      v6 = (CComposition *)*((_QWORD *)this + 3);
      v7 = this;
      *((_QWORD *)this + 91) = *((_QWORD *)this + 85);
      v13 = this;
      v8 = (_BYTE *)*((_QWORD *)v6 + 822);
      if ( v8 == *((_BYTE **)v6 + 823) )
      {
        std::vector<CCursorVisual *>::_Emplace_reallocate<CCursorVisual * const &>((_QWORD *)v6 + 821, v8, &v13);
        v7 = v13;
      }
      else
      {
        *(_QWORD *)v8 = this;
        *((_QWORD *)v6 + 822) += 8LL;
      }
      LOBYTE(v10) = 0;
      v11 = v9;
      v12 = v10;
      CComposition::AddCursorVisual(v6, v7, (__int64)&v11);
      *((_BYTE *)this + 760) = 1;
    }
    else
    {
      *((_QWORD *)this + 91) = 0LL;
      if ( *((_BYTE *)this + 760) )
      {
        CGlobalComposition::UnregisterCursorVisual(*((CGlobalComposition **)this + 3), this);
        *((_BYTE *)this + 760) = 0;
      }
    }
    if ( v3 != (*v1 != 0LL) )
    {
      CVisual::PropagateFlags(this, 0x10u);
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::GetImpl'::`2'::impl) )
    {
      if ( *v1 )
      {
        CCursorVisual::OnUpdateEventChanged(this);
      }
    }
  }
}
