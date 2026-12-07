/*
 * XREFs of GrePtInSprite
 * Callers:
 *     ?ClassicIsWindowHit@@YAHPEAUtagWND@@UtagPOINT@@@Z
 *     ?DCEChildTreeSpeedHitTest@@YAPEAUtagWND@@PEAU1@UtagPOINT@@PEAU2@PEBU_SUBPIXELS@@@Z
 *     ?DCEIsWindowHit@@YAHPEAUtagWND@@PEAUtagPOINT@@PEBU_SUBPIXELS@@@Z
 *     ?DCELayerHitTest@@YA_NPEAUtagWND@@UtagPOINT@@@Z
 *     ?LayerHitTest@@YA_NPEAUtagWND@@UtagPOINT@@@Z
 * Callees:
 *     ??$GrepAcquireLockValidate@$01@@YAXXZ
 *     ??$GrepAcquireLockValidate@$05@@YAXXZ
 *     ??$GrepAcquireLockValidate@$06@@YAXXZ
 *     ??$GrepReleaseLockValidate@$05@@YAXXZ
 *     ??1?$SEMOBJEXORSHARED@$06@@QEAA@XZ
 *     ??1DWMSPRITELOCK@@QEAA@XZ
 *     ?crSpGetShapePixel@@YAKPEAU_SURFOBJ@@HHH@Z
 *     ?GdiPtInSprite@@YAHPEAUHDEV__@@PEAUHWND__@@HH@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     __security_check_cookie
 *     EngAlphaBlend
 */

__int64 __fastcall GrePtInSprite(SURFOBJ **a1, HWND a2, int a3, int a4, int a5, int a6)
{
  Gre::Base *v8; // r13
  unsigned int v9; // edi
  char v10; // r12
  struct Gre::Base::SESSION_GLOBALS *v11; // rbx
  __int64 v12; // r15
  Gre::Base *v13; // rcx
  __int64 v14; // rcx
  Gre::Base *v15; // rcx
  __int64 v16; // r15
  struct Gre::Base::SESSION_GLOBALS *v17; // r13
  __int64 v18; // rbx
  _QWORD *v19; // rax
  Gre::Base *v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rbx
  __int64 v24; // r13
  int v25; // ecx
  __int64 v26; // r15
  RECTL si128; // xmm0
  _DWORD *pvScan0; // r15
  struct Gre::Base::SESSION_GLOBALS *v29; // rax
  SURFOBJ *v30; // rdx
  XLATEOBJ *v31; // r12
  RECTL *p_prclSrc; // rcx
  struct _GRETHREAD *v33; // rax
  int v37; // [rsp+48h] [rbp-A1h]
  __int64 v38; // [rsp+50h] [rbp-99h]
  __int64 v40; // [rsp+60h] [rbp-89h]
  _QWORD v41[2]; // [rsp+68h] [rbp-81h] BYREF
  BLENDOBJ pBlendObj; // [rsp+78h] [rbp-71h] BYREF
  int v43; // [rsp+7Ch] [rbp-6Dh]
  char *v44; // [rsp+80h] [rbp-69h]
  char *v45; // [rsp+88h] [rbp-61h]
  char *v46; // [rsp+90h] [rbp-59h]
  _QWORD Buffer[3]; // [rsp+98h] [rbp-51h] BYREF
  int v48; // [rsp+B0h] [rbp-39h] BYREF
  __int64 v49; // [rsp+B8h] [rbp-31h] BYREF
  char v50; // [rsp+C0h] [rbp-29h]
  RECTL prclSrc; // [rsp+C8h] [rbp-21h] BYREF
  RECTL prclDest; // [rsp+D8h] [rbp-11h] BYREF

  v8 = (Gre::Base *)a1;
  v9 = 0;
  v10 = 1;
  v37 = 1;
  v11 = Gre::Base::Globals((Gre::Base *)a1);
  v12 = *(_QWORD *)v11 + 1144LL;
  v38 = v12;
  GreAcquireSemaphoreInternal(v12);
  GrepAcquireLockValidate<2>();
  if ( a6 && *((_QWORD *)Gre::Base::Globals(v13) + 17) )
  {
    v40 = *(_QWORD *)v11 + 1040LL;
    GreAcquireSemaphoreSharedInternal(v40);
    GrepAcquireLockValidate<6>();
    v14 = *(_QWORD *)v11;
    v48 = 0;
    v49 = v14 + 520;
    Buffer[2] = v8;
    v50 = 1;
    GreAcquireSemaphoreSharedInternal(v14 + 520);
    GrepAcquireLockValidate<7>();
    if ( !*((_QWORD *)Gre::Base::Globals(v15) + 17) )
    {
      goto LABEL_35;
    }
    v37 = 0;
    v16 = 0LL;
    Buffer[1] = 0LL;
    v17 = Gre::Base::Globals(0LL);
    Buffer[0] = a2;
    v18 = *((_QWORD *)v17 + 17) + 72LL;
    if ( *((_QWORD *)v17 + 17) != -72LL )
    {
      GreAcquirePushLockExclusive(v18);
    }
    v19 = RtlLookupElementGenericTable(*((PRTL_GENERIC_TABLE *)v17 + 17), Buffer);
    if ( v19 )
    {
      v16 = v19[1];
    }
    if ( v18 )
    {
      GreReleasePushLockExclusive(v18);
    }
    Gre::Base::Globals(v20);
    if ( !v16 || (LOBYTE(v21) = 15, v22 = HmgShareLockCheck(v16, v21), (v23 = v22) == 0) )
    {
LABEL_34:
      v12 = v38;
      v8 = (Gre::Base *)a1;
LABEL_35:
      SEMOBJEXORSHARED<7>::~SEMOBJEXORSHARED<7>((__int64)&v49);
      DWMSPRITELOCK::~DWMSPRITELOCK((DWMSPRITELOCK *)&v48);
      EtwTraceGreLockReleaseSemaphore((__int64)L"Sprite", v40);
      GrepReleaseLockValidate<6>();
      GreReleaseSemaphoreSharedInternal(v40);
      if ( !v37 )
      {
        goto LABEL_36;
      }
      goto LABEL_47;
    }
    v24 = *(_QWORD *)(v22 + 152);
    if ( a3 >= *(_DWORD *)(v22 + 56)
      && a3 < *(_DWORD *)(v22 + 64)
      && a4 >= *(_DWORD *)(v22 + 60)
      && a4 < *(_DWORD *)(v22 + 68) )
    {
      v9 = 1;
    }
    v25 = *(_DWORD *)(v22 + 72);
    if ( v25 && v25 != 4 && (v25 != 2 || *(_BYTE *)(v22 + 79) || !*(_BYTE *)(v22 + 78)) && v9 )
    {
      a3 -= *(_DWORD *)(v22 + 56);
      a4 -= *(_DWORD *)(v22 + 60);
      v26 = *(_QWORD *)(v24 + 184);
      if ( (v25 & 2) != 0 )
      {
        if ( v25 != 3 || *(_BYTE *)(v22 + 79) )
        {
          v10 = 0;
        }
        v41[0] = 0LL;
        SURFREFVIEW::bMap((__int64)v41, v26);
        if ( v41[0] && *(_DWORD *)(v26 + 72) == 6 )
        {
          if ( v10
            && (*(_DWORD *)(v23 + 80) & 0xFFFFFF) == (crSpGetShapePixel(*(struct _SURFOBJ **)(v24 + 184), a3, a4, a5) & 0xFFFFFF) )
          {
            v9 = 0;
          }
          if ( v9 )
          {
            si128 = (RECTL)_mm_load_si128((const __m128i *)&_xmm);
            pvScan0 = a1[139]->pvScan0;
            *pvScan0 = 0;
            prclSrc.right = a3 + 1;
            prclSrc.bottom = a4 + 1;
            prclDest = si128;
            prclSrc.left = a3;
            prclSrc.top = a4;
            v43 = 0;
            v29 = Gre::Base::Globals(0LL);
            v30 = *(SURFOBJ **)(v24 + 184);
            pBlendObj = *(BLENDOBJ *)(v23 + 76);
            v31 = (XLATEOBJ *)((char *)v29 + 4552);
            v44 = (char *)v29 + 4552;
            v45 = (char *)v29 + 4552;
            v46 = (char *)v29 + 4552;
            EngAlphaBlend(a1[139], v30, 0LL, (XLATEOBJ *)((char *)v29 + 4552), &prclDest, &prclSrc, &pBlendObj);
            if ( !*pvScan0 )
            {
              *pvScan0 = -1;
              EngAlphaBlend(a1[139], *(SURFOBJ **)(v24 + 184), 0LL, v31, &prclDest, &prclSrc, &pBlendObj);
              v9 = *pvScan0 != -1;
            }
          }
        }
        else
        {
          v9 = 0;
        }
        p_prclSrc = (RECTL *)v41;
LABEL_33:
        SURFREFVIEW::bUnMap((__int64)p_prclSrc);
LABEL_46:
        DEC_SHARE_REF_CNT(v23);
        goto LABEL_34;
      }
      if ( v25 == 1 )
      {
        *(_QWORD *)&prclSrc.left = 0LL;
        SURFREFVIEW::bMap((__int64)&prclSrc, v26);
        if ( *(_QWORD *)&prclSrc.left && *(_DWORD *)(v26 + 72) == 6 )
        {
          if ( (*(_DWORD *)(v23 + 80) & 0xFFFFFF) == (crSpGetShapePixel(*(struct _SURFOBJ **)(v24 + 184), a3, a4, a5) & 0xFFFFFF) )
          {
            v9 = 0;
          }
        }
        else
        {
          v9 = 0;
        }
        p_prclSrc = &prclSrc;
        goto LABEL_33;
      }
    }
    v23 = v22;
    goto LABEL_46;
  }
LABEL_47:
  v9 = GdiPtInSprite(v8, a2, a3, a4);
LABEL_36:
  if ( v12 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"GreLock", v12);
    v33 = GreGetCurrentThreadCrossSessionCheck();
    if ( v33 )
    {
      if ( (*((_BYTE *)v33 + 10))-- == 1 )
      {
        *(_QWORD *)v33 &= ~4uLL;
      }
      if ( !*(_QWORD *)v33 )
      {
        GrepOnAllLocksReleased();
      }
    }
    GreReleaseSemaphoreExclusiveInternal(v12);
  }
  return v9;
}
