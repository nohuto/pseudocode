/*
 * XREFs of ?_ChangeHeader@CProgressDialogUI@@AEAAXXZ @ 0x18037F36C
 * Callers:
 *     ?_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z @ 0x18019EFAC (-_DialogProc@CProgressDialogUI@@AEAAHPEAUHWND__@@I_K_J@Z.c)
 *     ?_UpdateTimedStats@CProgressDialogUI@@AEAAJH@Z @ 0x1801A343C (-_UpdateTimedStats@CProgressDialogUI@@AEAAJH@Z.c)
 *     ?_ProcessUpdate@CProgressDialogUI@@AEAAXPEAUPDSIZEUPDATE@@@Z @ 0x180380620 (-_ProcessUpdate@CProgressDialogUI@@AEAAXPEAUPDSIZEUPDATE@@@Z.c)
 *     ?_UpdateCalcedStats@CProgressDialogUI@@AEAAJ_K@Z @ 0x18038188C (-_UpdateCalcedStats@CProgressDialogUI@@AEAAJ_K@Z.c)
 *     ?_UpdatePreflightAndIndeterminateStats@CProgressDialogUI@@AEAAJXZ @ 0x180381CA0 (-_UpdatePreflightAndIndeterminateStats@CProgressDialogUI@@AEAAJXZ.c)
 *     ?_UserPaused@CProgressDialogUI@@AEAAXXZ @ 0x1803822B8 (-_UserPaused@CProgressDialogUI@@AEAAXXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_FormatMessageFromId@@YAJHPEAGKZZ @ 0x1800CF888 (-_FormatMessageFromId@@YAJHPEAGKZZ.c)
 *     ?AddCommas64@@YAPEAG_JPEAGI@Z @ 0x1800D64D8 (-AddCommas64@@YAPEAG_JPEAGI@Z.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800D6A98 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 */

void __fastcall CProgressDialogUI::_ChangeHeader(CProgressDialogUI *this, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  __int64 v5; // r14
  int v6; // r15d
  unsigned int v7; // edx
  __int64 v8; // rcx
  __int64 v9; // rax
  UINT v10; // ecx
  HWND *v11; // rbx
  unsigned __int16 v12; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v14; // ax
  DirectUI::Element *v15; // rax
  unsigned __int16 v16; // ax
  DirectUI::Element *v17; // rax
  int v18; // [rsp+20h] [rbp-E0h]
  LPCWSTR lpString[2]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR v20[104]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR String[104]; // [rsp+110h] [rbp+10h] BYREF
  WCHAR pszBuf[56]; // [rsp+1E0h] [rbp+E0h] BYREF
  WCHAR Buffer[104]; // [rsp+250h] [rbp+150h] BYREF
  WCHAR v24[104]; // [rsp+320h] [rbp+220h] BYREF

  v3 = *((_QWORD *)this + 32);
  v5 = *(int *)(v3 + 172);
  v6 = *(_DWORD *)(v3 + 168);
  if ( (v6 & 2) != 0 )
    v7 = *((_DWORD *)&unk_18068AA50 + 3 * v5 + 1);
  else
    v7 = *((_DWORD *)&unk_18068AA50 + 3 * v5);
  lpString[0] = 0LL;
  if ( (int)TResourceStringAllocCopyEx<unsigned short *>(
              g_hinst,
              v7,
              a3,
              (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
              v18,
              (char *)lpString) >= 0 )
  {
    memset_0(Buffer, 0, 0xC8uLL);
    _FormatMessageFromId(32906 - ((v6 & 2) != 0), Buffer, 0x64u, lpString[0]);
    if ( (v6 & 2) == 0 && !*((_DWORD *)this + 103) )
    {
      StrFormatByteSizeW(*((_QWORD *)this + 62), pszBuf, 0x32u);
      if ( (_DWORD)v5 == 12 )
      {
        if ( !*((_DWORD *)this + 102) )
          _FormatMessageFromId(0x808Eu, v24, 0x64u, pszBuf);
      }
      else
      {
        v8 = *((_QWORD *)this + 64);
        if ( v8 )
        {
          AddCommas64(v8, (char *)v20, 0x64u);
          v9 = *((_QWORD *)this + 64);
          if ( *((_DWORD *)this + 102) )
          {
            _FormatMessageFromId(32894 - (v9 != 1), v24, 0x64u, v20);
          }
          else
          {
            v10 = 32920;
            if ( v9 != 1 )
              v10 = 32898;
            _FormatMessageFromId(v10, v24, 0x64u, v20, pszBuf);
          }
        }
        else
        {
          v24[0] = 0;
        }
      }
      _FormatMessageFromId(0x808Bu, String, 0x64u, Buffer, v24);
      if ( !*((_DWORD *)this + 100) && (v6 & 0x10) == 0 )
        SetWindowTextW(*((HWND *)this + 35), String);
      v11 = (HWND *)((char *)this + 280);
      goto LABEL_26;
    }
    if ( *(_DWORD *)(*((_QWORD *)this + 32) + 128LL) )
    {
      _FormatMessageFromId(0x8087u, v20, 0x64u, Buffer);
    }
    else if ( (int)StringCchCopyW((char *)v20, 100LL, (char *)Buffer) < 0 )
    {
      goto LABEL_32;
    }
    v11 = (HWND *)((char *)this + 280);
    SetWindowTextW(*((HWND *)this + 35), v20);
    if ( (int)StringCchCopyW((char *)String, 100LL, (char *)Buffer) >= 0 )
    {
LABEL_26:
      if ( !*(_DWORD *)(*((_QWORD *)this + 32) + 128LL)
        || (_FormatMessageFromId(0x8080u, v20, 0x64u, String),
            (int)StringCchCopyW((char *)String, 100LL, (char *)v20) >= 0) )
      {
        v12 = StrToID(L"HeaderText");
        Descendent = DirectUI::Element::FindDescendent(this, v12);
        DirectUI::Element::SetContentString(Descendent, String);
        if ( (v6 & 0x10) != 0 || (_DWORD)v5 == 12 && (v6 & 2) != 0 )
        {
          SetWindowTextW(*v11, lpString[0]);
          v14 = StrToID(L"SProgressTime");
          v15 = DirectUI::Element::FindDescendent(this, v14);
          DirectUI::Element::SetContentString(v15, String);
          v16 = StrToID(L"SProgressTime");
          v17 = DirectUI::Element::FindDescendent(this, v16);
          DirectUI::Element::SetAlpha(v17, 255);
        }
      }
    }
LABEL_32:
    LocalFree((HLOCAL)lpString[0]);
  }
}
