/*
 * XREFs of ?ProcessSetContent@CVisual@@QEAAJPEBVCResourceTable@@PEBUtagMILCMD_VISUAL_SETCONTENT@@@Z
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

__int64 __fastcall CVisual::ProcessSetContent(
        CVisual *this,
        const struct CResourceTable *a2,
        const struct tagMILCMD_VISUAL_SETCONTENT *a3)
{
  unsigned int v3; // r9d
  struct CContent *v5; // rdx
  __int64 (__fastcall *v7)(CVisual *, struct CContent *); // rax
  signed __int32 v8; // eax
  unsigned int v9; // ebx
  __int64 v11; // rax
  __int64 v12; // rdi
  __int64 v13; // rcx
  bool (__fastcall *v14)(__int64, int); // rax
  bool v15; // al

  v3 = *((_DWORD *)a3 + 2);
  v5 = 0LL;
  if ( !v3
    || v3 < *((_DWORD *)a2 + 7)
    && (v11 = *((_QWORD *)a2 + 5), *(_DWORD *)(*((_DWORD *)a2 + 6) * v3 + v11))
    && (v12 = v11 + *((_DWORD *)a2 + 6) * v3, (v13 = *(_QWORD *)(v12 + 8)) != 0)
    && ((v14 = *(bool (__fastcall **)(__int64, int))(*(_QWORD *)v13 + 64LL), v14 != CKeyframeAnimation::IsOfType)
      ? (v14 != CVisual::IsOfType
       ? (v14 != CSharedSection::IsOfType
        ? (v15 = v14(v13, 45))
        : (v15 = CSharedSection::IsOfType(v13, 45)))
       : (v15 = CVisual::IsOfType(v13, 45)))
      : (v15 = CKeyframeAnimation::IsOfType(v13, 45)),
        v15 && (v5 = *(struct CContent **)(v12 + 8)) != 0LL) )
  {
    v7 = *(__int64 (__fastcall **)(CVisual *, struct CContent *))(*(_QWORD *)this + 328LL);
    if ( v7 == CVisual::SetContent )
    {
      v8 = CVisual::SetContent(this, v5);
    }
    else
    {
      v8 = v7(this, v5);
    }
    v9 = v8;
    if ( v8 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v8, 0xB8Au, 0LL);
    }
  }
  else
  {
    v9 = -2003303421;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88980403, 0xB86u, 0LL);
  }
  return v9;
}
