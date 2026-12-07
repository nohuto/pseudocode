/*
 * XREFs of ?_ApplyAlphaToDragBitmap@CDragDropHelper@@AEAAHHPEAPEAX@Z
 * Callers:
 *     ?_SaveLayeredBitmapBits@CDragDropHelper@@AEAAJPEAPEAXH@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61136950@@@details@wil@@QEAA_NXZ
 *     ?Create32BitHBITMAP@@YAJPEAUHDC__@@PEBUtagSIZE@@PEAPEAXPEAPEAUHBITMAP__@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CDragDropHelper::_ApplyAlphaToDragBitmap(CDragDropHelper *this, __int64 a2, void **a3)
{
  CDragDropHelper *v3; // rdi
  unsigned int v4; // ebx
  HDC CompatibleDC; // rax
  HDC hdcSrc; // rbp
  HDC v9; // rcx
  int *v10; // rsi
  void *v11; // rax
  HGDIOBJ v12; // r14
  HDC v13; // rcx
  HGDIOBJ v14; // rdx
  int v15; // r9d
  int *v16; // r8
  int v17; // r10d
  int v18; // eax
  int v19; // edi
  int v20; // r10d
  int v21; // ecx
  int v22; // r15d
  int v23; // eax
  __int64 v24; // rax
  int v25; // edx
  int v26; // eax
  __int64 v27; // r13
  int v28; // r9d
  int v29; // r14d
  int v30; // r11d
  char IsEnabled; // r10
  int v32; // r8d
  unsigned __int8 *v33; // rdx
  _BYTE *v34; // r9
  __int16 v35; // cx
  HANDLE CurrentProcess; // rax
  int v37; // ebp
  int v38; // ecx
  int v39; // r12d
  int v40; // [rsp+50h] [rbp-68h]
  int v41; // [rsp+54h] [rbp-64h]
  HGDIOBJ h; // [rsp+58h] [rbp-60h] BYREF
  HDC v43; // [rsp+60h] [rbp-58h]
  CDragDropHelper *v44; // [rsp+68h] [rbp-50h]
  _PROCESS_UICONTEXT_INFORMATION UIContext; // [rsp+70h] [rbp-48h] BYREF

  v3 = this;
  v44 = this;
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
      v9 = (HDC)*((_QWORD *)v3 + 8);
      v10 = (int *)((char *)v3 + 72);
      h = 0LL;
      if ( (int)Create32BitHBITMAP(v9, (const struct tagSIZE *)v3 + 9, a3, (HBITMAP *)&h) >= 0 )
      {
        v11 = *a3;
        v12 = h;
        v13 = (HDC)*((_QWORD *)v3 + 8);
        v14 = h;
        *((_QWORD *)v3 + 14) = v11;
        SelectObject(v13, v14);
        SelectObject(hdcSrc, *((HGDIOBJ *)v3 + 11));
        BitBlt(*((HDC *)v3 + 8), 0, 0, *v10, *((_DWORD *)v3 + 19), hdcSrc, 0, 0, 0xCC0020u);
        v15 = *((_DWORD *)v3 + 19) * *v10;
        v16 = (int *)*((_QWORD *)v3 + 14);
        while ( v15 )
        {
          --v15;
          if ( !*((_BYTE *)v16 + 3) && *v16 )
          {
            *((_BYTE *)v16 + 3) = -1;
          }
          v17 = *((_DWORD *)v3 + 24);
          if ( v17 != -1 )
          {
            v18 = *v16;
            if ( (unsigned __int8)*v16 - (unsigned int)BYTE2(v17) + 5 <= 0xA
              && BYTE1(v18) - (unsigned int)BYTE1(v17) + 5 <= 0xA
              && BYTE2(v18) - (unsigned int)(unsigned __int8)v17 + 5 <= 0xA )
            {
              *v16 = 0;
            }
          }
          ++v16;
        }
        if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl)
          && (*((int *)v3 + 19) > 300 || *v10 > 300) )
        {
          UIContext = 0LL;
          CurrentProcess = GetCurrentProcess();
          if ( !GetProcessUIContextInformation(CurrentProcess, &UIContext)
            || UIContext.ProcessUIContext != PROCESS_UICONTEXT_IMMERSIVE )
          {
            v37 = *((_DWORD *)v3 + 20);
            v38 = *((_DWORD *)v3 + 21);
            v28 = *((_DWORD *)v3 + 19);
            v26 = *v10;
            v27 = *((_QWORD *)v3 + 14);
            v39 = *v10 - v37;
            if ( v39 <= v37 )
            {
              v39 = *((_DWORD *)v3 + 20);
            }
            v30 = *((_DWORD *)v3 + 19) - v38;
            v25 = v30;
            if ( v30 <= v38 )
            {
              v25 = *((_DWORD *)v3 + 21);
            }
            v41 = v25;
            if ( v28 > 0 )
            {
              v19 = *((_DWORD *)v3 + 21);
              v29 = v38 - v28;
              do
              {
                v20 = 0;
                if ( v26 > 0 )
                {
                  v21 = v37;
                  v40 = v37;
                  do
                  {
                    if ( *(_BYTE *)(v27 + 3) )
                    {
                      if ( v20 < v37 )
                      {
                        v22 = v21;
                      }
                      else
                      {
                        v22 = v20 - v37;
                      }
                      v23 = v30;
                      if ( v28 < v19 )
                      {
                        v23 = v29;
                      }
                      v24 = (100000 - 100000LL * v22 / v39)
                          * (100000 - 100000LL * v23 / v25)
                          * *(unsigned __int8 *)(v27 + 3)
                          / 10000000000LL;
                      if ( v24 > 255 )
                      {
                        LOBYTE(v24) = -1;
                      }
                      else if ( v24 < 0 )
                      {
                        LOBYTE(v24) = 0;
                      }
                      v21 = v40;
                      v25 = v41;
                      *(_BYTE *)(v27 + 3) = v24;
                    }
                    v26 = *v10;
                    --v21;
                    ++v20;
                    v40 = v21;
                    v27 += 4LL;
                  }
                  while ( v20 < *v10 );
                }
                --v28;
                ++v29;
                --v30;
              }
              while ( v28 > 0 );
              v3 = v44;
              v12 = h;
            }
            hdcSrc = v43;
          }
        }
        IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_61136950>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61136950>::GetImpl'::`2'::impl);
        v32 = *((_DWORD *)v3 + 19) * *v10;
        v33 = (unsigned __int8 *)*((_QWORD *)v3 + 14);
        while ( v32 )
        {
          --v32;
          v34 = v33 + 3;
          if ( !IsEnabled )
          {
            *v34 = (3 * (unsigned __int8)*v34) >> 2;
          }
          v35 = (unsigned __int8)*v34;
          v33[2] = (unsigned __int16)(v35 * v33[2] + 255) >> 8;
          v33[1] = (unsigned __int16)(v35 * v33[1] + 255) >> 8;
          *v33 = (unsigned __int16)(v35 * *v33 + 255) >> 8;
          v33 += 4;
        }
        DeleteObject(*((HGDIOBJ *)v3 + 11));
        *((_QWORD *)v3 + 11) = v12;
        v4 = 1;
      }
      DeleteObject(hdcSrc);
    }
  }
  return v4;
}
