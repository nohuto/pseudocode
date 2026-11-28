/*
 * XREFs of ?_OptionsCallbackProc@CCscWorkOfflineTaskDialog@@CAJPEAUHWND__@@I_K_J2@Z @ 0x18045DC40
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnOptionsButtonClicked@CCscWorkOfflineTaskDialog@@AEAAJH@Z @ 0x18045DAB8 (-_OnOptionsButtonClicked@CCscWorkOfflineTaskDialog@@AEAAJH@Z.c)
 */

__int64 __fastcall CCscWorkOfflineTaskDialog::_OptionsCallbackProc(
        HWND a1,
        int a2,
        int a3,
        __int64 a4,
        CCscWorkOfflineTaskDialog *a5)
{
  unsigned int v5; // r9d
  int v6; // edx
  int v7; // edx
  int v8; // edx

  v5 = 0;
  if ( !a2 || (v6 = a2 - 1) == 0 )
  {
    *((_QWORD *)a5 + 2) = a1;
    return v5;
  }
  v7 = v6 - 1;
  if ( v7 )
  {
    v8 = v7 - 2;
    if ( !v8 )
      return v5;
    if ( v8 == 1 )
    {
      *((_QWORD *)a5 + 2) = 0LL;
      return v5;
    }
  }
  else
  {
    v5 = CCscWorkOfflineTaskDialog::_OnOptionsButtonClicked((HWND *)a5, a3);
  }
  if ( (v5 & 0x80000000) != 0 )
    return 1;
  return v5;
}
