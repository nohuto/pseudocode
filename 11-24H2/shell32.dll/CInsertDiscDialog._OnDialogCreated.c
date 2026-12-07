/*
 * XREFs of ?_OnDialogCreated@CInsertDiscDialog@@AEAAJPEAUHWND__@@@Z
 * Callers:
 *     ?_DialogCallbackProc@CInsertDiscDialog@@AEAAJPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??0CSuppressAutoplay@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_RegisterAutoplayCanceller@CSuppressAutoplay@@AEAAJXZ
 *     ?SHInvokeCommandOnPidl@@YAJPEAUHWND__@@PEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBD@Z
 *     __security_check_cookie
 */

__int64 __fastcall CInsertDiscDialog::_OnDialogCreated(CInsertDiscDialog *this, HWND a2)
{
  ITEMIDLIST *v3; // rax
  CSuppressAutoplay *v4; // rcx
  unsigned int v5; // edi
  HWND v6; // rax
  ULONG v7; // eax
  SHChangeNotifyEntry pshcne; // [rsp+30h] [rbp-28h] BYREF

  *((_QWORD *)this + 4) = a2;
  v3 = (ITEMIDLIST *)operator new(0x28uLL);
  pshcne.pidl = v3;
  if ( v3 )
  {
    v4 = CSuppressAutoplay::CSuppressAutoplay((CSuppressAutoplay *)v3);
  }
  else
  {
    v4 = 0LL;
  }
  *((_QWORD *)this + 8) = v4;
  if ( v4 )
  {
    *((_DWORD *)v4 + 3) = *(_DWORD *)this;
    *((GUID *)v4 + 1) = CLSID_InsertDiscDialogCancelAutoPlay;
    CSuppressAutoplay::_RegisterAutoplayCanceller((const IID *)v4);
  }
  v5 = -2147467259;
  v6 = (HWND)SHCreateWorkerWindowW(
               (__int64)CInsertDiscDialog::s_InsertDiscDlgWorkerWndProc,
               0LL,
               0LL,
               0LL,
               0LL,
               (__int64)this);
  *((_QWORD *)this + 10) = v6;
  if ( v6 )
  {
    pshcne.pidl = (LPCITEMIDLIST)*((_QWORD *)this + 2);
    pshcne.fRecursive = 1;
    v7 = SHChangeNotifyRegister(v6, 32771, 32, 0x401u, 1, &pshcne);
    *((_DWORD *)this + 18) = v7;
    v5 = v7 == 0 ? 0x80004005 : 0;
    if ( v7 )
    {
      if ( *((_DWORD *)this + 7) )
      {
        SHInvokeCommandOnPidl(*((const WCHAR **)this + 4), 0, *((LPCITEMIDLIST *)this + 2));
      }
    }
  }
  return v5;
}
