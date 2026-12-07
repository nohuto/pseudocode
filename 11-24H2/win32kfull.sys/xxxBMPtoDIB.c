/*
 * XREFs of ?xxxBMPtoDIB@@YAPEAUtagBITMAPINFOHEADER@@PEAUHBITMAP__@@PEAUHPALETTE__@@PEAK@Z
 * Callers:
 *     ?xxxBMPtoDIBV5@@YAPEAUBITMAPV5HEADER@@PEAUHBITMAP__@@PEAUHPALETTE__@@@Z
 *     ?xxxGetDummyDib@@YAPEAXPEAUtagWINDOWSTATION@@PEAUtagGETCLIPBDATA@@@Z
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _SelectPalette
 *     Feature_3532623161__private_IsEnabledDeviceUsageNoInline
 *     GreExtGetObjectW
 *     GreGetDIBitsInternal
 *     xxxRealizePalette
 */

struct tagBITMAPINFOHEADER *__fastcall xxxBMPtoDIB(Gre::Base *a1, __int64 a2, unsigned int *a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int16 v7; // di
  unsigned __int16 v8; // bx
  __int64 v9; // rdi
  __int64 v10; // r12
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // r14
  unsigned __int64 v13; // r14
  unsigned int v14; // edi
  unsigned int v15; // esi
  __int64 v16; // rax
  __int64 v17; // rcx
  unsigned int *v18; // rbx
  __int128 v19; // xmm1
  __int64 v20; // xmm0_8
  __int64 UserSessionState; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  Gre::Base *CompatibleDC; // rsi
  __int64 v25; // r15
  struct tagTHREADINFO *v26; // rax
  int DIBitsInternal; // edi
  __int64 v28; // rdx
  __int64 v29; // rcx
  struct tagTHREADINFO *v30; // rax
  __int64 v32; // [rsp+38h] [rbp-39h]
  _QWORD v33[5]; // [rsp+58h] [rbp-19h] BYREF
  __int128 v34; // [rsp+80h] [rbp+Fh] BYREF
  __int128 v35; // [rsp+90h] [rbp+1Fh]

  v34 = 0LL;
  v35 = 0LL;
  if ( (unsigned int)GreExtGetObjectW(a1, 32LL, (__int64)&v34) )
  {
    v7 = v35 * WORD1(v35);
    if ( (unsigned __int16)(v35 * WORD1(v35)) > 1u )
    {
      v8 = 4;
      if ( v7 > 4u )
      {
        if ( v7 > 8u )
        {
          if ( *((_WORD *)PtiCurrent(v6, v5) + 340) < 0x400u )
          {
            v8 = 24;
          }
          else if ( v7 > 0x10u )
          {
            v8 = 24;
            if ( v7 > 0x18u )
            {
              v8 = 32;
            }
          }
          else
          {
            v8 = 16;
          }
        }
        else
        {
          v8 = 8;
        }
      }
    }
    else
    {
      v8 = 1;
    }
    v9 = DWORD1(v34);
    v10 = DWORD2(v34);
    *(_QWORD *)((char *)v33 + 4) = *(_QWORD *)((char *)&v34 + 4);
    LODWORD(v33[0]) = 40;
    WORD2(v33[1]) = 1;
    HIWORD(v33[1]) = v8;
    memset(&v33[2], 0, 24);
    if ( !(unsigned int)Feature_3532623161__private_IsEnabledDeviceUsageNoInline()
      || (v11 = v8 * (unsigned __int64)(unsigned int)v9, v11 <= 0xFFFFFFFF) && (unsigned int)v11 <= 0xFFFFFFE0 )
    {
      v12 = v8 * v9;
      if ( v12 <= 0xFFFFFFFF )
      {
        v13 = v10 * (((unsigned int)(v12 + 31) >> 3) & 0x1FFFFFFC);
        if ( v13 <= 0xFFFFFFFF )
        {
          v14 = 0;
          if ( v8 > 8u )
          {
            if ( ((v8 - 16) & 0xFFEF) == 0 )
            {
              v14 = 12;
              LODWORD(v33[2]) = 3;
            }
          }
          else
          {
            v14 = 4 * (1 << v8);
          }
          v15 = v14 + 40 + v13;
          if ( v15 >= v14 + 40 )
          {
            v16 = Win32AllocPoolZInit(v15, 1650684757LL);
            v18 = (unsigned int *)v16;
            if ( v16 )
            {
              if ( a3 )
              {
                *a3 = v15;
              }
              v19 = *(_OWORD *)&v33[2];
              *(_OWORD *)v16 = *(_OWORD *)v33;
              v20 = v33[4];
              *(_OWORD *)(v16 + 16) = v19;
              *(_QWORD *)(v16 + 32) = v20;
              UserSessionState = W32GetUserSessionState(v17);
              CompatibleDC = (Gre::Base *)GreCreateCompatibleDC(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 64LL));
              if ( CompatibleDC )
              {
                v25 = 0LL;
                v26 = PtiCurrent(v23, v22);
                v33[0] = *((_QWORD *)v26 + 48);
                *((_QWORD *)v26 + 48) = v33;
                v33[2] = Win32FreePool;
                v33[1] = v18;
                if ( a2 )
                {
                  v25 = SelectPalette((__int64)CompatibleDC, a2, 0);
                  xxxRealizePalette(CompatibleDC);
                }
                DIBitsInternal = GreGetDIBitsInternal(
                                   (__int64)CompatibleDC,
                                   (__int64)a1,
                                   (__int64)v18 + *v18 + v14,
                                   v10,
                                   (__int64)v18 + *v18 + v14,
                                   v18,
                                   v32,
                                   v13,
                                   *v18 + v14);
                if ( v25 )
                {
                  SelectPalette((__int64)CompatibleDC, v25, 0);
                  xxxRealizePalette(CompatibleDC);
                }
                GreDeleteDC((__int64)CompatibleDC);
                v30 = PtiCurrent(v29, v28);
                *((_QWORD *)v30 + 48) = v33[0];
                if ( DIBitsInternal )
                {
                  return (struct tagBITMAPINFOHEADER *)v18;
                }
              }
              Win32FreePool(v18);
            }
          }
        }
      }
    }
  }
  return 0LL;
}
