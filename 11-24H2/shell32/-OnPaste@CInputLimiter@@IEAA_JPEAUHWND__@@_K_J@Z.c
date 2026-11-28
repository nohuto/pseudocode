/*
 * XREFs of ?OnPaste@CInputLimiter@@IEAA_JPEAUHWND__@@_K_J@Z @ 0x18012F580
 * Callers:
 *     ?SubclassProc@CInputLimiter@@SA_JPEAUHWND__@@I_K_J11@Z @ 0x18012F440 (-SubclassProc@CInputLimiter@@SA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     DefSubclassProc @ 0x1800B4900 (DefSubclassProc.c)
 *     ?HideToolTip@CInputLimiter@@IEAAXXZ @ 0x1801DBB10 (-HideToolTip@CInputLimiter@@IEAAXXZ.c)
 *     ?IsValidChar@CInputLimiter@@IEAAHGH@Z @ 0x180222C98 (-IsValidChar@CInputLimiter@@IEAAHGH@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?ShowToolTip@CInputLimiter@@IEAAXXZ @ 0x18030D0C4 (-ShowToolTip@CInputLimiter@@IEAAXXZ.c)
 *     memcpy_0 @ 0x1805E6FB4 (memcpy_0.c)
 */

__int64 __fastcall CInputLimiter::OnPaste(CInputLimiter *this, HWND hWndNewOwner, WPARAM a3, LPARAM a4)
{
  int v5; // r13d
  HANDLE ClipboardData; // rax
  void *v7; // rsi
  HGLOBAL v8; // r12
  HGLOBAL v9; // rax
  void *v10; // r14
  _WORD *v11; // r15
  int v12; // r8d
  LONG WindowLongW; // eax
  HWND v14; // rcx
  WPARAM v15; // r8
  int v16; // eax
  unsigned __int16 *v17; // rax
  _BYTE *v18; // rbx
  unsigned __int16 v19; // ax
  HWND v20; // rcx
  int v21; // eax
  int v23; // [rsp+20h] [rbp-B9h]
  void *Src; // [rsp+28h] [rbp-B1h]
  char *Srca; // [rsp+28h] [rbp-B1h]
  unsigned __int16 *v26; // [rsp+30h] [rbp-A9h]
  unsigned int Size; // [rsp+38h] [rbp-A1h]
  size_t Sizea; // [rsp+38h] [rbp-A1h]
  LPARAM v32; // [rsp+58h] [rbp-81h] BYREF
  __int128 v33; // [rsp+60h] [rbp-79h]
  __int128 v34; // [rsp+70h] [rbp-69h]
  LPARAM lParam; // [rsp+80h] [rbp-59h] BYREF
  WPARAM v36; // [rsp+88h] [rbp-51h] BYREF
  int v37; // [rsp+90h] [rbp-49h]
  int v38; // [rsp+9Ch] [rbp-3Dh]
  __int64 v39; // [rsp+B0h] [rbp-29h]

  if ( !OpenClipboard(hWndNewOwner) )
    return 1LL;
  v5 = 0;
  ClipboardData = GetClipboardData(0xDu);
  v7 = ClipboardData;
  if ( ClipboardData )
  {
    Src = GlobalLock(ClipboardData);
    if ( Src )
    {
      Size = GlobalSize(v7);
      if ( Size + 2 < Size )
      {
LABEL_37:
        GlobalUnlock(v7);
        goto LABEL_38;
      }
      v8 = GlobalAlloc(0x42u, Size + 2);
      v9 = GlobalAlloc(0x42u, Size + 2);
      v10 = v9;
      if ( !v8 )
      {
LABEL_34:
        if ( v10 )
          GlobalFree(v10);
        if ( !v7 )
          goto LABEL_38;
        goto LABEL_37;
      }
      if ( v9 )
      {
        v26 = (unsigned __int16 *)GlobalLock(v8);
        v11 = GlobalLock(v10);
        if ( v26 )
        {
          if ( v11 )
          {
            v23 = 0;
            memcpy_0(v26, Src, Size);
            v26[(unsigned __int64)Size >> 1] = 0;
            GlobalUnlock(v7);
            v7 = 0LL;
            if ( (*((_BYTE *)this + 96) & 2) != 0 )
            {
              memset_0(&v36, 0, 0x58uLL);
              lParam = *((_QWORD *)this + 9);
              WindowLongW = GetWindowLongW((HWND)lParam, -12);
              v14 = (HWND)*((_QWORD *)this + 7);
              v15 = WindowLongW;
              v16 = *((_DWORD *)this + 24) & 2;
              v36 = v15;
              v38 = v16;
              v37 = 2;
              SendMessageW(v14, 0x4Eu, v15, (LPARAM)&lParam);
              *((_QWORD *)this + 3) = v39;
            }
            v17 = v26;
            v18 = (char *)this + 8;
            Srca = 0LL;
            while ( 1 )
            {
              Sizea = (size_t)v17;
              if ( !*v17 )
                break;
              v18 = (char *)this + 8;
              if ( (*((_BYTE *)this + 8) & 0x20) != 0 )
              {
                v19 = (unsigned __int16)CharUpperW((LPWSTR)*v17);
              }
              else if ( (*v18 & 0x40) != 0 )
              {
                v19 = (unsigned __int16)CharLowerW((LPWSTR)*v17);
              }
              else
              {
                v19 = *v17;
              }
              *(_WORD *)((char *)v11 + (_QWORD)Srca) = v19;
              if ( (unsigned int)CInputLimiter::IsValidChar(this, v19, v12) )
              {
                ++v23;
                Srca += 2;
              }
              else
              {
                if ( (*(_DWORD *)v18 & 0x100) != 0 )
                {
                  v32 = *((_QWORD *)this + 9);
                  v33 = 0LL;
                  v34 = 0LL;
                  *(_QWORD *)&v33 = GetWindowLongW((HWND)v32, -12);
                  DWORD2(v33) = 3;
                  v20 = (HWND)*((_QWORD *)this + 7);
                  *(_QWORD *)&v34 = v26[v5 + v23];
                  *((_QWORD *)&v34 + 1) = a4;
                  SendMessageW(v20, 0x4Eu, v33, (LPARAM)&v32);
                }
                ++v5;
                if ( (*(_DWORD *)v18 & 0x800) != 0 )
                {
                  v21 = 0;
                  goto LABEL_27;
                }
                if ( (*(_DWORD *)v18 & 0x400) != 0 )
                  break;
              }
              v17 = (unsigned __int16 *)(Sizea + 2);
            }
            v21 = v23;
LABEL_27:
            v11[v21] = 0;
            if ( *v11 )
            {
              GlobalUnlock(v10);
              SetClipboardData(0xDu, v10);
              v10 = 0LL;
              DefSubclassProc(hWndNewOwner, 0x302u, a3, a4);
              OpenClipboard(hWndNewOwner);
              GlobalUnlock(v8);
              if ( (*(_DWORD *)v18 & 0x1000) != 0 )
              {
                SetClipboardData(0xDu, v8);
                goto LABEL_38;
              }
              goto LABEL_33;
            }
          }
          GlobalUnlock(v8);
        }
        if ( v11 )
          GlobalUnlock(v10);
      }
LABEL_33:
      GlobalFree(v8);
      goto LABEL_34;
    }
  }
LABEL_38:
  CloseClipboard();
  if ( v5 )
  {
    if ( *((char *)this + 8) >= 0 )
      MessageBeep(0);
    if ( (*((_BYTE *)this + 8) & 0x10) == 0 )
      CInputLimiter::ShowToolTip(this);
  }
  else if ( (*((_DWORD *)this + 2) & 0x200) != 0 )
  {
    CInputLimiter::HideToolTip(this);
  }
  return 1LL;
}
