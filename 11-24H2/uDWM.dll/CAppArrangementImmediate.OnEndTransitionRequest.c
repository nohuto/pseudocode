/*
 * XREFs of ?OnEndTransitionRequest@CAppArrangementImmediate@@EEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateAndAddNullComponent@CStoryboard@@IEAAJHPEAPEAVCAnimationComponent@@@Z
 *     ?Create@CImmersiveState@@SAJPEAPEAV1@_K@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnEndTransitionRequest@CGroupingStoryboard@@UEAAJXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 */

__int64 __fastcall CAppArrangementImmediate::OnEndTransitionRequest(struct CImmersiveState **this)
{
  CBaseObject *v2; // rdi
  signed __int32 v3; // eax
  unsigned __int32 v4; // ebx
  signed __int32 v5; // eax
  signed __int32 v6; // eax
  CBaseObject *v8; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0LL;
  v8 = 0LL;
  v3 = CImmersiveState::Create(
         this + 23,
         *(const struct std::nothrow_t **)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 24) + 96LL));
  v4 = v3;
  if ( v3 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v3, 0xC8Fu, 0LL);
  }
  else
  {
    v5 = CGroupingStoryboard::OnEndTransitionRequest((CGroupingStoryboard *)this);
    v4 = v5;
    if ( v5 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v5, 0xC91u, 0LL);
      return v4;
    }
    v6 = CStoryboard::_CreateAndAddNullComponent((CStoryboard *)this, 3, &v8);
    v4 = v6;
    if ( v6 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v6, 0xC93u, 0LL);
    }
    v2 = v8;
  }
  if ( v2 )
  {
    CBaseObject::Release(v2);
  }
  return v4;
}
