/*
 * XREFs of ?_DoesBitmapHaveAlpha@@YAJPEAUHBITMAP__@@PEA_N@Z @ 0x1800222B0
 * Callers:
 *     ?CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z @ 0x180023748 (-CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z.c)
 *     ?SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z @ 0x1800A1F8C (-SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z.c)
 * Callees:
 *     ?_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z @ 0x180022510 (-_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 */

signed int __fastcall _DoesBitmapHaveAlpha(HBITMAP hbm, bool *a2)
{
  int v4; // ebp
  unsigned __int64 v5; // rcx
  int v6; // ebx
  char *v7; // rax
  char *lpvBits; // rsi
  size_t v9; // rax
  HDC DC; // r14
  bool v11; // al
  int v12; // r8d
  _BYTE *v13; // rdx
  signed int result; // eax
  __int128 pv; // [rsp+40h] [rbp-98h] BYREF
  __int128 v16; // [rsp+50h] [rbp-88h]
  tagBITMAPINFO bmi; // [rsp+60h] [rbp-78h] BYREF

  *a2 = 0;
  pv = 0LL;
  v16 = 0LL;
  if ( GetObjectW(hbm, 32, &pv) )
  {
    v4 = 0;
    if ( (_DWORD)v16 == 2097153 )
    {
      v5 = DWORD2(pv) * (unsigned __int64)DWORD1(pv);
      if ( v5 > 0xFFFFFFFF )
      {
        return -2147024362;
      }
      else
      {
        v6 = DWORD2(pv) * DWORD1(pv);
        if ( is_mul_ok((unsigned int)v5, 4uLL) )
        {
          v7 = (char *)CoTaskMemAlloc(4LL * (unsigned int)v5);
          lpvBits = v7;
          if ( v7 )
          {
            v9 = CTCoAllocPolicy::_CoTaskMemSize(v7);
            memset_0(lpvBits, 0, v9);
            DC = GetDC(0LL);
            if ( DC )
            {
              *(_QWORD *)&bmi.bmiHeader.biWidth = *(_QWORD *)((char *)&pv + 4);
              memset(&bmi.bmiHeader.biSizeImage, 0, 24);
              bmi.bmiHeader.biSize = 40;
              *(_QWORD *)&bmi.bmiHeader.biPlanes = 2097153LL;
              if ( GetDIBits(DC, hbm, 0, DWORD2(pv), lpvBits, &bmi, 0) )
              {
                v11 = 0;
                v12 = 0;
                if ( v6 > 0 )
                {
                  v13 = lpvBits + 3;
                  do
                  {
                    if ( v11 )
                      break;
                    v11 = *v13 != 0;
                    ++v12;
                    v13 += 4;
                  }
                  while ( v12 < v6 );
                }
                *a2 = v11;
              }
              else
              {
                v4 = -2147467259;
              }
              ReleaseDC(0LL, DC);
            }
            else
            {
              v4 = -2147467259;
            }
            CoTaskMemFree(lpvBits);
            return v4;
          }
          else
          {
            return -2147024882;
          }
        }
        else
        {
          return -2147024362;
        }
      }
    }
    else
    {
      return 0;
    }
  }
  else
  {
    result = GetLastError();
    if ( result > 0 )
      result = (unsigned __int16)result | 0x80070000;
    if ( result >= 0 )
      return -2147467259;
  }
  return result;
}
