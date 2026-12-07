/*
 * XREFs of ?Create@CImmersiveState@@SAJPEAPEAV1@_K@Z
 * Callers:
 *     ?_FadeWindow@CFade@@IEAAJPEAVCWindowData@@_N@Z
 *     ?_SetupHighZOrderStaticWindows@CTransitionVisualController@@IEAAJXZ
 *     ?Activate@CLivePreview@@QEAAJXZ
 *     ?OnBeginTransitionRequest@CAppLaunchSwitch@@UEAAJXZ
 *     ?OnEndTransitionRequest@CAppArrangementImmediate@@EEAAJXZ
 *     ?ShouldAnimateShowWindow@CStoryboard@@SA_NPEBVCWindowData@@@Z
 * Callees:
 *     ??0CImmersiveState@@AEAA@XZ
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 *     ?Initialize@CImmersiveState@@AEAAJ_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 */

__int64 __fastcall CImmersiveState::Create(struct CImmersiveState **a1, const struct std::nothrow_t *a2)
{
  CImmersiveState *v4; // rax
  unsigned int v5; // edi
  CImmersiveState *v6; // rax
  struct CImmersiveState *v7; // rbx
  signed __int32 v8; // eax

  *a1 = 0LL;
  v4 = (CImmersiveState *)operator new[](0x58uLL, a2);
  if ( v4 && (v6 = CImmersiveState::CImmersiveState(v4), (v7 = v6) != 0LL) )
  {
    v8 = CImmersiveState::Initialize(v6, (__int64)a2);
    v5 = v8;
    if ( v8 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0x19u, 0LL);
    }
    else
    {
      *a1 = v7;
      CMILRefCountBase::AddRef(v7);
    }
    CBaseObject::Release(v7);
  }
  else
  {
    v5 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, 0x17u, 0LL);
  }
  return v5;
}
