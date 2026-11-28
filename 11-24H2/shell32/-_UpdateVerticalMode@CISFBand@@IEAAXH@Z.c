/*
 * XREFs of ?_UpdateVerticalMode@CISFBand@@IEAAXH@Z @ 0x18055BCEC
 * Callers:
 *     ?GetBandInfo@CISFBand@@UEAAJKKPEAUDESKBANDINFO@@@Z @ 0x1805585E0 (-GetBandInfo@CISFBand@@UEAAJKKPEAUDESKBANDINFO@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

void __fastcall CISFBand::_UpdateVerticalMode(CISFBand *this, int a2)
{
  int v3; // esi
  WPARAM v4; // rdi
  __int64 v5; // rcx
  unsigned int v6; // ecx
  unsigned int v7; // eax
  __int64 v8; // rsi
  LPARAM lParam[2]; // [rsp+20h] [rbp-48h] BYREF
  __int128 v10; // [rsp+30h] [rbp-38h]
  __int128 v11; // [rsp+40h] [rbp-28h]

  v3 = (*((_DWORD *)this + 118) >> 14) & 1;
  v4 = 0LL;
  *((_DWORD *)this + 118) = *((_DWORD *)this + 118) & 0xFFFFBFFF | (a2 != 0 ? 0x4000 : 0);
  if ( *((_QWORD *)this + 42) )
    SHSetWindowBits(*((_QWORD *)this + 9), 4294967280LL, 1LL);
  v5 = *((_QWORD *)this + 43);
  if ( v5 )
  {
    SHSetWindowBits(v5, 4294967280LL, 640LL);
    v6 = *((_DWORD *)this + 118);
    if ( v3 != ((v6 >> 14) & 1) && (v6 & 0x1000) != 0 )
    {
      v7 = SendMessageW(*((HWND *)this + 43), 0x418u, 0LL, 0LL);
      lParam[1] = 0LL;
      lParam[0] = 0x8000000800000030uLL;
      v10 = 0LL;
      v11 = 0LL;
      if ( v7 )
      {
        v8 = v7;
        do
        {
          if ( SendMessageW(*((HWND *)this + 43), 0x43Fu, v4, (LPARAM)lParam) != -1 )
          {
            if ( (*((_DWORD *)this + 118) & 0x4000) != 0 )
              BYTE1(v10) &= ~0x10u;
            else
              BYTE1(v10) |= 0x10u;
            SendMessageW(*((HWND *)this + 43), 0x440u, v4, (LPARAM)lParam);
          }
          ++v4;
          --v8;
        }
        while ( v8 );
      }
    }
  }
}
