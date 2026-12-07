/*
 * XREFs of ?OnEndTransitionRequest@CLauncherDismiss@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnumerateWindows@CStoryboard@@IEAAJW4EnumWindowFlags@1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnEndTransitionRequest@CStoryboard@@UEAAJXZ
 *     ?RecordLauncherRect@CLauncherAnimationBase@@IEAAXXZ
 */

__int64 __fastcall CLauncherDismiss::OnEndTransitionRequest(_LIST_ENTRY *this)
{
  signed __int32 v2; // eax
  unsigned __int32 v3; // ebx
  signed __int32 v4; // eax

  CLauncherAnimationBase::RecordLauncherRect(this);
  v2 = CStoryboard::_EnumerateWindows((CStoryboard *)this, 4u);
  v3 = v2;
  if ( v2 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v2, 0xBBCu, 0LL);
  }
  else
  {
    v4 = CStoryboard::OnEndTransitionRequest((CStoryboard **)this);
    v3 = v4;
    if ( v4 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &CStoryboard::MILINSTRUMENTATIONHRESULTLIST, 1LL, v4, 0xBBDu, 0LL);
    }
  }
  return v3;
}
