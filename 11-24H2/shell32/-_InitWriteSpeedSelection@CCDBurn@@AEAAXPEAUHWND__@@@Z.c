/*
 * XREFs of ?_InitWriteSpeedSelection@CCDBurn@@AEAAXPEAUHWND__@@@Z @ 0x180259F14
 * Callers:
 *     ?_NameSpeedDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18025AF90 (-_NameSpeedDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_GetCachedMediaInfo@CCDBurn@@CAJPEBG0PEAXK@Z @ 0x18001E8A0 (-_GetCachedMediaInfo@CCDBurn@@CAJPEBG0PEAXK@Z.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800D6A98 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_GetBurnXFactor@CCDBurn@@CAXJJPEAJ0@Z @ 0x180257CDC (-_GetBurnXFactor@CCDBurn@@CAXJJPEAJ0@Z.c)
 *     ?_GetCurrentWriteSpeeds@CCDBurn@@AEAAJPEAPEAUtagSAFEARRAY@@@Z @ 0x180258098 (-_GetCurrentWriteSpeeds@CCDBurn@@AEAAJPEAPEAUtagSAFEARRAY@@@Z.c)
 *     ?_GetXFactorString@CCDBurn@@CAJJJPEAGI@Z @ 0x180259590 (-_GetXFactorString@CCDBurn@@CAJJJPEAGI@Z.c)
 */

void __fastcall CCDBurn::_InitWriteSpeedSelection(CCDBurn *this, WCHAR *hDlg)
{
  WCHAR *v2; // r12
  HWND v4; // r15
  int v5; // esi
  int v6; // edi
  int XFactorString; // ebx
  IPropertyBag *v8; // rcx
  IPropertyBag *v9; // rcx
  LONG v10; // r15d
  LONG v11; // r13d
  __int64 v12; // r12
  LPARAM v13; // rsi
  int v14; // eax
  __int64 v15; // r8
  int v16; // [rsp+20h] [rbp-89h]
  int v17; // [rsp+30h] [rbp-79h]
  LPCWSTR lpString; // [rsp+38h] [rbp-71h] BYREF
  HWND hWnd; // [rsp+40h] [rbp-69h]
  int v20; // [rsp+48h] [rbp-61h] BYREF
  int v21; // [rsp+4Ch] [rbp-5Dh] BYREF
  ULONG cElements; // [rsp+50h] [rbp-59h]
  SAFEARRAY *psa; // [rsp+58h] [rbp-51h] BYREF
  void *ppvData; // [rsp+60h] [rbp-49h] BYREF
  LONG v25; // [rsp+68h] [rbp-41h] BYREF
  LONG v26; // [rsp+6Ch] [rbp-3Dh] BYREF
  int v27; // [rsp+70h] [rbp-39h] BYREF
  DWORD value[3]; // [rsp+74h] [rbp-35h] BYREF
  unsigned __int16 lParam[32]; // [rsp+80h] [rbp-29h] BYREF

  v2 = hDlg;
  lpString = hDlg;
  hWnd = GetDlgItem((HWND)hDlg, 14687);
  v4 = hWnd;
  SendMessageW(hWnd, 0x14Bu, 0LL, 0LL);
  SetDlgItemTextW((HWND)v2, 14680, &pszStart);
  v5 = 0;
  v20 = 0;
  v21 = 0;
  psa = 0LL;
  v6 = 75;
  v17 = 0;
  XFactorString = CCDBurn::_GetCurrentWriteSpeeds(this, &psa);
  if ( XFactorString >= 0 )
  {
    ppvData = 0LL;
    XFactorString = SafeArrayAccessData(psa, &ppvData);
    if ( XFactorString >= 0 )
    {
      cElements = psa->rgsabound[0].cElements;
      if ( cElements )
      {
        v27 = 0;
        CCDBurn::_GetCachedMediaInfo((const unsigned __int16 *)this + 66, L"Media Type", &v27, 4u);
        if ( (v27 & 6) == 0 )
          v6 = (v27 & 0x700000) != 0 ? 2195 : 680;
        v8 = (IPropertyBag *)*((_QWORD *)this + 86);
        value[0] = 0;
        if ( PSPropertyBag_ReadDWORD(v8, L"HR", value) >= 0 && value[0] == -1062599936 )
        {
          v9 = (IPropertyBag *)*((_QWORD *)this + 86);
          v26 = 0;
          v25 = 0;
          if ( PSPropertyBag_ReadLONG(v9, L"WriteSpeed", &v26) >= 0
            && PSPropertyBag_ReadLONG(*((IPropertyBag **)this + 86), L"XConversion", &v25) >= 0 )
          {
            CCDBurn::_GetBurnXFactor(v26, v25, &v20, &v21);
            v17 = 1;
          }
        }
        v10 = 0;
        v11 = 0;
        v25 = 0;
        v12 = 0LL;
        v26 = 0;
        while ( (unsigned int)v12 < cElements )
        {
          v13 = *((int *)ppvData + 6 * v12 + 2);
          CCDBurn::_GetBurnXFactor(*((_DWORD *)ppvData + 6 * v12 + 2), v6, &v25, &v26);
          v11 = v26;
          v10 = v25;
          XFactorString = CCDBurn::_GetXFactorString(v25, v26, lParam, 0x20u);
          if ( XFactorString >= 0 )
          {
            v14 = SendMessageW(hWnd, 0x143u, 0LL, (LPARAM)lParam);
            if ( v14 < 0 )
            {
              XFactorString = -2147024882;
              goto LABEL_25;
            }
            if ( (unsigned int)SendMessageW(hWnd, 0x151u, v14, v13) == -1 )
              XFactorString = -2147467259;
          }
          v12 = (unsigned int)(v12 + 1);
          if ( XFactorString < 0 )
            goto LABEL_25;
        }
        SendMessageW(hWnd, 0x14Eu, 0LL, 0LL);
        if ( v17 && (v20 < v10 || v20 == v10 && v21 <= v11) )
          v17 = 0;
LABEL_25:
        v5 = v17;
        v4 = hWnd;
        v2 = (WCHAR *)lpString;
      }
      else
      {
        XFactorString = -2147418113;
      }
      SafeArrayUnaccessData(psa);
    }
    SafeArrayDestroy(psa);
  }
  if ( XFactorString >= 0 )
  {
    PSPropertyBag_WriteLONG(*((IPropertyBag **)this + 86), L"XConversion", v6);
    if ( v5 )
    {
      lpString = 0LL;
      if ( (int)TResourceStringAllocCopyEx<unsigned short *>(
                  g_hinst,
                  0x3135u,
                  v15,
                  (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
                  v16,
                  (char *)&lpString) >= 0 )
      {
        SetDlgItemTextW((HWND)v2, 14680, lpString);
        LocalFree((HLOCAL)lpString);
      }
    }
  }
  else
  {
    EnableWindow(v4, 0);
    PSPropertyBag_Delete(*((IPropertyBag **)this + 86), L"XConversion");
    PSPropertyBag_Delete(*((IPropertyBag **)this + 86), L"WriteSpeed");
  }
}
