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
  unsigned __int16 v5; // di
  unsigned __int16 v6; // bx
  __int64 v7; // rdi
  __int64 v8; // r12
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // r14
  unsigned __int64 v11; // r14
  unsigned int v12; // edi
  unsigned int v13; // esi
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  unsigned int *v17; // rbx
  __int128 v18; // xmm1
  __int64 v19; // xmm0_8
  __int64 UserSessionState; // rax
  Gre::Base *CompatibleDC; // rsi
  __int64 v22; // r15
  struct tagTHREADINFO *v23; // rax
  int DIBitsInternal; // edi
  __int64 v26; // [rsp+38h] [rbp-39h]
  _QWORD v27[5]; // [rsp+58h] [rbp-19h] BYREF
  __int128 v28; // [rsp+80h] [rbp+Fh] BYREF
  __int128 v29; // [rsp+90h] [rbp+1Fh]

  v28 = 0LL;
  v29 = 0LL;
  if ( (unsigned int)GreExtGetObjectW(a1, 32LL, (__int64)&v28) )
  {
    v5 = v29 * WORD1(v29);
    if ( (unsigned __int16)(v29 * WORD1(v29)) > 1u )
    {
      v6 = 4;
      if ( v5 > 4u )
      {
        if ( v5 > 8u )
        {
          if ( *((_WORD *)PtiCurrent() + 340) < 0x400u )
          {
            v6 = 24;
          }
          else if ( v5 > 0x10u )
          {
            v6 = 24;
            if ( v5 > 0x18u )
            {
              v6 = 32;
            }
          }
          else
          {
            v6 = 16;
          }
        }
        else
        {
          v6 = 8;
        }
      }
    }
    else
    {
      v6 = 1;
    }
    v7 = DWORD1(v28);
    v8 = DWORD2(v28);
    *(_QWORD *)((char *)v27 + 4) = *(_QWORD *)((char *)&v28 + 4);
    LODWORD(v27[0]) = 40;
    WORD2(v27[1]) = 1;
    HIWORD(v27[1]) = v6;
    memset(&v27[2], 0, 24);
    if ( !(unsigned int)Feature_3532623161__private_IsEnabledDeviceUsageNoInline()
      || (v9 = v6 * (unsigned __int64)(unsigned int)v7, v9 <= 0xFFFFFFFF) && (unsigned int)v9 <= 0xFFFFFFE0 )
    {
      v10 = v6 * v7;
      if ( v10 <= 0xFFFFFFFF )
      {
        v11 = v8 * (((unsigned int)(v10 + 31) >> 3) & 0x1FFFFFFC);
        if ( v11 <= 0xFFFFFFFF )
        {
          v12 = 0;
          if ( v6 > 8u )
          {
            if ( ((v6 - 16) & 0xFFEF) == 0 )
            {
              v12 = 12;
              LODWORD(v27[2]) = 3;
            }
          }
          else
          {
            v12 = 4 * (1 << v6);
          }
          v13 = v12 + 40 + v11;
          if ( v13 >= v12 + 40 )
          {
            v14 = Win32AllocPoolZInit(v13, 1650684757LL);
            v17 = (unsigned int *)v14;
            if ( v14 )
            {
              if ( a3 )
              {
                *a3 = v13;
              }
              v18 = *(_OWORD *)&v27[2];
              *(_OWORD *)v14 = *(_OWORD *)v27;
              v19 = v27[4];
              *(_OWORD *)(v14 + 16) = v18;
              *(_QWORD *)(v14 + 32) = v19;
              UserSessionState = W32GetUserSessionState(v16, v15);
              CompatibleDC = (Gre::Base *)GreCreateCompatibleDC(*(_QWORD *)(*(_QWORD *)(UserSessionState + 44480) + 64LL));
              if ( CompatibleDC )
              {
                v22 = 0LL;
                v23 = PtiCurrent();
                v27[0] = *((_QWORD *)v23 + 48);
                *((_QWORD *)v23 + 48) = v27;
                v27[2] = Win32FreePool;
                v27[1] = v17;
                if ( a2 )
                {
                  v22 = SelectPalette((__int64)CompatibleDC, a2, 0);
                  xxxRealizePalette(CompatibleDC);
                }
                DIBitsInternal = GreGetDIBitsInternal(
                                   (__int64)CompatibleDC,
                                   (__int64)a1,
                                   (__int64)v17 + *v17 + v12,
                                   v8,
                                   (__int64)v17 + *v17 + v12,
                                   v17,
                                   v26,
                                   v11,
                                   *v17 + v12);
                if ( v22 )
                {
                  SelectPalette((__int64)CompatibleDC, v22, 0);
                  xxxRealizePalette(CompatibleDC);
                }
                GreDeleteDC((__int64)CompatibleDC);
                *((_QWORD *)PtiCurrent() + 48) = v27[0];
                if ( DIBitsInternal )
                {
                  return (struct tagBITMAPINFOHEADER *)v17;
                }
              }
              Win32FreePool(v17);
            }
          }
        }
      }
    }
  }
  return 0LL;
}
