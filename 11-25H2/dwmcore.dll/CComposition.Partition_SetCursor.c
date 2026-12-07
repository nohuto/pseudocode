/*
 * XREFs of ?Partition_SetCursor@CComposition@@IEAAJPEAVCChannelContext@@PEAVCResourceTable@@PEBUtagMILCMD_PARTITION_SETCURSOR@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CompositionMagnifier_Iter2@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@QEAA_NXZ
 *     ?AddCursorVisual@CComposition@@QEAAJPEAVCVisual@@V?$optional@UtagPOINT@@@std@@@Z
 *     ?FailFastOnMalformedPacket@CComposition@@KAXW4MILCMD_CRASHID@@PEBX@Z
 *     ?IsOfType@CKeyframeAnimation@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@CSharedSection@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?IsOfType@CVisual@@UEBA_NW4MIL_RESOURCE_TYPE@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RemoveCursorVisual@CComposition@@QEAAXPEAVCVisual@@@Z
 *     ?ValidEntry@HANDLE_TABLE@@QEBAHI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CComposition::Partition_SetCursor(
        CComposition *this,
        struct CChannelContext *a2,
        struct CResourceTable *a3,
        const struct tagMILCMD_PARTITION_SETCURSOR *a4)
{
  __int64 v6; // r8
  int v7; // r9d
  __int64 v8; // rbx
  __int64 v9; // rcx
  bool (__fastcall *v10)(__int64, int); // rax
  bool v11; // al
  __int64 v12; // rdx
  __int64 v13; // r8
  struct CVisual *v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // r8
  signed __int32 v17; // eax
  int v18; // ecx
  signed __int32 v19; // eax
  __int64 v21; // [rsp+30h] [rbp-20h] BYREF
  int v22; // [rsp+38h] [rbp-18h]
  __int64 v23; // [rsp+40h] [rbp-10h] BYREF
  int v24; // [rsp+48h] [rbp-8h]

  if ( !HANDLE_TABLE::ValidEntry((struct CResourceTable *)((char *)a3 + 16), *((_DWORD *)a4 + 1))
    || (v8 = *(_QWORD *)(v6 + 40) + (unsigned int)(*(_DWORD *)(v6 + 24) * v7), (v9 = *(_QWORD *)(v8 + 8)) == 0)
    || ((v10 = *(bool (__fastcall **)(__int64, int))(*(_QWORD *)v9 + 64LL), v10 != CKeyframeAnimation::IsOfType)
      ? (v10 != CVisual::IsOfType
       ? (v10 != CSharedSection::IsOfType
        ? (v11 = v10(v9, 180))
        : (v11 = CSharedSection::IsOfType(v9, 180)))
       : (v11 = CVisual::IsOfType(v9, 180)))
      : (v11 = CKeyframeAnimation::IsOfType(v9, 180)),
        !v11 || (v14 = *(struct CVisual **)(v8 + 8)) == 0LL) )
  {
    CComposition::FailFastOnMalformedPacket(0xFDFDF761, 0LL);
  }
  if ( *((_BYTE *)a4 + 8) )
  {
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_CompositionMagnifier_Iter2>::__private_IsEnabled(
            (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CompositionMagnifier_Iter2>::GetImpl'::`2'::impl,
            v12,
            v13)
      || (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::__private_IsEnabled(
                            (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetImpl'::`2'::impl,
                            v15,
                            v16) )
    {
      LOBYTE(v24) = 0;
      v21 = v23;
      v22 = v24;
      v17 = CComposition::AddCursorVisual(this, v14, (__int64)&v21);
      if ( v17 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v17, 0x4A5u, 0LL);
      }
    }
    else
    {
      LOBYTE(v22) = 0;
      if ( *((_BYTE *)a4 + 9) )
      {
        v18 = *((_DWORD *)a4 + 4);
        LODWORD(v21) = *((_DWORD *)a4 + 3);
        HIDWORD(v21) = v18;
        LOBYTE(v22) = 1;
      }
      v23 = v21;
      v24 = v22;
      v19 = CComposition::AddCursorVisual(this, v14, (__int64)&v23);
      if ( v19 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v19, 0x4A1u, 0LL);
      }
    }
  }
  else
  {
    CComposition::RemoveCursorVisual(this, v14);
  }
  return 0LL;
}
