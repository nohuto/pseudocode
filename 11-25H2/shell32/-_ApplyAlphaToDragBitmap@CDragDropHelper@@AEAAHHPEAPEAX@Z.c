/*
 * XREFs of ?_ApplyAlphaToDragBitmap@CDragDropHelper@@AEAAHHPEAPEAX@Z @ 0x1801E30D0
 * Callers:
 *     ?_SaveLayeredBitmapBits@CDragDropHelper@@AEAAJPEAPEAXH@Z @ 0x1801777BC (-_SaveLayeredBitmapBits@CDragDropHelper@@AEAAJPEAPEAXH@Z.c)
 * Callees:
 *     ?Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z @ 0x1800F5FB4 (-Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z.c)
 *     ?IsColorKey@@YAHUtagRGBQUAD@@K@Z @ 0x18011ED3C (-IsColorKey@@YAHUtagRGBQUAD@@K@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NXZ @ 0x1801F2194 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     FixGdiPixelAlpha @ 0x18028CA88 (FixGdiPixelAlpha.c)
 */

__int64 __fastcall CDragDropHelper::_ApplyAlphaToDragBitmap(CDragDropHelper *this, __int64 a2, void **a3)
{
  CDragDropHelper *v3; // rdi
  unsigned int v4; // ebx
  HDC CompatibleDC; // rax
  HDC hdcSrc; // r15
  HDC v8; // rcx
  int *v9; // r14
  HGDIOBJ v10; // r13
  HDC v11; // rcx
  HGDIOBJ v12; // rdx
  char IsEnabled; // r12
  int v14; // ebp
  struct tagRGBQUAD *v15; // rsi
  int v16; // edx
  HANDLE CurrentProcess; // rax
  int v18; // esi
  int v19; // ecx
  int v20; // r9d
  int v21; // eax
  __int64 v22; // r13
  int v23; // r12d
  int v24; // r11d
  int v25; // edx
  int v26; // edi
  int v27; // ebp
  int v28; // r10d
  int v29; // ecx
  int v30; // r15d
  int v31; // eax
  __int64 v32; // rax
  char v33; // r10
  int v34; // r8d
  unsigned __int8 *v35; // rdx
  _BYTE *v36; // r9
  __int16 v37; // cx
  int v39; // [rsp+50h] [rbp-78h]
  HGDIOBJ h; // [rsp+58h] [rbp-70h] BYREF
  int v41; // [rsp+60h] [rbp-68h]
  CDragDropHelper *v42; // [rsp+68h] [rbp-60h]
  HDC v43; // [rsp+70h] [rbp-58h]
  __int64 v44; // [rsp+78h] [rbp-50h] BYREF

  v3 = this;
  v42 = this;
  v4 = 0;
  *a3 = 0LL;
  CompatibleDC = CreateCompatibleDC(0LL);
  *((_QWORD *)v3 + 8) = CompatibleDC;
  if ( CompatibleDC )
  {
    v43 = CreateCompatibleDC(CompatibleDC);
    hdcSrc = v43;
    if ( v43 )
    {
      v8 = (HDC)*((_QWORD *)v3 + 8);
      v9 = (int *)((char *)v3 + 72);
      h = 0LL;
      if ( (int)Create32BitHBITMAP(v8, (const struct tagSIZE *)v3 + 9, a3, (HBITMAP *)&h) >= 0 )
      {
        v10 = h;
        v11 = (HDC)*((_QWORD *)v3 + 8);
        v12 = h;
        *((_QWORD *)v3 + 14) = *a3;
        SelectObject(v11, v12);
        SelectObject(hdcSrc, *((HGDIOBJ *)v3 + 11));
        BitBlt(*((HDC *)v3 + 8), 0, 0, *v9, *((_DWORD *)v3 + 19), hdcSrc, 0, 0, 0xCC0020u);
        IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl);
        v14 = *v9 * *((_DWORD *)v3 + 19);
        v15 = (struct tagRGBQUAD *)*((_QWORD *)v3 + 14);
        while ( v14 )
        {
          --v14;
          if ( IsEnabled )
          {
            FixGdiPixelAlpha(v15);
          }
          else if ( !v15->rgbReserved && *(_DWORD *)v15 )
          {
            v15->rgbReserved = -1;
          }
          v16 = *((_DWORD *)v3 + 24);
          if ( v16 != -1 && IsColorKey(*v15, v16) )
            *v15 = 0;
          ++v15;
        }
        if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl)
          && (*((int *)v3 + 19) > 300 || *v9 > 300) )
        {
          v44 = 0LL;
          CurrentProcess = GetCurrentProcess();
          if ( !(unsigned int)GetProcessUIContextInformation(CurrentProcess, &v44) || (_DWORD)v44 != 1 )
          {
            v18 = *((_DWORD *)v3 + 20);
            v19 = *((_DWORD *)v3 + 21);
            v20 = *((_DWORD *)v3 + 19);
            v21 = *v9;
            v22 = *((_QWORD *)v3 + 14);
            v23 = *v9 - v18;
            if ( v23 <= v18 )
              v23 = *((_DWORD *)v3 + 20);
            v24 = *((_DWORD *)v3 + 19) - v19;
            v25 = v24;
            if ( v24 <= v19 )
              v25 = *((_DWORD *)v3 + 21);
            v41 = v25;
            if ( v20 > 0 )
            {
              v26 = v19;
              v27 = v19 - v20;
              do
              {
                v28 = 0;
                if ( v21 > 0 )
                {
                  v29 = v18;
                  v39 = v18;
                  do
                  {
                    if ( *(_BYTE *)(v22 + 3) )
                    {
                      if ( v28 >= v18 )
                        v30 = v28 - v18;
                      else
                        v30 = v29;
                      v31 = v24;
                      if ( v20 < v26 )
                        v31 = v27;
                      v32 = (100000 - 100000LL * v30 / v23)
                          * (100000 - 100000LL * v31 / v25)
                          * *(unsigned __int8 *)(v22 + 3)
                          / 10000000000LL;
                      if ( v32 <= 255 )
                      {
                        if ( v32 < 0 )
                          LOBYTE(v32) = 0;
                      }
                      else
                      {
                        LOBYTE(v32) = -1;
                      }
                      v29 = v39;
                      v25 = v41;
                      *(_BYTE *)(v22 + 3) = v32;
                    }
                    v21 = *v9;
                    --v29;
                    ++v28;
                    v39 = v29;
                    v22 += 4LL;
                  }
                  while ( v28 < *v9 );
                }
                --v20;
                ++v27;
                --v24;
              }
              while ( v20 > 0 );
              v3 = v42;
              hdcSrc = v43;
            }
            v10 = h;
          }
        }
        v33 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl);
        v34 = *v9 * *((_DWORD *)v3 + 19);
        v35 = (unsigned __int8 *)*((_QWORD *)v3 + 14);
        while ( v34 )
        {
          --v34;
          v36 = v35 + 3;
          if ( !v33 )
            *v36 = (3 * (unsigned __int8)*v36) >> 2;
          v37 = (unsigned __int8)*v36;
          v35[2] = (unsigned __int16)(v37 * v35[2] + 255) >> 8;
          v35[1] = (unsigned __int16)(v37 * v35[1] + 255) >> 8;
          *v35 = (unsigned __int16)(v37 * *v35 + 255) >> 8;
          v35 += 4;
        }
        DeleteObject(*((HGDIOBJ *)v3 + 11));
        *((_QWORD *)v3 + 11) = v10;
        v4 = 1;
      }
      DeleteObject(hdcSrc);
    }
  }
  return v4;
}
