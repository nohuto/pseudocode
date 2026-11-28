/*
 * XREFs of ?_OnKeyDown@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180425AC4
 * Callers:
 *     ?_EditWindowProc@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180425590 (-_EditWindowProc@CRatingsControl@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_KeyDownSetStars@CRatingsControl@@AEAAXH@Z @ 0x1804258F4 (-_KeyDownSetStars@CRatingsControl@@AEAAXH@Z.c)
 *     ?_SetDesiredState@CRatingsControl@@AEAAXHH@Z @ 0x180426100 (-_SetDesiredState@CRatingsControl@@AEAAXHH@Z.c)
 *     ?_SetStars@CRatingsControl@@AEAAJAEBURatingValue@@@Z @ 0x18042626C (-_SetStars@CRatingsControl@@AEAAJAEBURatingValue@@@Z.c)
 *     ?_SetVisibleStars@CRatingsControl@@AEAAXAEBURatingValue@@@Z @ 0x1804262B8 (-_SetVisibleStars@CRatingsControl@@AEAAXAEBURatingValue@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

LRESULT __fastcall CRatingsControl::_OnKeyDown(
        CRatingsControl *this,
        HWND hWnd,
        UINT Msg,
        WPARAM wParam,
        LPARAM lParam)
{
  __int64 v5; // rsi
  __int64 v7; // rbx
  unsigned int v8; // edx
  unsigned int v10; // r9d
  unsigned int *v11; // rax
  unsigned int *v12; // r8
  unsigned int v13; // ecx
  int v14; // ecx
  unsigned int v15; // eax
  unsigned int v16; // r9d
  unsigned int *v17; // rax
  unsigned int *v18; // rcx
  int v19; // r8d
  int v20; // ecx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rdi
  void (__fastcall *v24)(__int64, _QWORD); // rbx
  SHORT KeyState; // ax
  int v26; // [rsp+58h] [rbp+20h] BYREF

  v5 = 0LL;
  if ( wParam > 0x33 )
  {
    if ( wParam == 52 || wParam == 53 )
      goto LABEL_11;
    if ( wParam == 96 || wParam == 97 || wParam == 98 || wParam == 99 || wParam == 100 || wParam == 101 )
    {
      v8 = wParam - 96;
      goto LABEL_12;
    }
    if ( wParam != 117 )
      return DefWindowProcW(hWnd, Msg, wParam, lParam);
    goto LABEL_52;
  }
  switch ( wParam )
  {
    case 0x33uLL:
LABEL_11:
      v8 = wParam - 48;
LABEL_12:
      CRatingsControl::_KeyDownSetStars(this, v8);
      return v5;
    case 9uLL:
LABEL_52:
      v23 = *((_QWORD *)this + 11);
      if ( v23 )
      {
        v24 = *(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v23 + 48LL);
        KeyState = GetKeyState(16);
        v24(v23, (unsigned __int16)~KeyState >> 15);
      }
      return v5;
    case 0xDuLL:
      CRatingsControl::_SetDesiredState(this, 0, 4);
      v22 = *((_QWORD *)this + 11);
      *((_DWORD *)this + 63) = *((_DWORD *)this + 62);
      if ( v22 )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v22 + 24LL))(v22, 0LL);
      break;
    case 0x1BuLL:
      CRatingsControl::_SetDesiredState(this, 0, 4);
      if ( (*((_BYTE *)this + 232) & 2) == 0 )
      {
        CRatingsControl::_SetStars(this, (CRatingsControl *)((char *)this + 252));
        CRatingsControl::_SetVisibleStars(this, (CRatingsControl *)((char *)this + 252));
        *((_DWORD *)this + 65) = 0;
      }
      v21 = *((_QWORD *)this + 11);
      if ( v21 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 32LL))(v21);
      break;
    default:
      v7 = 5LL;
      switch ( wParam )
      {
        case ' ':
          CRatingsControl::_SetDesiredState(this, 4, 4);
          return v5;
        case '%':
          CRatingsControl::_SetDesiredState(this, 4, 4);
          v16 = *((_DWORD *)this + 62);
          v17 = (unsigned int *)&unk_1806A78EC;
          v18 = (unsigned int *)&unk_1806A78EC;
          v19 = 5;
          while ( v16 < *v18 )
          {
            --v19;
            --v18;
            if ( !v19 )
              return v5;
          }
          if ( (*((_BYTE *)this + 232) & 2) == 0 )
          {
            v20 = 5;
            do
            {
              if ( v16 >= *v17 )
                break;
              --v20;
              --v17;
            }
            while ( v20 );
            v15 = v20 - 1;
LABEL_32:
            if ( v15 <= 5 )
              v7 = v15;
            v26 = dword_1806A78C0[v7];
            CRatingsControl::_SetStars(this, (const struct RatingValue *)&v26);
            CRatingsControl::_SetVisibleStars(this, (const struct RatingValue *)&v26);
          }
          break;
        case '\'':
          CRatingsControl::_SetDesiredState(this, 4, 4);
          v10 = *((_DWORD *)this + 62);
          v11 = (unsigned int *)&unk_1806A78EC;
          v12 = (unsigned int *)&unk_1806A78EC;
          v13 = 5;
          do
          {
            if ( v10 >= *v12 )
              break;
            --v13;
            --v12;
          }
          while ( v13 );
          if ( v13 < 5 && (*((_BYTE *)this + 232) & 2) == 0 )
          {
            v14 = 5;
            do
            {
              if ( v10 >= *v11 )
                break;
              --v14;
              --v11;
            }
            while ( v14 );
            v15 = v14 + 1;
            goto LABEL_32;
          }
          break;
        default:
          if ( wParam == 48 || wParam - 49 <= 1 )
            goto LABEL_11;
          return DefWindowProcW(hWnd, Msg, wParam, lParam);
      }
      break;
  }
  return v5;
}
