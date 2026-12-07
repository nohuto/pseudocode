/*
 * XREFs of ?PostActivateLivePreview@CDesktopManager@@QEAAJPEBUMILCMD_DWM_REDIRECTION_ACTIVATELIVEPREVIEW@@@Z
 * Callers:
 *     ?PostActivateLivePreview@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_ACTIVATELIVEPREVIEW@@@Z
 *     ?ShellWindowChange@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_NOTIFYSHELLWINDOWCHANGE@@@Z
 * Callees:
 *     ?Alloc@DefaultHeap@@SAPEAX_K@Z
 *     ?Free@DefaultHeap@@SAXPEAX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     memcpy_0
 */

__int64 __fastcall CDesktopManager::PostActivateLivePreview(
        CDesktopManager *this,
        const struct MILCMD_DWM_REDIRECTION_ACTIVATELIVEPREVIEW *a2)
{
  _DWORD *v2; // rdi
  signed __int32 v5; // ebx
  __int16 v6; // cx
  __int16 v7; // ax
  _DWORD *v8; // rax
  char *v9; // rbp
  void *v10; // rcx
  int v11; // eax
  signed __int32 LastError; // eax

  v2 = 0LL;
  if ( *((_DWORD *)this + 282) )
  {
    v6 = *((_WORD *)a2 + 4);
    v7 = 8 * (v6 + 4);
    if ( *((_DWORD *)a2 + 7) )
    {
      v7 += 16 * v6;
    }
    v8 = DefaultHeap::Alloc(v7);
    v2 = v8;
    if ( v8 )
    {
      v9 = (char *)(v8 + 8);
      *v8 = *((_DWORD *)a2 + 1);
      v10 = v8 + 8;
      v8[1] = *((_DWORD *)a2 + 2);
      *((_QWORD *)v8 + 1) = *(_QWORD *)((char *)a2 + 12);
      v8[4] = *((_DWORD *)a2 + 5);
      v11 = *((_DWORD *)a2 + 6);
      v2[6] = 0;
      v2[5] = v11;
      v2[7] = *((_DWORD *)a2 + 7);
      memcpy_0(v10, (char *)a2 + 32, (unsigned int)(8 * *((_DWORD *)a2 + 2)));
      if ( *((_DWORD *)a2 + 7) )
      {
        memcpy_0(
          &v9[8 * *((unsigned int *)a2 + 2)],
          (char *)a2 + 8 * *((unsigned int *)a2 + 2) + 32,
          (unsigned int)(16 * *((_DWORD *)a2 + 2)));
      }
      SetLastError(0);
      if ( PostThreadMessageW(*((_DWORD *)this + 282), 0x405u, (WPARAM)v2, 0LL) )
      {
        v2 = 0LL;
        v5 = 0;
      }
      else
      {
        LastError = GetLastError();
        v5 = LastError;
        if ( LastError > 0 )
        {
          v5 = (unsigned __int16)LastError | 0x80070000;
        }
        if ( v5 >= 0 )
        {
          v5 = -2003304445;
        }
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, 0xB18u, 0LL);
      }
    }
    else
    {
      v5 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, 0xAFDu, 0LL);
    }
  }
  else
  {
    v5 = -2147467259;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80004005, 0xAF2u, 0LL);
  }
  DefaultHeap::Free(v2);
  return (unsigned int)v5;
}
