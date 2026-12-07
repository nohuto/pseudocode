/*
 * XREFs of ?ProcessSetTransformParent@CVisual@@QEAAJPEBVCResourceTable@@PEBUtagMILCMD_VISUAL_SETTRANSFORMPARENT@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??$_Try_emplace@AEBQEAVCVisual@@$$T@?$_Hash@V?$_Umap_traits@PEAVCVisual@@VCPreWalkVisual@@V?$_Uhash_compare@PEAVCVisual@@U?$hash@PEAVCVisual@@@std@@U?$equal_to@PEAVCVisual@@@3@@std@@V?$allocator@U?$pair@QEAVCVisual@@VCPreWalkVisual@@@std@@@4@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@QEAVCVisual@@VCPreWalkVisual@@@std@@PEAX@std@@_N@1@AEBQEAVCVisual@@$$QEA$$T@Z
 *     ??$SAFE_DELETE@UTransformParentData@@@@YAXAEAPEAUTransformParentData@@@Z
 *     ??2@YAPEAX_K@Z
 *     ?GetTransformParentDataInternal@CVisual@@QEBAPEAUTransformParentData@@XZ
 *     ?IsOfType@CKeyframeAnimation@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@CSharedSection@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@CVisual@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnOuterTransformChanged@CVisual@@AEAAXXZ
 *     ?PropagateFlags@CVisual@@IEAAXW4VisualDirty@@@Z
 *     ?RegisterNotifier@CResource@@QEAAJPEAV1@@Z
 *     ?RemoveIfUnused@CPreWalkVisual@@CAXV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@QEAVCVisual@@VCPreWalkVisual@@@std@@@std@@@std@@@std@@@Z
 *     ?SetTransformParentDataInternal@CVisual@@QEAAXPEAUTransformParentData@@@Z
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 *     ?ValidEntry@HANDLE_TABLE@@QEBAHI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CVisual::ProcessSetTransformParent(
        CVisual *this,
        const struct CResourceTable *a2,
        const struct tagMILCMD_VISUAL_SETTRANSFORMPARENT *a3)
{
  unsigned int v5; // ebp
  struct TransformParentData *TransformParentDataInternal; // rax
  __int64 v7; // r10
  unsigned int v8; // r9d
  struct CResource *v9; // rsi
  __int64 v10; // r12
  struct CResource **v11; // rbx
  int v12; // r9d
  __int64 v13; // r10
  __int64 v14; // rsi
  __int64 v15; // rcx
  bool (__fastcall *v16)(__int64, int); // rax
  bool v17; // al
  struct CResource *v18; // r14
  __int64 v19; // r15
  signed __int32 v20; // eax
  struct CResource **v21; // rax
  _BYTE *v23; // rcx
  _BYTE *v24; // [rsp+30h] [rbp-38h] BYREF
  struct TransformParentData *v25; // [rsp+80h] [rbp+18h] BYREF

  v5 = 0;
  TransformParentDataInternal = CVisual::GetTransformParentDataInternal(this);
  v8 = *((_DWORD *)a3 + 2);
  v9 = 0LL;
  v10 = 0LL;
  v25 = TransformParentDataInternal;
  v11 = (struct CResource **)TransformParentDataInternal;
  if ( v8 )
  {
    if ( !HANDLE_TABLE::ValidEntry((HANDLE_TABLE *)(v7 + 16), v8)
      || (v14 = *(_QWORD *)(v13 + 40) + (unsigned int)(*(_DWORD *)(v13 + 24) * v12), (v15 = *(_QWORD *)(v14 + 8)) == 0)
      || ((v16 = *(bool (__fastcall **)(__int64, int))(*(_QWORD *)v15 + 64LL), v16 != CKeyframeAnimation::IsOfType)
        ? (v16 != CVisual::IsOfType
         ? (v16 != CSharedSection::IsOfType
          ? (v17 = v16(v15, 184))
          : (v17 = CSharedSection::IsOfType(v15, 184)))
         : (v17 = CVisual::IsOfType(v15, 184)))
        : (v17 = CKeyframeAnimation::IsOfType(v15, 184)),
          !v17 || (v9 = *(struct CResource **)(v14 + 8)) == 0LL) )
    {
      v5 = -2003303421;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88980403, 0x9DFu, 0LL);
      return v5;
    }
    v10 = (*(__int64 (__fastcall **)(struct CResource *))(*(_QWORD *)v9 + 184LL))(v9);
  }
  v18 = 0LL;
  v19 = 0LL;
  if ( v11 )
  {
    v18 = *v11;
    v19 = (*(__int64 (__fastcall **)(struct CResource *))(*(_QWORD *)*v11 + 184LL))(*v11);
  }
  if ( v9 != v18 )
  {
    CResource::UnRegisterNotifierInternal(this, v18);
    if ( v9 )
    {
      v20 = CResource::RegisterNotifier(this, v9);
      v5 = v20;
      if ( v20 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v20, 0x9F1u, 0LL);
        return v5;
      }
      if ( !v11 )
      {
        v21 = (struct CResource **)operator new(0x10uLL);
        v11 = v21;
        if ( v21 )
        {
          *(_OWORD *)v21 = 0LL;
        }
        else
        {
          v11 = 0LL;
        }
        CVisual::SetTransformParentDataInternal(this, (struct TransformParentData *)v11);
      }
      *v11 = v9;
      *((_BYTE *)v11 + 8) = *((_BYTE *)a3 + 12) != 0;
    }
    else if ( v11 )
    {
      SAFE_DELETE<TransformParentData>((void **)&v25);
      CVisual::SetTransformParentDataInternal(this, 0LL);
    }
  }
  if ( ((*((_BYTE *)this + 106) & 0x10) != 0) != (v9 != 0LL) )
  {
    v25 = this;
    std::_Hash<std::_Umap_traits<CVisual *,CPreWalkVisual,std::_Uhash_compare<CVisual *,std::hash<CVisual *>,std::equal_to<CVisual *>>,std::allocator<std::pair<CVisual * const,CPreWalkVisual>>,0>>::_Try_emplace<CVisual * const &,std::nullptr_t>(
      (float *)g_pComposition + 1560,
      (__int64)&v24,
      &v25);
    if ( v9 )
    {
      v24[48] = 1;
      *((_BYTE *)this + 106) |= 0x10u;
    }
    else
    {
      v23 = v24;
      v24[48] = 0;
      CPreWalkVisual::RemoveIfUnused(v23);
      *((_BYTE *)this + 106) &= ~0x10u;
    }
  }
  if ( v10 != v19 )
  {
    CVisual::PropagateFlags(this, 5u);
    CVisual::OnOuterTransformChanged(this);
  }
  return v5;
}
