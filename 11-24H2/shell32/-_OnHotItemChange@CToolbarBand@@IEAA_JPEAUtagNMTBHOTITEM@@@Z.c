/*
 * XREFs of ?_OnHotItemChange@CToolbarBand@@IEAA_JPEAUtagNMTBHOTITEM@@@Z @ 0x18055B588
 * Callers:
 *     ?_OnHotItemChange@CISFBand@@MEAA_JPEAUtagNMTBHOTITEM@@@Z @ 0x18055B470 (-_OnHotItemChange@CISFBand@@MEAA_JPEAUtagNMTBHOTITEM@@@Z.c)
 *     ?_OnNotify@CToolbarBand@@MEAA_JPEAUtagNMHDR@@@Z @ 0x18055B800 (-_OnNotify@CToolbarBand@@MEAA_JPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     SHIsButtonObscured @ 0x180536A04 (SHIsButtonObscured.c)
 */

__int64 __fastcall CToolbarBand::_OnHotItemChange(CToolbarBand *this, struct tagNMTBHOTITEM *a2)
{
  __int64 v2; // rbx
  HWND v5; // rcx
  int v6; // ebp
  int v7; // eax
  char v8; // si
  int v9; // eax
  __int64 v10; // r9
  __int64 v11; // rcx
  __int128 v13; // [rsp+30h] [rbp-48h] BYREF
  __int64 v14; // [rsp+40h] [rbp-38h]
  tagRECT Rect; // [rsp+48h] [rbp-30h] BYREF

  v2 = 0LL;
  if ( (a2->dwFlags & 0x21) == 0 )
  {
    v5 = (HWND)*((_QWORD *)this + 9);
    Rect = 0LL;
    GetClientRect(v5, &Rect);
    v6 = SendMessageW(*((HWND *)this + 9), 0x419u, a2->idNew, 0LL);
    v7 = SHIsButtonObscured(*((HWND *)this + 9), &Rect, v6);
    v8 = v7;
    if ( v7 )
    {
      if ( (SendMessageW(*((HWND *)this + 9), 0x439u, 0LL, 0LL) & 0x80u) == 0LL )
      {
        if ( (v8 & 3) == 0 )
          return v2;
      }
      else if ( (v8 & 0xC) == 0 )
      {
        return v2;
      }
      SendMessageW(*((HWND *)this + 9), 0x448u, 0xFFFFFFFFFFFFFFFFuLL, 0LL);
      v9 = SendMessageW(*((HWND *)this + 9), 0x418u, 0LL, 0LL);
      v10 = *((unsigned int *)this + 23);
      if ( (_DWORD)v10 != -1 )
      {
        v14 = 0LL;
        v11 = *((_QWORD *)this + 1);
        v13 = 0LL;
        DWORD2(v13) = (v6 != v9 - 1) - 2;
        LOWORD(v13) = 3;
        IUnknown_Exec(v11, &IID_IDeskBand, 3LL, v10, &v13, 0LL);
      }
      return 1LL;
    }
  }
  return v2;
}
