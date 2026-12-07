/*
 * XREFs of ?OnPaste@CInputLimiter@@IEAA_JPEAUHWND__@@_K_J@Z
 * Callers:
 *     ?SubclassProc@CInputLimiter@@SA_JPEAUHWND__@@I_K_J11@Z
 * Callees:
 *     ?HideToolTip@CInputLimiter@@IEAAXXZ
 *     ?IsValidChar@CInputLimiter@@IEAAHGH@Z
 *     ?ShowToolTip@CInputLimiter@@IEAAXXZ
 *     __security_check_cookie
 *     DefSubclassProc
 *     memcpy_0
 *     memset_0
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
  LONG WindowLongW; // eax
  HWND v13; // rcx
  WPARAM v14; // r8
  int v15; // eax
  WCHAR *v16; // rax
  _BYTE *v17; // rbx
  WCHAR v18; // ax
  HWND v19; // rcx
  int v20; // eax
  int v22; // [rsp+20h] [rbp-B9h]
  void *Src; // [rsp+28h] [rbp-B1h]
  char *Srca; // [rsp+28h] [rbp-B1h]
  unsigned __int16 *v25; // [rsp+30h] [rbp-A9h]
  unsigned int Size; // [rsp+38h] [rbp-A1h]
  size_t Sizea; // [rsp+38h] [rbp-A1h]
  LPARAM v31; // [rsp+58h] [rbp-81h] BYREF
  __int128 v32; // [rsp+60h] [rbp-79h]
  __int128 v33; // [rsp+70h] [rbp-69h]
  LPARAM lParam; // [rsp+80h] [rbp-59h] BYREF
  WPARAM v35; // [rsp+88h] [rbp-51h] BYREF
  int v36; // [rsp+90h] [rbp-49h]
  int v37; // [rsp+9Ch] [rbp-3Dh]
  __int64 v38; // [rsp+B0h] [rbp-29h]

  if ( !OpenClipboard(hWndNewOwner) )
  {
    return 1LL;
  }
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
        {
          GlobalFree(v10);
        }
        if ( !v7 )
        {
          goto LABEL_38;
        }
        goto LABEL_37;
      }
      if ( v9 )
      {
        v25 = (unsigned __int16 *)GlobalLock(v8);
        v11 = GlobalLock(v10);
        if ( v25 )
        {
          if ( v11 )
          {
            v22 = 0;
            memcpy_0(v25, Src, Size);
            v25[(unsigned __int64)Size >> 1] = 0;
            GlobalUnlock(v7);
            v7 = 0LL;
            if ( (*((_BYTE *)this + 96) & 2) != 0 )
            {
              memset_0(&v35, 0, 0x58uLL);
              lParam = *((_QWORD *)this + 9);
              WindowLongW = GetWindowLongW((HWND)lParam, -12);
              v13 = (HWND)*((_QWORD *)this + 7);
              v14 = WindowLongW;
              v15 = *((_DWORD *)this + 24) & 2;
              v35 = v14;
              v37 = v15;
              v36 = 2;
              SendMessageW(v13, 0x4Eu, v14, (LPARAM)&lParam);
              *((_QWORD *)this + 3) = v38;
            }
            v16 = v25;
            v17 = (char *)this + 8;
            Srca = 0LL;
            while ( 1 )
            {
              Sizea = (size_t)v16;
              if ( !*v16 )
              {
                break;
              }
              v17 = (char *)this + 8;
              if ( (*((_BYTE *)this + 8) & 0x20) != 0 )
              {
                v18 = (unsigned __int16)CharUpperW((LPWSTR)*v16);
              }
              else if ( (*v17 & 0x40) != 0 )
              {
                v18 = (unsigned __int16)CharLowerW((LPWSTR)*v16);
              }
              else
              {
                v18 = *v16;
              }
              *(_WORD *)((char *)v11 + (_QWORD)Srca) = v18;
              if ( (unsigned int)CInputLimiter::IsValidChar(this, v18) )
              {
                ++v22;
                Srca += 2;
              }
              else
              {
                if ( (*(_DWORD *)v17 & 0x100) != 0 )
                {
                  v31 = *((_QWORD *)this + 9);
                  v32 = 0LL;
                  v33 = 0LL;
                  *(_QWORD *)&v32 = GetWindowLongW((HWND)v31, -12);
                  DWORD2(v32) = 3;
                  v19 = (HWND)*((_QWORD *)this + 7);
                  *(_QWORD *)&v33 = v25[v5 + v22];
                  *((_QWORD *)&v33 + 1) = a4;
                  SendMessageW(v19, 0x4Eu, v32, (LPARAM)&v31);
                }
                ++v5;
                if ( (*(_DWORD *)v17 & 0x800) != 0 )
                {
                  v20 = 0;
                  goto LABEL_27;
                }
                if ( (*(_DWORD *)v17 & 0x400) != 0 )
                {
                  break;
                }
              }
              v16 = (WCHAR *)(Sizea + 2);
            }
            v20 = v22;
LABEL_27:
            v11[v20] = 0;
            if ( *v11 )
            {
              GlobalUnlock(v10);
              SetClipboardData(0xDu, v10);
              v10 = 0LL;
              DefSubclassProc(hWndNewOwner, 0x302u, a3, a4);
              OpenClipboard(hWndNewOwner);
              GlobalUnlock(v8);
              if ( (*(_DWORD *)v17 & 0x1000) != 0 )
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
        {
          GlobalUnlock(v10);
        }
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
    {
      MessageBeep(0);
    }
    if ( (*((_BYTE *)this + 8) & 0x10) == 0 )
    {
      CInputLimiter::ShowToolTip(this);
    }
  }
  else if ( (*((_DWORD *)this + 2) & 0x200) != 0 )
  {
    CInputLimiter::HideToolTip((HWND *)this);
  }
  return 1LL;
}
