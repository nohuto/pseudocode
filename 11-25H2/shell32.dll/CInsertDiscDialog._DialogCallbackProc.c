/*
 * XREFs of ?_DialogCallbackProc@CInsertDiscDialog@@AEAAJPEAUHWND__@@I_K_J@Z
 * Callers:
 *     ?s_InsertDiscDialogCallbackProc@CInsertDiscDialog@@CAJPEAUHWND__@@I_K_J2@Z
 * Callees:
 *     ??$SafeRelease@VCSuppressAutoplay@@@@YAXPEAPEAVCSuppressAutoplay@@@Z
 *     ?_OnDialogCreated@CInsertDiscDialog@@AEAAJPEAUHWND__@@@Z
 *     ?_ShowHelp@CInsertDiscDialog@@AEAAXPEAUHWND__@@@Z
 *     ?_UnregisterAutoplayCanceller@CSuppressAutoplay@@AEAAJXZ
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
      {
        CSuppressAutoplay::_UnregisterAutoplayCanceller(*v5);
      }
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
