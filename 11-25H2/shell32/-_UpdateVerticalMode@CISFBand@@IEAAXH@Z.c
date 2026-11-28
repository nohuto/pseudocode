/*
 * XREFs of ?_UpdateVerticalMode@CISFBand@@IEAAXH@Z @ 0x18056C2AC
 * Callers:
 *     ?GetBandInfo@CISFBand@@UEAAJKKPEAUDESKBANDINFO@@@Z @ 0x180568BA0 (-GetBandInfo@CISFBand@@UEAAJKKPEAUDESKBANDINFO@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

void __fastcall CISFBand::_UpdateVerticalMode(CISFBand *this, int a2)
{
  int v3; // esi
  WPARAM v4; // rdi
  unsigned int v5; // r9d
  __int64 v6; // rcx
  unsigned int v7; // ecx
  unsigned int v8; // eax
  __int64 v9; // rsi
  LPARAM lParam[2]; // [rsp+20h] [rbp-48h] BYREF
  __int128 v11; // [rsp+30h] [rbp-38h]
  __int128 v12; // [rsp+40h] [rbp-28h]

  v3 = (*((_DWORD *)this + 118) >> 14) & 1;
  v4 = 0LL;
  v5 = *((_DWORD *)this + 118) & 0xFFFFBFFF | (a2 != 0 ? 0x4000 : 0);
  *((_DWORD *)this + 118) = v5;
  if ( *((_QWORD *)this + 42) )
    SHSetWindowBits(*((_QWORD *)this + 9), 4294967280LL, 1LL, (v5 & 0x4000) == 0);
  v6 = *((_QWORD *)this + 43);
  if ( v6 )
  {
    SHSetWindowBits(v6, 4294967280LL, 640LL, (*((_DWORD *)this + 118) & 0x4000 | 0x10000u) >> 7);
    v7 = *((_DWORD *)this + 118);
    if ( v3 != ((v7 >> 14) & 1) && (v7 & 0x1000) != 0 )
    {
      v8 = SendMessageW(*((HWND *)this + 43), 0x418u, 0LL, 0LL);
      lParam[1] = 0LL;
      lParam[0] = 0x8000000800000030uLL;
      v11 = 0LL;
      v12 = 0LL;
      if ( v8 )
      {
        v9 = v8;
        do
        {
          if ( SendMessageW(*((HWND *)this + 43), 0x43Fu, v4, (LPARAM)lParam) != -1 )
          {
            if ( (*((_DWORD *)this + 118) & 0x4000) != 0 )
              BYTE1(v11) &= ~0x10u;
            else
              BYTE1(v11) |= 0x10u;
            SendMessageW(*((HWND *)this + 43), 0x440u, v4, (LPARAM)lParam);
          }
          ++v4;
          --v9;
        }
        while ( v9 );
      }
    }
  }
}
