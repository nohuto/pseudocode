/*
 * XREFs of ?ProcessSetPropertySet@CEffectBrush@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_EFFECTBRUSH_SETPROPERTYSET@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?HasValidTemplate@CEffectBrush@@AEBA_NXZ
 *     ?IsOfType@CKeyframeAnimation@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@CSharedSection@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@CVisual@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CEffectBrush::ProcessSetPropertySet(
        CEffectBrush *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_EFFECTBRUSH_SETPROPERTYSET *a3)
{
  char *v3; // rsi
  unsigned int v6; // edx
  __int64 v7; // rax
  unsigned int v8; // ebx
  __int64 v10; // rbx
  __int64 v11; // rcx
  bool (__fastcall *v12)(__int64, int); // rax
  bool v13; // al
  __int64 v14; // rbx
  __int64 v15; // rcx

  v3 = (char *)this + 120;
  if ( *((_QWORD *)this + 15) )
  {
    v8 = -2003303422;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88980402, 0x8Fu, 0LL);
  }
  else
  {
    v6 = *((_DWORD *)a3 + 2);
    if ( v6
      && v6 < *((_DWORD *)a2 + 7)
      && (v7 = *((_QWORD *)a2 + 5), *(_DWORD *)(*((_DWORD *)a2 + 6) * v6 + v7))
      && (v10 = v7 + *((_DWORD *)a2 + 6) * v6, (v11 = *(_QWORD *)(v10 + 8)) != 0)
      && ((v12 = *(bool (__fastcall **)(__int64, int))(*(_QWORD *)v11 + 64LL), v12 != CKeyframeAnimation::IsOfType)
        ? (v12 != CVisual::IsOfType
         ? (v12 != CSharedSection::IsOfType
          ? (v13 = v12(v11, 122))
          : (v13 = CSharedSection::IsOfType(v11, 122)))
         : (v13 = CVisual::IsOfType(v11, 122)))
        : (v13 = CKeyframeAnimation::IsOfType(v11, 122)),
          v13 && (v14 = *(_QWORD *)(v10 + 8)) != 0) )
    {
      if ( *(_QWORD *)v3 != v14 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
        v15 = *(_QWORD *)v3;
        *(_QWORD *)v3 = v14;
        if ( v15 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
        }
      }
      if ( CEffectBrush::HasValidTemplate(this) )
      {
        *(_QWORD *)(*(_QWORD *)v3 + 80LL) = ((unsigned __int64)this + 104) & -(__int64)(this != 0LL);
      }
      return 0;
    }
    else
    {
      v8 = -2003303421;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88980403, 0x95u, 0LL);
    }
  }
  return v8;
}
