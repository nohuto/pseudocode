/*
 * XREFs of ?GetTelemetryInfo@CursorApiRouter@@QEAAXPEAUCursorTelemetryInfo@@@Z
 * Callers:
 *     NtUserGetDwmCursorShape
 * Callees:
 *     ?GetCursorColorPixels@CursorApiRouter@@CA_NPEAUHBITMAP__@@PEBUtagBITMAP@@IPEAK@Z
 *     GreExtGetObjectW
 *     GreGetBitmapBits
 */

void __fastcall CursorApiRouter::GetTelemetryInfo(CursorApiRouter *this, struct CursorTelemetryInfo *a2)
{
  __int128 v3; // xmm0
  __int128 v4; // xmm1
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int64 v14; // rax
  __int64 UserSessionState; // rax
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rdi
  Gre::Base *v19; // rcx
  __int128 v20; // xmm1
  __int16 v21; // ax
  __int64 v22; // rcx
  unsigned int BitmapBits; // eax
  unsigned int v24; // esi
  __int64 v25; // rax
  void *v26; // r14
  Gre::Base *v27; // rcx
  __m128i v28; // xmm2
  __int128 v29; // xmm0
  __m128i v30; // xmm1
  unsigned __int64 v31; // r14
  unsigned __int64 v32; // rsi
  unsigned int *v33; // rax
  unsigned int *v34; // r15
  struct tagBITMAP v35; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v36; // [rsp+40h] [rbp-C0h]
  __int64 v37; // [rsp+48h] [rbp-B8h]
  __int64 v38; // [rsp+50h] [rbp-B0h]
  __int64 v39; // [rsp+58h] [rbp-A8h]
  _OWORD v40[3]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v41; // [rsp+90h] [rbp-70h]
  __int128 v42; // [rsp+A0h] [rbp-60h]
  __int128 v43; // [rsp+B0h] [rbp-50h]
  _OWORD v44[6]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v45; // [rsp+120h] [rbp+20h]
  unsigned int v46; // [rsp+160h] [rbp+60h] BYREF

  memset(v44, 0, sizeof(v44));
  v36 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  memset(v40, 0, sizeof(v40));
  v41 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  v45 = 0LL;
  *(_OWORD *)a2 = 0u;
  v3 = v40[0];
  *((_OWORD *)a2 + 1) = 0u;
  v4 = v40[1];
  *((_OWORD *)a2 + 2) = v3;
  v5 = v40[2];
  *((_OWORD *)a2 + 3) = v4;
  v6 = v41;
  *((_OWORD *)a2 + 4) = v5;
  v7 = v42;
  *((_OWORD *)a2 + 5) = v6;
  *((_OWORD *)a2 + 6) = v7;
  v8 = v44[0];
  *((_OWORD *)a2 + 7) = v43;
  v9 = v44[1];
  *((_OWORD *)a2 + 8) = v8;
  v10 = v44[2];
  *((_OWORD *)a2 + 9) = v9;
  v11 = v44[3];
  *((_OWORD *)a2 + 10) = v10;
  v12 = v44[4];
  *((_OWORD *)a2 + 11) = v11;
  v13 = v44[5];
  v14 = v45;
  *((_OWORD *)a2 + 12) = v12;
  *((_OWORD *)a2 + 13) = v13;
  *((_QWORD *)a2 + 28) = v14;
  *(_DWORD *)a2 = *((_DWORD *)this + 2);
  *((_BYTE *)a2 + 4) = *((_BYTE *)this + 16);
  *((_BYTE *)a2 + 5) = *((_BYTE *)this + 17);
  *((_BYTE *)a2 + 6) = *((_DWORD *)this + 3) >= 1;
  *((_QWORD *)a2 + 1) = *((_QWORD *)this + 3);
  *((_DWORD *)a2 + 4) = *((_DWORD *)this + 8);
  *((_DWORD *)a2 + 5) = *((_DWORD *)this + 9);
  *((_BYTE *)a2 + 24) = *((_DWORD *)this + 10) == 1;
  *(_OWORD *)((char *)a2 + 28) = *((_OWORD *)this + 5);
  *(_OWORD *)((char *)a2 + 44) = *((_OWORD *)this + 6);
  *(_OWORD *)((char *)a2 + 60) = *((_OWORD *)this + 7);
  *((_DWORD *)a2 + 19) = *((_DWORD *)this + 32);
  UserSessionState = W32GetUserSessionState((char *)a2 + 128);
  v16 = *(_DWORD *)(UserSessionState + 54356) >> 14;
  LOBYTE(v16) = (*(_DWORD *)(UserSessionState + 54356) & 0x4000) != 0;
  *((_BYTE *)a2 + 25) = v16;
  if ( *(_QWORD *)(W32GetUserSessionState(v16) + 37520) )
  {
    v18 = *(_QWORD *)(W32GetUserSessionState(v17) + 37520);
    *((_OWORD *)a2 + 5) = *(_OWORD *)(v18 + 80);
    *((_OWORD *)a2 + 6) = *(_OWORD *)(v18 + 96);
    *((_OWORD *)a2 + 7) = *(_OWORD *)(v18 + 112);
    *((_QWORD *)a2 + 16) = *(_QWORD *)(v18 + 128);
    v19 = *(Gre::Base **)(v18 + 88);
    if ( v19 )
    {
      memset(&v35, 0, sizeof(v35));
      if ( (unsigned int)GreExtGetObjectW(v19, 32LL, (__int64)&v35) )
      {
        v20 = *(_OWORD *)&v35.bmPlanes;
        v21 = _mm_cvtsi128_si32(*(__m128i *)&v35.bmPlanes);
        *(_OWORD *)((char *)a2 + 136) = *(_OWORD *)&v35.bmType;
        *(_OWORD *)((char *)a2 + 152) = v20;
        if ( v21 == 1 && v35.bmBitsPixel == 1 )
        {
          v22 = *(_QWORD *)(v18 + 88);
          v46 = 0;
          BitmapBits = GreGetBitmapBits(v22, 0, 0LL, &v46);
          v24 = BitmapBits;
          if ( BitmapBits )
          {
            v25 = Win32AllocPoolZInit(BitmapBits, 1129607282LL);
            v26 = (void *)v25;
            if ( v25 )
            {
              if ( (unsigned int)GreGetBitmapBits(*(_QWORD *)(v18 + 88), v24, v25, &v46) == v24 )
              {
                *((_QWORD *)a2 + 21) = v26;
                *((_DWORD *)a2 + 44) = v24;
              }
              else
              {
                Win32FreePool(v26);
              }
            }
          }
        }
      }
    }
    v27 = *(Gre::Base **)(v18 + 96);
    if ( v27 )
    {
      memset(&v35, 0, sizeof(v35));
      if ( (unsigned int)GreExtGetObjectW(v27, 32LL, (__int64)&v35) )
      {
        v28 = *(__m128i *)&v35.bmType;
        v29 = *(_OWORD *)&v35.bmPlanes;
        v30 = *(__m128i *)&v35.bmType;
        *(_OWORD *)((char *)a2 + 184) = *(_OWORD *)&v35.bmType;
        *(_OWORD *)((char *)a2 + 200) = v29;
        v31 = (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v28, 8))
            * (unsigned __int64)(unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v30, 4));
        if ( v31 <= 0xFFFFFFFF )
        {
          v32 = 4LL * (unsigned int)v31;
          if ( v32 <= 0xFFFFFFFF )
          {
            v33 = (unsigned int *)Win32AllocPoolZInit((unsigned int)v32, 1129607282LL);
            v34 = v33;
            if ( v33 )
            {
              if ( CursorApiRouter::GetCursorColorPixels(*(_QWORD *)(v18 + 96), &v35, v31, v33) )
              {
                *((_QWORD *)a2 + 27) = v34;
                *((_DWORD *)a2 + 56) = v32;
              }
              else
              {
                Win32FreePool(v34);
              }
            }
          }
        }
      }
    }
  }
}
