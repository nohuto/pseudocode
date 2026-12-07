/*
 * XREFs of ?_DoesBitmapHaveAlpha@@YAJPEAUHBITMAP__@@PEA_N@Z
 * Callers:
 *     ?CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z
 * Callees:
 *     ?_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z
 *     ?ResultFromKnownLastError@@YAJXZ
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall _DoesBitmapHaveAlpha(HBITMAP hbm, bool *a2)
{
  signed int Error; // ebx
  unsigned __int64 v5; // rcx
  int v6; // esi
  char *v7; // rax
  char *lpvBits; // rdi
  size_t v9; // rax
  HDC DC; // r14
  bool v11; // cl
  int v12; // edx
  _BYTE *v13; // r8
  __int128 pv; // [rsp+40h] [rbp-29h] BYREF
  __int128 v16; // [rsp+50h] [rbp-19h]
  tagBITMAPINFO bmi; // [rsp+68h] [rbp-1h] BYREF

  *a2 = 0;
  pv = 0LL;
  v16 = 0LL;
  if ( GetObjectW(hbm, 32, &pv) )
  {
    Error = 0;
  }
  else
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
    {
      return (unsigned int)Error;
    }
  }
  if ( (_DWORD)v16 == 2097153 )
  {
    v5 = DWORD2(pv) * (unsigned __int64)DWORD1(pv);
    if ( v5 <= 0xFFFFFFFF && (v6 = DWORD2(pv) * DWORD1(pv), is_mul_ok((unsigned int)v5, 4uLL)) )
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
          memset(&bmi.bmiHeader.biCompression, 0, 28);
          *(_QWORD *)&bmi.bmiHeader.biWidth = *(_QWORD *)((char *)&pv + 4);
          bmi.bmiHeader.biSize = 40;
          *(_DWORD *)&bmi.bmiHeader.biPlanes = 2097153;
          if ( GetDIBits(DC, hbm, 0, DWORD2(pv), lpvBits, &bmi, 0) )
          {
            Error = 0;
            v11 = 0;
            v12 = 0;
            if ( v6 > 0 )
            {
              v13 = lpvBits + 3;
              do
              {
                if ( v11 )
                {
                  break;
                }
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
            Error = -2147467259;
          }
          ReleaseDC(0LL, DC);
        }
        else
        {
          Error = -2147467259;
        }
        CoTaskMemFree(lpvBits);
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
    else
    {
      return (unsigned int)-2147024362;
    }
  }
  return (unsigned int)Error;
}
