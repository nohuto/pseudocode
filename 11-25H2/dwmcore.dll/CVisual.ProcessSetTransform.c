/*
 * XREFs of ?ProcessSetTransform@CVisual@@QEAAJPEBVCResourceTable@@PEBUtagMILCMD_VISUAL_SETTRANSFORM@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?GetCount@?$CPtrArray@VCVisual@@@@QEBA_KXZ
 *     ?InsertAt@CPtrArrayBase@@IEAAJ_K0@Z
 *     ?IsOfType@CKeyframeAnimation@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@CSharedSection@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@CVisual@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnOuterTransformChanged@CVisual@@AEAAXXZ
 *     ?PropagateFlags@CVisual@@IEAAXW4VisualDirty@@@Z
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CVisual::ProcessSetTransform(
        struct CResource **this,
        const struct CResourceTable *a2,
        const struct tagMILCMD_VISUAL_SETTRANSFORM *a3)
{
  unsigned int v3; // r9d
  CMILRefCountImpl *v4; // rdi
  __int64 v6; // rax
  DWORD v7; // ebx
  __int64 v8; // rdi
  __int64 v9; // rcx
  bool (__fastcall *v10)(__int64, int); // rax
  bool v11; // al
  unsigned __int64 Count; // rax
  CPtrArrayBase *v13; // rcx
  signed __int32 v14; // eax
  __int64 (__fastcall *v15)(CMILRefCountImpl *); // rax

  v3 = *((_DWORD *)a3 + 2);
  v4 = 0LL;
  if ( v3 )
  {
    if ( v3 >= *((_DWORD *)a2 + 7)
      || (v6 = *((_QWORD *)a2 + 5), !*(_DWORD *)(*((_DWORD *)a2 + 6) * v3 + v6))
      || (v8 = v6 + *((_DWORD *)a2 + 6) * v3, (v9 = *(_QWORD *)(v8 + 8)) == 0)
      || ((v10 = *(bool (__fastcall **)(__int64, int))(*(_QWORD *)v9 + 64LL), v10 != CKeyframeAnimation::IsOfType)
        ? (v10 != CVisual::IsOfType
         ? (v10 != CSharedSection::IsOfType
          ? (v11 = v10(v9, 171))
          : (v11 = CSharedSection::IsOfType(v9, 171)))
         : (v11 = CVisual::IsOfType(v9, 171)))
        : (v11 = CKeyframeAnimation::IsOfType(v9, 171)),
          !v11 || (v4 = *(CMILRefCountImpl **)(v8 + 8)) == 0LL) )
    {
      v7 = -2003303421;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88980403, 0x9C1u, 0LL);
      return v7;
    }
  }
  if ( v4 == this[30] )
  {
    return 0;
  }
  else
  {
    if ( v4 )
    {
      Count = CPtrArray<CVisual>::GetCount((_QWORD *)v4 + 4);
      v14 = CPtrArrayBase::InsertAt(v13, (unsigned __int64)this, Count);
      v7 = v14;
      if ( v14 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v14, 0xD9u, 0LL);
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0xAD6u, 0LL);
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0x9C5u, 0LL);
        return v7;
      }
      v15 = *(__int64 (__fastcall **)(CMILRefCountImpl *))(*(_QWORD *)v4 + 8LL);
      if ( v15 == CMILRefCountImpl::AddReference )
      {
        CMILRefCountImpl::AddReference(v4);
      }
      else
      {
        v15(v4);
      }
    }
    else
    {
      v7 = 0;
    }
    CResource::UnRegisterNotifierInternal((CResource *)this, this[30]);
    this[30] = v4;
    CVisual::PropagateFlags((CWindowNode *)this, 5u);
    CVisual::OnOuterTransformChanged((CVisual *)this);
  }
  return v7;
}
