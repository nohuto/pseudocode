/*
 * XREFs of ?ProcessSetBrush@CSpriteVisual@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_SPRITEVISUAL_SETBRUSH@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?IsOfType@CKeyframeAnimation@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@CSharedSection@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@CVisual@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetContent@CVisual@@MEAAJPEAVCContent@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSpriteVisual::ProcessSetBrush(
        CSpriteVisual *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_SPRITEVISUAL_SETBRUSH *a3)
{
  unsigned int v3; // r9d
  struct CContent *v4; // rax
  __int64 v6; // rax
  unsigned int v7; // ebx
  __int64 v8; // rbx
  __int64 v9; // rcx
  bool (__fastcall *v10)(__int64, int); // rax
  bool v11; // al
  signed __int32 v12; // eax

  v3 = *((_DWORD *)a3 + 2);
  v4 = 0LL;
  if ( !v3
    || v3 < *((_DWORD *)a2 + 7)
    && (v6 = *((_QWORD *)a2 + 5), *(_DWORD *)(*((_DWORD *)a2 + 6) * v3 + v6))
    && (v8 = v6 + *((_DWORD *)a2 + 6) * v3, (v9 = *(_QWORD *)(v8 + 8)) != 0)
    && ((v10 = *(bool (__fastcall **)(__int64, int))(*(_QWORD *)v9 + 64LL), v10 != CKeyframeAnimation::IsOfType)
      ? (v10 != CVisual::IsOfType
       ? (v10 != CSharedSection::IsOfType
        ? (v11 = v10(v9, 17))
        : (v11 = CSharedSection::IsOfType(v9, 17)))
       : (v11 = CVisual::IsOfType(v9, 17)))
      : (v11 = CKeyframeAnimation::IsOfType(v9, 17)),
        v11 && (v4 = *(struct CContent **)(v8 + 8)) != 0LL) )
  {
    v12 = CVisual::SetContent(this, v4);
    v7 = v12;
    if ( v12 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v12, 0x40u, 0LL);
    }
  }
  else
  {
    v7 = -2003303421;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88980403, 0x3Cu, 0LL);
  }
  return v7;
}
