/*
 * XREFs of ?_UserPaused@CProgressDialogUI@@AEAAXXZ
 * Callers:
 *     ?OnEvent@CProgressDialogUI@@EEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z
 *     ?_ChangeHeader@CProgressDialogUI@@AEAAXXZ
 *     ?_SetProgressState@CProgressDialogUI@@AEAAJK@Z
 *     ?_UpdatePreflightAndIndeterminateStats@CProgressDialogUI@@AEAAJXZ
 *     ?_UpdateTimedStats@CProgressDialogUI@@AEAAJH@Z
 */

void __fastcall CProgressDialogUI::_UserPaused(CProgressDialogUI *this)
{
  __int64 v1; // rdx
  int v3; // r8d
  unsigned int v4; // edi
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // r8
  int v9; // [rsp+20h] [rbp-18h]
  HLOCAL hMem; // [rsp+40h] [rbp+8h] BYREF

  v1 = *((_QWORD *)this + 32);
  v3 = *(_DWORD *)(v1 + 128);
  v4 = v3 != 0 ? 0xFFFFFFFE : 0;
  *(_DWORD *)(v1 + 128) = v3 == 0;
  hMem = 0LL;
  if ( (int)TResourceStringAllocCopyEx<unsigned short *>(
              g_hinst,
              (unsigned int)(v3 != 0) + 32917,
              (unsigned int)-v3,
              (__int64 (__fastcall *)(__int64, SIZE_T, char **))ResourceStringAllocCopyExLocalAlloc,
              v9,
              (char *)&hMem) >= 0 )
  {
    DirectUI::Element::SetContentString(*((_QWORD *)this + 41), (__int64)hMem);
    LocalFree(hMem);
  }
  CProgressDialogUI::_SetProgressState((HWND *)this, v4 + 3);
  CProgressDialogUI::_ChangeHeader(this, v5, v6);
  if ( (*(_BYTE *)(*((_QWORD *)this + 32) + 168LL) & 2) != 0 )
  {
    CProgressDialogUI::_UpdatePreflightAndIndeterminateStats(this, v7, v8);
  }
  else
  {
    CProgressDialogUI::_UpdateTimedStats(this, 1);
  }
}
