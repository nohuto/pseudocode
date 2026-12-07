/*
 * XREFs of ?ProcessSetClip@CVisual@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_VISUAL_SETCLIP@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?InsertAt@CPtrArrayBase@@IEAAJ_K0@Z
 *     ?IsOfType@CKeyframeAnimation@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@CSharedSection@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@CVisual@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsSameGeometry@CRectangleGeometry@@UEBA_NPEBVCGeometry@@@Z
 *     ?IsSameGeometry@CRegionGeometry@@UEBA_NPEBVCGeometry@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnClipChanged@CVisual@@AEAAXXZ
 *     ?OnTransformChanged@CVisual@@AEAAXXZ
 *     ?PropagateFlags@CVisual@@IEAAXW4VisualDirty@@@Z
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CVisual::ProcessSetClip(
        CVisual *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_VISUAL_SETCLIP *a3)
{
  unsigned int v3; // r9d
  __int64 v4; // rbx
  __int64 v6; // rax
  DWORD v7; // edi
  __int64 v8; // rbx
  __int64 v9; // rcx
  bool (__fastcall *v10)(__int64, int); // rax
  bool v11; // al
  const struct CGeometry *v12; // rdx
  signed __int32 v13; // esi
  char (__fastcall *v14)(CRegionGeometry *, const struct CGeometry *); // rax
  char IsSameGeometry; // al
  char v16; // r14
  __int64 v17; // r8
  unsigned __int64 v18; // r8
  signed __int32 v19; // eax
  __int64 (__fastcall *v20)(CMILRefCountImpl *); // rax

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
          ? (v11 = v10(v9, 65))
          : (v11 = CSharedSection::IsOfType(v9, 65)))
         : (v11 = CVisual::IsOfType(v9, 65)))
        : (v11 = CKeyframeAnimation::IsOfType(v9, 65)),
          !v11 || (v4 = *(_QWORD *)(v8 + 8)) == 0) )
    {
      v7 = -2003303421;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88980403, 0xA9Du, 0LL);
      return v7;
    }
  }
  v12 = (const struct CGeometry *)*((_QWORD *)this + 31);
  v13 = 0;
  if ( (const struct CGeometry *)v4 == v12 )
  {
    goto LABEL_23;
  }
  if ( v4 )
  {
    v14 = *(char (__fastcall **)(CRegionGeometry *, const struct CGeometry *))(*(_QWORD *)v4 + 200LL);
    if ( v14 == CRectangleGeometry::IsSameGeometry )
    {
      IsSameGeometry = CRectangleGeometry::IsSameGeometry((CRectangleGeometry *)v4, v12);
    }
    else if ( v14 == CRegionGeometry::IsSameGeometry )
    {
      IsSameGeometry = CRegionGeometry::IsSameGeometry((CRegionGeometry *)v4, v12);
    }
    else
    {
      IsSameGeometry = ((__int64 (__fastcall *)(__int64))v14)(v4);
    }
    v16 = IsSameGeometry;
    v17 = *(_QWORD *)(v4 + 32);
    if ( (v17 & 2) != 0 )
    {
      v18 = *(_QWORD *)(v17 & 0xFFFFFFFFFFFFFFFCuLL);
    }
    else
    {
      v18 = *(_QWORD *)(v4 + 32) & 1LL;
    }
    v19 = CPtrArrayBase::InsertAt((CPtrArrayBase *)(v4 + 32), (unsigned __int64)this, v18);
    v7 = v19;
    if ( v19 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v19, 0xD9u, 0LL);
      v13 = v7;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v7, 0xAB8u, 0LL);
      goto LABEL_37;
    }
    v20 = *(__int64 (__fastcall **)(CMILRefCountImpl *))(*(_QWORD *)v4 + 8LL);
    if ( v20 == CMILRefCountImpl::AddReference )
    {
      CMILRefCountImpl::AddReference((CMILRefCountImpl *)v4);
    }
    else
    {
      v20((CMILRefCountImpl *)v4);
    }
    v13 = v7;
  }
  else
  {
    v7 = 0;
    v16 = 0;
  }
  CResource::UnRegisterNotifierInternal(this, *((struct CResource **)this + 31));
  *((_QWORD *)this + 31) = v4;
  if ( v16 )
  {
LABEL_23:
    v7 = v13;
    if ( v13 >= 0 )
    {
      return v7;
    }
LABEL_37:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, 0xAA1u, 0LL);
    return v7;
  }
  CVisual::PropagateFlags(this, 5u);
  CVisual::OnTransformChanged(this);
  CVisual::OnClipChanged(this);
  return v7;
}
