/*
 * XREFs of GreProtectSpriteContent
 * Callers:
 *     ?ProtectWindowBitmap@@YAHPEAUtagWND@@K@Z
 * Callees:
 *     ??0DWMSPRITEREF@@QEAA@PEAUHWND__@@@Z
 *     ??0ENTER_DWM_CRIT_COMMON@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHDEV__@@W4Options@0@@Z
 *     ??1DWMSPRITEREF@@QEAA@XZ
 *     ??1ENTER_DWM_CRIT_COMMON@@QEAA@XZ
 *     ?GetRedirectionInfo@SFMLOGICALSURFACE@@QEAAXPEAW4_HLSURF_REDIRECTIONSTYLE@@PEAK1PEAPEAXPEAU_LUID@@@Z
 *     DwmAsyncUpdateSprite
 *     IsDwmActive
 */

__int64 __fastcall GreProtectSpriteContent(__int64 a1, Gre::Base *a2, int a3, char a4)
{
  int v5; // esi
  int v6; // r14d
  unsigned int v10; // r13d
  Gre::Base *v11; // rcx
  Gre::Base *v12; // rcx
  __int64 v13; // r12
  __int64 v14; // rbx
  unsigned int v15; // ecx
  int v16; // ecx
  __int64 v17; // r15
  int v18; // edx
  int v19; // eax
  int v20; // ebx
  int v21; // r14d
  __int64 v22; // rcx
  __int64 v23; // rsi
  __int64 v24; // rdi
  int v25; // ebx
  __int64 v26; // rdx
  int v27; // ebx
  __int64 v28; // r8
  __int64 v29; // r9
  void *v30; // rax
  int v32; // [rsp+60h] [rbp-39h] BYREF
  __int64 *v33; // [rsp+68h] [rbp-31h]
  _BYTE v34[32]; // [rsp+70h] [rbp-29h] BYREF
  _BYTE v35[32]; // [rsp+90h] [rbp-9h] BYREF
  __int64 v36; // [rsp+B0h] [rbp+17h]
  unsigned int v37; // [rsp+110h] [rbp+77h] BYREF
  unsigned int v38; // [rsp+118h] [rbp+7Fh] BYREF

  v5 = a4 & 1;
  v32 = 0;
  v38 = 0;
  v6 = (a4 & 0x11) == 17;
  v37 = 0;
  v10 = 0;
  v33 = (__int64 *)Gre::Base::Globals(0LL);
  if ( a3 && IsDwmActive(v11) )
  {
    ENTER_DWM_CRIT_COMMON::ENTER_DWM_CRIT_COMMON((__int64)v34, v33, a1, 0);
    if ( IsDwmActive(v12) )
    {
      DWMSPRITEREF::DWMSPRITEREF((DWMSPRITEREF *)v35, a2);
      v13 = v36;
      if ( v36 )
      {
        v14 = *(_QWORD *)(v36 + 152);
        v33 = (__int64 *)v14;
        if ( v14 )
        {
          v15 = *(_DWORD *)(v36 + 148);
          v10 = 1;
          if ( ((v15 >> 3) & 1) != v5 || ((v15 >> 6) & 1) != v6 )
          {
            *(_DWORD *)(v36 + 148) = (v6 << 6) | (v15 & 0xFFFFFFF7 ^ (8 * (a4 & 1))) & 0xFFFFFFBF;
            SFMLOGICALSURFACE::GetRedirectionInfo(
              (SFMLOGICALSURFACE *)v14,
              (enum _HLSURF_REDIRECTIONSTYLE *)&v32,
              &v38,
              &v37,
              0LL,
              0LL);
            v16 = *(_DWORD *)(v13 + 148);
            v17 = *(_QWORD *)(v13 + 104);
            v18 = v16 & 0x40;
            *(_QWORD *)(v13 + 104) = 0LL;
            v19 = *(_DWORD *)(v14 + 252);
            v20 = v16 & 0xE;
            v21 = *(_DWORD *)(v13 + 124);
            v22 = v16 & 1;
            v23 = *(_QWORD *)v13;
            v24 = *v33;
            v25 = v18 | (4 * v20);
            v26 = v19 & 1;
            v27 = v22 | v19 & 0xC | (2 * (v26 | v25));
            v30 = (void *)UserReferenceDwmApiPort(v22, v26, v28, v29);
            DwmAsyncUpdateSprite(v30, v23, v24, v27, v13 + 72, 0LL, v32, v38, v37, v21 >= 1, v17);
          }
        }
      }
      DWMSPRITEREF::~DWMSPRITEREF((DWMSPRITEREF *)v35);
    }
    ENTER_DWM_CRIT_COMMON::~ENTER_DWM_CRIT_COMMON((ENTER_DWM_CRIT_COMMON *)v34);
  }
  return v10;
}
