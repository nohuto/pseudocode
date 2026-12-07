/*
 * XREFs of ?bSetPreviewRectContent@@YAHPEAU_SPRITESTATE@@PEBU_RECTL@@@Z
 * Callers:
 *     bMoveDevPreviewRect
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0OPTAPIDCOBJ@@QEAA@AEAVXDCOBJ@@@Z
 *     ??0OPTAPIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1OPTAPIDCOBJ@@QEAA@XZ
 *     ?EngNineGridHelper@@YAHAEAVXDCOBJ@@PEAVPALETTE@@1PEAU_SURFOBJ@@2PEAU_RECTL@@3PEAU_MARGINS@@@Z
 *     ?GrepUpdateSprite@@YAHPEAUHDEV__@@PEAUHWND__@@PEAXAEAVOPTAPIDCOBJ@@PEAUtagPOINT@@PEAUtagSIZE@@34KPEAU_BLENDFUNCTION@@KPEAUtagRECT@@PEAUtagMINIWINDOWINFO@@HHK@Z
 *     ?vSetPID@SURFMEM@@QEAAXK@Z
 *     __security_check_cookie
 */

__int64 __fastcall bSetPreviewRectContent(struct _SPRITESTATE *a1, const struct _RECTL *a2)
{
  LONG v3; // r8d
  unsigned int updated; // r14d
  __int64 UserSessionState; // rax
  __int64 CompatibleDC; // rax
  __int64 v8; // rsi
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // r8
  __int64 v13; // rdi
  _QWORD *v14; // rbx
  HDEV HDEV; // rax
  __int64 v16; // r9
  struct tagPOINT *v18; // [rsp+20h] [rbp-E0h]
  struct tagPOINT *v19; // [rsp+20h] [rbp-E0h]
  struct tagPOINT *v20; // [rsp+20h] [rbp-E0h]
  struct tagPOINT *v21; // [rsp+20h] [rbp-E0h]
  struct tagSIZE *v22; // [rsp+28h] [rbp-D8h]
  struct tagSIZE *v23; // [rsp+28h] [rbp-D8h]
  struct _RECTL *v24; // [rsp+30h] [rbp-D0h]
  struct _RECTL *v25; // [rsp+30h] [rbp-D0h]
  struct tagPOINT *v26; // [rsp+38h] [rbp-C8h]
  struct tagPOINT *v27; // [rsp+38h] [rbp-C8h]
  struct tagPOINT *v28; // [rsp+38h] [rbp-C8h]
  struct tagPOINT *v29; // [rsp+38h] [rbp-C8h]
  __int64 v30; // [rsp+40h] [rbp-C0h]
  __int64 v31; // [rsp+40h] [rbp-C0h]
  __int64 v32; // [rsp+40h] [rbp-C0h]
  __int64 v33; // [rsp+40h] [rbp-C0h]
  struct _BLENDFUNCTION *v34; // [rsp+48h] [rbp-B8h]
  struct _BLENDFUNCTION *v35; // [rsp+48h] [rbp-B8h]
  __int64 v36; // [rsp+50h] [rbp-B0h]
  __int64 v37; // [rsp+50h] [rbp-B0h]
  struct _BLENDFUNCTION v38; // [rsp+80h] [rbp-80h] BYREF
  struct tagSIZE v39; // [rsp+88h] [rbp-78h] BYREF
  __int64 v40; // [rsp+90h] [rbp-70h] BYREF
  char v41; // [rsp+98h] [rbp-68h]
  int v42; // [rsp+9Ch] [rbp-64h]
  struct PALETTE *v43; // [rsp+A0h] [rbp-60h] BYREF
  int v44; // [rsp+A8h] [rbp-58h]
  struct _RECTL v45; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v46; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v47; // [rsp+D0h] [rbp-30h]
  __int64 v48; // [rsp+E0h] [rbp-20h] BYREF
  char v49; // [rsp+E8h] [rbp-18h]
  int v50; // [rsp+ECh] [rbp-14h]
  struct tagPOINT v51[2]; // [rsp+F0h] [rbp-10h] BYREF
  struct PALETTE *v52; // [rsp+100h] [rbp+0h] BYREF
  int v53; // [rsp+108h] [rbp+8h]
  _BYTE v54[16]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v55[16]; // [rsp+120h] [rbp+20h] BYREF
  struct Gre::Base::SESSION_GLOBALS *v56[14]; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v57[128]; // [rsp+1A0h] [rbp+A0h] BYREF
  _BYTE v58[128]; // [rsp+220h] [rbp+120h] BYREF
  struct _RECTL v59; // [rsp+2A0h] [rbp+1A0h] BYREF
  __m128i si128; // [rsp+2B0h] [rbp+1B0h] BYREF
  int v61; // [rsp+2C0h] [rbp+1C0h]
  __m128i v62; // [rsp+2C4h] [rbp+1C4h]

  v3 = a2->right - a2->left;
  v39.cy = a2->bottom - a2->top;
  updated = 0;
  v46 = 0LL;
  v39.cx = v3;
  v47 = 0LL;
  UserSessionState = W32GetUserSessionState((unsigned int)v39.cy, a2);
  CompatibleDC = GreCreateCompatibleDC(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 64LL));
  v8 = CompatibleDC;
  if ( CompatibleDC )
  {
    GreSetDCOwnerEx(CompatibleDC, 0LL, 0LL, 0LL);
    APIDCOBJ::APIDCOBJ((APIDCOBJ *)v56, v8);
    if ( v56[0] )
    {
      v53 = 0;
      LODWORD(v30) = 1;
      LODWORD(v26) = 768;
      LODWORD(v24) = 255;
      LODWORD(v22) = 65280;
      LODWORD(v18) = 16711680;
      v52 = 0LL;
      if ( (unsigned int)PALMEMOBJ::bCreatePalette(
                           (__int64)&v52,
                           8LL,
                           0LL,
                           0LL,
                           (__int64)v18,
                           (__int64)v22,
                           (__int64)v24,
                           (__int64)v26,
                           v30) )
      {
        LODWORD(v31) = 1;
        LODWORD(v27) = 512;
        LODWORD(v25) = 255;
        LODWORD(v23) = 65280;
        LODWORD(v19) = 16711680;
        v44 = 0;
        v43 = 0LL;
        if ( (unsigned int)PALMEMOBJ::bCreatePalette(
                             (__int64)&v43,
                             8LL,
                             0LL,
                             0LL,
                             (__int64)v19,
                             (__int64)v23,
                             (__int64)v25,
                             (__int64)v27,
                             v31) )
        {
          LODWORD(v36) = 0;
          LODWORD(v34) = 0;
          *(struct tagSIZE *)((char *)&v46 + 4) = v39;
          LODWORD(v32) = 1;
          LODWORD(v28) = 0;
          v44 = 1;
          LODWORD(v46) = 6;
          HIDWORD(v46) = 0;
          *(_QWORD *)&v47 = *(_QWORD *)v43;
          DWORD2(v47) = 1;
          v40 = 0LL;
          v41 = 0;
          v42 = 0;
          LODWORD(v20) = 0;
          if ( (unsigned int)SURFMEM::bCreateDIB(
                               (__int64)&v40,
                               (__int64)&v46,
                               0LL,
                               0LL,
                               (__int64)v20,
                               0LL,
                               0LL,
                               (__int64)v28,
                               v32,
                               (__int64)v34,
                               v36)
            && v40 )
          {
            SURFMEM::vSetPID((SURFMEM *)&v40, v9, v10);
            LODWORD(v37) = 0;
            LODWORD(v35) = 0;
            LODWORD(v33) = 1;
            *((_QWORD *)&v46 + 1) = 0x2400000003LL;
            LODWORD(v29) = 0;
            si128 = _mm_load_si128((const __m128i *)&_xmm);
            v61 = 1174412344;
            v62 = si128;
            *(_QWORD *)&v46 = 0x300000006LL;
            *(_QWORD *)&v47 = *(_QWORD *)v43;
            DWORD2(v47) = 1;
            v48 = 0LL;
            v49 = 0;
            v50 = 0;
            LODWORD(v21) = 0;
            if ( (unsigned int)SURFMEM::bCreateDIB(
                                 (__int64)&v48,
                                 (__int64)&v46,
                                 (__int64)&si128,
                                 0LL,
                                 (__int64)v21,
                                 0LL,
                                 0LL,
                                 (__int64)v29,
                                 v33,
                                 (__int64)v35,
                                 v37) )
            {
              if ( v48 )
              {
                *(struct tagSIZE *)&v45.right = v39;
                *(_QWORD *)&v45.left = 0LL;
                v59 = (struct _RECTL)_mm_load_si128((const __m128i *)&_xmm);
                *(__m128i *)&v51[0].x = _mm_load_si128((const __m128i *)&_xmm);
                updated = EngNineGridHelper(
                            (struct XDCOBJ *)v56,
                            v43,
                            v52,
                            (struct _SURFOBJ *)(v40 + 24),
                            (struct _SURFOBJ *)(v48 + 24),
                            &v45,
                            &v59,
                            (struct _MARGINS *)v51);
                if ( updated )
                {
                  LOBYTE(v11) = 4;
                  v12 = *(_QWORD *)(v40 + 32);
                  *(_DWORD *)(v40 + 112) |= 0x4000000u;
                  v13 = *(_QWORD *)GrepSelectBitmap((__int64)v54, (__int64)v56, v12, v11);
                  *(_DWORD *)(v40 + 112) &= ~0x4000000u;
                  v45.left = a2->left;
                  v45.top = a2->top;
                  v38 = (struct _BLENDFUNCTION)33488896;
                  v51[0] = 0LL;
                  OPTAPIDCOBJ::OPTAPIDCOBJ((OPTAPIDCOBJ *)v58, 0LL);
                  OPTAPIDCOBJ::OPTAPIDCOBJ((OPTAPIDCOBJ *)v57, v56);
                  v14 = (_QWORD *)*((_QWORD *)a1 + 146);
                  HDEV = (HDEV)UserGetHDEV();
                  updated = GrepUpdateSprite(
                              HDEV,
                              0LL,
                              v14,
                              (struct OPTAPIDCOBJ *)v58,
                              (struct tagPOINT *)&v45,
                              &v39,
                              (struct OPTAPIDCOBJ *)v57,
                              v51,
                              0,
                              &v38,
                              2u,
                              0LL,
                              0LL,
                              1,
                              0,
                              0);
                  LOBYTE(v16) = 4;
                  *(_DWORD *)(v40 + 112) |= 0x4000000u;
                  GrepSelectBitmap((__int64)v55, (__int64)v56, v13, v16);
                  *(_DWORD *)(v40 + 112) &= ~0x4000000u;
                  OPTAPIDCOBJ::~OPTAPIDCOBJ((OPTAPIDCOBJ *)v57);
                  OPTAPIDCOBJ::~OPTAPIDCOBJ((OPTAPIDCOBJ *)v58);
                }
              }
            }
            SURFMEM::~SURFMEM((__int64)&v48);
          }
          XEPALOBJ::vUnrefPalette((__int64)&v43);
          SURFMEM::~SURFMEM((__int64)&v40);
        }
        PALMEMOBJ::~PALMEMOBJ((__int64)&v43);
      }
      PALMEMOBJ::~PALMEMOBJ((__int64)&v52);
    }
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v56);
    GreSetDCOwnerEx(v8, 2147483650LL, 0LL, 0LL);
    GreDeleteDC(v8);
  }
  return updated;
}
