/*
 * XREFs of ?_DialogCallbackProc@CInsertDiscDialog@@AEAAJPEAUHWND__@@I_K_J@Z @ 0x180388690
 * Callers:
 *     ?s_InsertDiscDialogCallbackProc@CInsertDiscDialog@@CAJPEAUHWND__@@I_K_J2@Z @ 0x180388D00 (-s_InsertDiscDialogCallbackProc@CInsertDiscDialog@@CAJPEAUHWND__@@I_K_J2@Z.c)
 * Callees:
 *     ??$SafeRelease@VCSuppressAutoplay@@@@YAXPEAPEAVCSuppressAutoplay@@@Z @ 0x18024EA60 (--$SafeRelease@VCSuppressAutoplay@@@@YAXPEAPEAVCSuppressAutoplay@@@Z.c)
 *     ?_OnDialogCreated@CInsertDiscDialog@@AEAAJPEAUHWND__@@@Z @ 0x1803889BC (-_OnDialogCreated@CInsertDiscDialog@@AEAAJPEAUHWND__@@@Z.c)
 *     ?_ShowHelp@CInsertDiscDialog@@AEAAXPEAUHWND__@@@Z @ 0x180388C6C (-_ShowHelp@CInsertDiscDialog@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_UnregisterAutoplayCanceller@CSuppressAutoplay@@AEAAJXZ @ 0x180388EC8 (-_UnregisterAutoplayCanceller@CSuppressAutoplay@@AEAAJXZ.c)
 */

__int64 __fastcall CInsertDiscDialog::_DialogCallbackProc(CInsertDiscDialog *this, HWND a2, int a3)
{
  unsigned int v3; // ebx
  CSuppressAutoplay **v5; // rsi
  ULONG v6; // ecx
  HWND v7; // rcx

  v3 = 0;
  if ( a3 )
  {
    if ( a3 == 5 )
    {
      v5 = (CSuppressAutoplay **)((char *)this + 64);
      if ( *((_QWORD *)this + 8) )
        CSuppressAutoplay::_UnregisterAutoplayCanceller(*v5);
      SafeRelease<CSuppressAutoplay>(v5);
      v6 = *((_DWORD *)this + 18);
      if ( v6 )
      {
        SHChangeNotifyDeregister(v6);
        *((_DWORD *)this + 18) = 0;
      }
      v7 = (HWND)*((_QWORD *)this + 10);
      if ( v7 )
      {
        DestroyWindow(v7);
        *((_QWORD *)this + 10) = 0LL;
      }
    }
    else if ( a3 == 3 )
    {
      CInsertDiscDialog::_ShowHelp(this, a2);
    }
  }
  else
  {
    return (unsigned int)CInsertDiscDialog::_OnDialogCreated(this, a2);
  }
  return v3;
}
