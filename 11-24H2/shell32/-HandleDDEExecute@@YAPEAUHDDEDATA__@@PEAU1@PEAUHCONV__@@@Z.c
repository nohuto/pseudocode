/*
 * XREFs of ?HandleDDEExecute@@YAPEAUHDDEDATA__@@PEAU1@PEAUHCONV__@@@Z @ 0x1804CCED4
 * Callers:
 *     ?DDECallback@@YAPEAUHDDEDATA__@@IIPEAUHCONV__@@PEAUHSZ__@@1PEAU1@_K3@Z @ 0x1801E66D0 (-DDECallback@@YAPEAUHDDEDATA__@@IIPEAUHCONV__@@PEAUHSZ__@@1PEAU1@_K3@Z.c)
 * Callees:
 *     ?DDEConv_Release@@YAJPEAU_DDECONV@@@Z @ 0x1804CAAA8 (-DDEConv_Release@@YAJPEAU_DDECONV@@@Z.c)
 *     ?DDE_CreateGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z @ 0x1804CAF00 (-DDE_CreateGroup@@YAHPEBGPEBIPEAU_DDECONV@@@Z.c)
 *     ?DDE_MapHConv@@YAPEAU_DDECONV@@PEAUHCONV__@@@Z @ 0x1804CB758 (-DDE_MapHConv@@YAPEAU_DDECONV@@PEAUHCONV__@@@Z.c)
 *     ?GetDDECommands@@YAPEAIPEAGPEBU_DDECOMMANDINFO@@H@Z @ 0x1804CC618 (-GetDDECommands@@YAPEAIPEAGPEBU_DDECOMMANDINFO@@H@Z.c)
 *     ?_GetDDEPartnerWindow@@YAPEAUHWND__@@PEAUHCONV__@@@Z @ 0x1804CDE1C (-_GetDDEPartnerWindow@@YAPEAUHWND__@@PEAUHCONV__@@@Z.c)
 *     IsDesktopWindow @ 0x1805065D4 (IsDesktopWindow.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall HandleDDEExecute(HDDEDATA hData, HCONV hConv)
{
  __int64 v4; // rdi
  struct _DDECONV *v5; // rax
  struct _DDECONV *v6; // rbp
  signed int Data; // eax
  DWORD v8; // esi
  BYTE *v9; // rax
  BYTE *v10; // rbx
  signed int v11; // eax
  int cchWideChar; // esi
  WCHAR *lpWideCharStr; // rax
  WCHAR *v14; // r14
  HWND DDEPartnerWindow; // rax
  const struct _DDECOMMANDINFO *v16; // rdx
  HWND v17; // rsi
  int IsLFNAware; // eax
  char *DDECommands; // rax
  char *v20; // rsi
  char *v21; // r14
  __int64 i; // rax
  const unsigned int *v23; // rsi

  v4 = 0x8000LL;
  v5 = DDE_MapHConv(hConv);
  v6 = v5;
  if ( v5 )
  {
    if ( (*(_BYTE *)v5 & 4) != 0 && g_nTimer )
    {
      KillTimer(0LL, g_nTimer);
      g_nTimer = 0LL;
    }
    Data = DdeGetData(hData, 0LL, 0, 0);
    v8 = Data;
    if ( !Data )
      goto LABEL_7;
    v9 = (BYTE *)LocalAlloc(0x40u, Data);
    v10 = v9;
    if ( !v9 )
      goto LABEL_7;
    v11 = DdeGetData(hData, v9, v8, 0);
    cchWideChar = v11;
    if ( v11 )
    {
      if ( v11 > 2 && (*v10 == 32 || *v10 == 91) && v10[1] )
      {
        lpWideCharStr = (WCHAR *)LocalAlloc(0x40u, 2LL * v11);
        v14 = lpWideCharStr;
        if ( !lpWideCharStr )
          goto LABEL_11;
        MultiByteToWideChar(0, 0, (LPCCH)v10, -1, lpWideCharStr, cchWideChar);
        LocalFree(v10);
        v10 = (BYTE *)v14;
      }
      if ( *(_WORD *)v10 )
      {
        DDEPartnerWindow = _GetDDEPartnerWindow(hConv);
        v17 = DDEPartnerWindow;
        if ( !DDEPartnerWindow || (unsigned int)IsDesktopWindow(DDEPartnerWindow) )
          IsLFNAware = 0;
        else
          IsLFNAware = Window_IsLFNAware(v17);
        DDECommands = GetDDECommands((unsigned __int16 *)v10, v16, IsLFNAware);
        v20 = DDECommands;
        if ( DDECommands )
        {
          v21 = DDECommands;
          for ( i = *(unsigned int *)DDECommands; (_DWORD)i != -1; i = *(unsigned int *)v20 )
          {
            v23 = (const unsigned int *)(v20 + 4);
            if ( (unsigned int)i < 0xE )
              v4 &= -(__int64)((unsigned int)(*(&funcs_1804CD0EB + 2 * i))((const unsigned __int16 *)v10, v23, v6) != 0);
            v20 = (char *)&v23[*v23 + 1];
          }
          GlobalFree(v21);
          LocalFree(v10);
          if ( (*(_BYTE *)v6 & 4) != 0 && !g_nTimer )
            g_nTimer = SetTimer(0LL, 0xAuLL, 0x3E8u, TimerProc_RepeatAcks);
          goto LABEL_35;
        }
        LocalFree(v10);
        if ( (*(_BYTE *)v6 & 4) != 0 && !g_nTimer )
          g_nTimer = SetTimer(0LL, 0xAuLL, 0x3E8u, TimerProc_RepeatAcks);
LABEL_7:
        v4 = 0LL;
LABEL_35:
        DDEConv_Release(v6);
        return v4;
      }
    }
    else
    {
      DdeGetLastError(g_dwDDEInst);
    }
LABEL_11:
    LocalFree(v10);
    goto LABEL_7;
  }
  return 0LL;
}
