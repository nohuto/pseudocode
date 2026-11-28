/*
 * XREFs of ?_OnOptionsButtonClicked@CCscWorkOfflineTaskDialog@@AEAAJH@Z @ 0x180469AF8
 * Callers:
 *     ?_OptionsCallbackProc@CCscWorkOfflineTaskDialog@@CAJPEAUHWND__@@I_K_J2@Z @ 0x180469C80 (-_OptionsCallbackProc@CCscWorkOfflineTaskDialog@@CAJPEAUHWND__@@I_K_J2@Z.c)
 * Callees:
 *     ?_TransitionItemOffline@CCscWorkOfflineTaskDialog@@AEAAJHPEAH@Z @ 0x180469DF4 (-_TransitionItemOffline@CCscWorkOfflineTaskDialog@@AEAAJHPEAH@Z.c)
 */

__int64 __fastcall CCscWorkOfflineTaskDialog::_OnOptionsButtonClicked(HWND *this, int a2)
{
  unsigned int v2; // ebx
  int v4; // edx
  int v5; // edx
  int v6; // edi
  int v7; // eax
  int v9; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  v4 = a2 - 2;
  if ( v4 )
  {
    v5 = v4 - 998;
    if ( v5 )
    {
      if ( v5 == 1 )
      {
        v9 = 0;
        v6 = CCscWorkOfflineTaskDialog::_TransitionItemOffline((CCscWorkOfflineTaskDialog *)this, 0, &v9);
        if ( v6 >= 0 )
        {
          v6 = 1;
          if ( v9 )
            SendMessageW(this[2], 0x465u, 0LL, (LPARAM)(this + 3));
          else
            return 0;
        }
        return (unsigned int)v6;
      }
    }
    else
    {
      v9 = 0;
      v7 = CCscWorkOfflineTaskDialog::_TransitionItemOffline((CCscWorkOfflineTaskDialog *)this, 1, &v9);
      if ( v7 >= 0 )
        return v9 != 0;
      return (unsigned int)v7;
    }
  }
  return v2;
}
