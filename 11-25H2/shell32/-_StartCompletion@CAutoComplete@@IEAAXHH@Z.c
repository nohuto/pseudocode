/*
 * XREFs of ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x18009FBBC
 * Callers:
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x18009EAF8 (-_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     ?_OnChar@CAutoComplete@@IEAA_J_K_J@Z @ 0x18009FA3C (-_OnChar@CAutoComplete@@IEAA_J_K_J@Z.c)
 *     ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z @ 0x1801DBFD0 (-_OnKeyDown@CAutoComplete@@IEAAH_K@Z.c)
 *     ?ResetEnumerator@CAutoComplete@@UEAAJXZ @ 0x18044DD40 (-ResetEnumerator@CAutoComplete@@UEAAJXZ.c)
 *     ?UpdatePendingText@CAutoComplete@@UEAAJPEAG@Z @ 0x18044E180 (-UpdatePendingText@CAutoComplete@@UEAAJPEAG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     GetUrlSchemeW @ 0x1800231CC (GetUrlSchemeW.c)
 *     DPA_GetPtr @ 0x18006F24C (DPA_GetPtr.c)
 *     McTemplateU0z_EtwEventWriteTransfer @ 0x18007E960 (McTemplateU0z_EtwEventWriteTransfer.c)
 *     ?_GetEditText@CAutoComplete@@IEAAXXZ @ 0x1800A00AC (-_GetEditText@CAutoComplete@@IEAAXXZ.c)
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x1800A02B0 (-_HideDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?SetStr@@YAHPEAPEAGPEBG@Z @ 0x1800E91D8 (-SetStr@@YAHPEAPEAGPEBG@Z.c)
 *     ?_StrCmpLocaleW@CACString@@AEBAHKPEBGH0H@Z @ 0x180179CAC (-_StrCmpLocaleW@CACString@@AEBAHKPEBGH0H@Z.c)
 *     ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z @ 0x18018DDCC (-_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z.c)
 *     ?GetSpecialPrefixLen@CACBackgroundJob@@KAHPEBG@Z @ 0x180223414 (-GetSpecialPrefixLen@CACBackgroundJob@@KAHPEBG@Z.c)
 *     ?_StopSearch@CAutoComplete@@IEAAXXZ @ 0x18022BE60 (-_StopSearch@CAutoComplete@@IEAAXXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x180232E48 (__report_rangecheckfailure.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?_ShowDropDown@CAutoComplete@@IEAAXXZ @ 0x18044F2C0 (-_ShowDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?_StartSearch@CAutoComplete@@IEAAHPEBG@Z @ 0x18044F528 (-_StartSearch@CAutoComplete@@IEAAHPEBG@Z.c)
 *     ?MatchesSpecialPrefix@CACBackgroundJob@@KAHPEBG@Z @ 0x1804BFB4C (-MatchesSpecialPrefix@CACBackgroundJob@@KAHPEBG@Z.c)
 *     _alloca_probe @ 0x1805FD950 (_alloca_probe.c)
 */

void __fastcall CAutoComplete::_StartCompletion(CAutoComplete *this, int a2, int a3)
{
  const wchar_t **v3; // rdi
  __int64 v6; // r15
  int v7; // esi
  PWSTR v8; // rax
  __int64 v9; // rcx
  const WCHAR *v10; // rcx
  int v11; // eax
  int *Ptr; // rax
  int v13; // edi
  HWND v14; // rcx
  const WCHAR *v15; // rcx
  int v16; // edi
  int UrlSchemeW; // r13d
  int SpecialPrefixLen; // r14d
  int v19; // r8d
  int v20; // r14d
  __int64 v21; // r8
  WCHAR *v22; // rdx
  WCHAR v23; // ax
  WCHAR *v24; // rax
  __int64 v25; // rax
  unsigned __int64 v26; // rax
  LPARAM lParam; // [rsp+40h] [rbp-C0h] BYREF
  int v29; // [rsp+4Ch] [rbp-B4h]
  int v30; // [rsp+50h] [rbp-B0h]
  WCHAR String2[2088]; // [rsp+A0h] [rbp-60h] BYREF

  v3 = (const wchar_t **)((char *)this + 1152);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0z_EtwEventWriteTransfer(
      (__int64)this,
      (__int64)&ShellTraceId_Browseui_AutoComplete_StartCompletion_Start,
      *v3);
  v6 = 2084LL;
  if ( *v3 )
    StringCchCopyW((char *)String2, 2084LL, (char *)*v3);
  CAutoComplete::_GetEditText(this);
  if ( *v3 )
    v7 = lstrlenW(*v3);
  else
    v7 = 0;
  v8 = StrStrW(*v3, L"\\\\");
  if ( !v8 || v8 == *v3 )
  {
    if ( a3 && !v7 && *((_DWORD *)this + 290) >= 2u )
    {
      v7 = 1;
      **((_DWORD **)this + 144) = 1;
    }
    if ( *((_QWORD *)this + 154)
      && (v10 = (const WCHAR *)*((_QWORD *)this + 144)) != 0LL
      && CompareStringOrdinal(v10, -1, String2, -1, 1) == 2 )
    {
      v9 = *((_QWORD *)this + 160);
      if ( !v9 || !IsWindowVisible((HWND)v9) )
      {
        v11 = *((_DWORD *)this + 310);
        if ( v11 != -1 && (*((_BYTE *)this + 1256) & 1) != 0 )
        {
          v9 = *((_QWORD *)this + 150);
          if ( v9 )
          {
            if ( *((_DWORD *)this + 311) != v11
              || (Ptr = (int *)DPA_GetPtr((HDPA)v9, *((int *)this + 310)),
                  CACString::_StrCmpLocaleW(
                    (CACString *)Ptr[2],
                    0x1001u,
                    (const unsigned __int16 *)(*((_QWORD *)Ptr + 2) + 2LL * Ptr[2]),
                    -1,
                    *((const unsigned __int16 **)this + 144),
                    -1)) )
            {
              CAutoComplete::_ShowDropDown(this);
            }
          }
        }
      }
    }
    else
    {
      v9 = *((_QWORD *)this + 161);
      if ( v9 )
      {
        v13 = SendMessageW((HWND)v9, 0x100Cu, 0xFFFFFFFFFFFFFFFFuLL, 2LL);
        if ( v13 != -1 )
        {
          memset_0(&lParam, 0, 0x58uLL);
          v14 = (HWND)*((_QWORD *)this + 161);
          v30 = 15;
          v29 = 0;
          SendMessageW(v14, 0x102Bu, v13, (LPARAM)&lParam);
        }
      }
      if ( v7 )
      {
        v15 = (const WCHAR *)*((_QWORD *)this + 154);
        if ( v15 )
          v16 = lstrlenW(v15);
        else
          v16 = 0;
        UrlSchemeW = 0;
        if ( (*((_BYTE *)this + 1256) & 8) != 0 )
          SpecialPrefixLen = CACBackgroundJob::GetSpecialPrefixLen(*((PCWSTR *)this + 144));
        else
          SpecialPrefixLen = 0;
        if ( !v16
          || (*((_BYTE *)this + 1252) & 2) != 0
          || SpecialPrefixLen > 0
          && SpecialPrefixLen < v7
          && (unsigned int)CACBackgroundJob::MatchesSpecialPrefix(*((PCWSTR *)this + 154))
          || StrCmpNIW(*((PCWSTR *)this + 154), *((PCWSTR *)this + 144), v16)
          || StrChrIW((PCWSTR)(*((_QWORD *)this + 144) + 2LL * v16), 0x5Cu)
          || StrChrIW((PCWSTR)(*((_QWORD *)this + 144) + 2LL * v16), 0x2Fu)
          && (UrlSchemeW = GetUrlSchemeW(*((const WCHAR **)this + 144)), UrlSchemeW == 1) )
        {
          v20 = SpecialPrefixLen + 1;
          if ( (*((_BYTE *)this + 1252) & 2) != 0 )
            v20 = v16 + 1;
          v21 = *((_QWORD *)this + 144) - (_QWORD)String2;
          v9 = (unsigned int)(v7 - 1);
          v22 = String2;
          do
          {
            if ( v6 == -2147481562 )
              break;
            v23 = *(WCHAR *)((char *)v22 + v21);
            if ( !v23 )
              break;
            *v22++ = v23;
            --v6;
          }
          while ( v6 );
          v24 = v22 - 1;
          if ( v6 )
            v24 = v22;
          *v24 = 0;
          if ( v6 )
          {
            if ( (int)v9 > 0 )
            {
              v25 = (int)v9;
              v22 = (WCHAR *)v20;
              do
              {
                if ( String2[v25] == 92 || String2[v25] == 47 && UrlSchemeW == 1 )
                  break;
                if ( v25 < v20 )
                  break;
                v9 = (unsigned int)(v9 - 1);
                --v25;
              }
              while ( (int)v9 > 0 );
            }
            v26 = 2LL * (int)v9 + 2;
            if ( v26 >= 0x1048 )
              _report_rangecheckfailure(v9, v22, v21, 1LL);
            *(WCHAR *)((char *)String2 + v26) = 0;
            if ( CAutoComplete::_StartSearch(this, String2) )
              SetStr((unsigned __int16 **)this + 154, String2);
          }
        }
        else if ( *((_QWORD *)this + 150) )
        {
          CAutoComplete::_UpdateCompletion(this, *((LPCWSTR *)this + 144), v19, a2);
        }
      }
      else if ( *((_QWORD *)this + 144) )
      {
        CAutoComplete::_StopSearch(this);
        if ( *((_QWORD *)this + 144) )
        {
          SetStr((unsigned __int16 **)this + 144, 0LL);
          *((_DWORD *)this + 290) = 0;
        }
        CAutoComplete::_HideDropDown(this);
      }
    }
  }
  else
  {
    CAutoComplete::_HideDropDown(this);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0z_EtwEventWriteTransfer(
      v9,
      (__int64)&ShellTraceId_Browseui_AutoComplete_StartCompletion_Stop,
      *((const wchar_t **)this + 144));
}
