/*
 * XREFs of ResFwBackgroundTransition
 * Callers:
 *     BgpFwLibraryDestroy
 *     BgpFwLibraryDisable
 *     BgpFwLibraryEnable
 * Callees:
 *     ResFwpDestroyBackground
 *     ResFwpPageInBackground
 *     ResFwpPageOutBackground
 */

void __fastcall ResFwBackgroundTransition(int a1, __int64 a2)
{
  __int64 v2; // rcx

  if ( a1 )
  {
    v2 = (unsigned int)(a1 - 1);
    if ( (_DWORD)v2 )
    {
      if ( (_DWORD)v2 == 1 )
      {
        ResFwpDestroyBackground(v2, a2);
      }
    }
    else
    {
      ResFwpPageOutBackground(v2, a2);
    }
  }
  else
  {
    ResFwpPageInBackground();
  }
}
