/*
 * XREFs of ?ProcessSetTransform@CSurfaceBrush@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_SURFACEBRUSH_SETTRANSFORM@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?IsOfType@CKeyframeAnimation@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@CSharedSection@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@CVisual@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetTransform@CSurfaceBrush@@QEAAJPEAVCComponentTransform2D@@@Z
 *     ?ValidEntry@HANDLE_TABLE@@QEBAHI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSurfaceBrush::ProcessSetTransform(
        struct CResource **this,
        struct CResourceTable *a2,
        const struct tagMILCMD_SURFACEBRUSH_SETTRANSFORM *a3)
{
  unsigned int v3; // r9d
  struct CComponentTransform2D *v5; // rdx
  int v7; // r9d
  __int64 v8; // r10
  __int64 v9; // rbx
  __int64 v10; // rcx
  bool (__fastcall *v11)(__int64, int); // rax
  bool v12; // al
  signed __int32 v13; // eax
  unsigned int v14; // ebx

  v3 = *((_DWORD *)a3 + 2);
  v5 = 0LL;
  if ( !v3
    || HANDLE_TABLE::ValidEntry((struct CResourceTable *)((char *)a2 + 16), v3)
    && (v9 = *(_QWORD *)(v8 + 40) + (unsigned int)(*(_DWORD *)(v8 + 24) * v7), (v10 = *(_QWORD *)(v9 + 8)) != 0)
    && ((v11 = *(bool (__fastcall **)(__int64, int))(*(_QWORD *)v10 + 64LL), v11 != CKeyframeAnimation::IsOfType)
      ? (v11 != CVisual::IsOfType
       ? (v11 != CSharedSection::IsOfType
        ? (v12 = v11(v10, 29))
        : (v12 = CSharedSection::IsOfType(v10, 29)))
       : (v12 = CVisual::IsOfType(v10, 29)))
      : (v12 = CKeyframeAnimation::IsOfType(v10, 29)),
        v12 && (v5 = *(struct CComponentTransform2D **)(v9 + 8)) != 0LL) )
  {
    v13 = CSurfaceBrush::SetTransform(this, v5);
    v14 = v13;
    if ( v13 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v13, 0x131u, 0LL);
    }
  }
  else
  {
    v14 = -2003303421;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88980403, 0x12Du, 0LL);
  }
  return v14;
}
