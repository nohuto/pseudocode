/*
 * XREFs of ?GrepCreateCompatibleBitmap@@YAPEAUHBITMAP__@@AEAVOPTAPIDCOBJ@@HHKPEAU_LUID@@PEAG@Z
 * Callers:
 *     ?GrepCreateDIBitmapComp@@YAPEAUHBITMAP__@@AEAVOPTAPIDCOBJ@@HHKAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KIPEAX@Z
 *     ?TrapAppContainerRenderingWorker@@YA_NAEAVXDCOBJ@@AEAPEAUHSURF__@@1PEAK@Z
 *     GreCreateCompatibleBitmapEx
 *     NtGdiCreateCompatibleBitmap
 * Callees:
 *     ??$GrepAcquireLockValidate@$00@@YAXXZ
 *     ??$GrepReleaseLockValidate@$00@@YAXXZ
 *     ??0?$UnexpectedThreadTerminationHandler@VAPIDCOBJ@@@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??0DEVLOCKOBJ@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ?bValid@OPTAPIDCOBJ@@QEAA_NXZ
 *     ?CreateCompatibleSurface@@YA?AVSURFREF@@PEAUHDEV__@@KPEAUHPALETTE__@@HHHHHHHHHKKPEAX@Z
 *     ?pSurfaceEff@XDCOBJ@@QEBAPEAVSURFACE@@XZ
 *     ?vSetPID@SURFREF@@QEAAXK@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 */

__int64 __fastcall GrepCreateCompatibleBitmap(
        struct OPTAPIDCOBJ *this,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        struct _LUID *a5,
        unsigned __int16 *a6)
{
  __int64 v6; // rsi
  int v7; // r12d
  __int64 v9; // rdi
  __int64 v10; // r14
  BOOL v12; // r13d
  int v13; // r15d
  __int64 v14; // rax
  Gre::Base *v15; // rcx
  __int64 v16; // rbx
  __int64 v17; // rbx
  __int64 v18; // r12
  Gre::Base *v19; // rcx
  struct Gre::Base::SESSION_GLOBALS *v20; // rax
  __int64 v21; // rsi
  SIZEL *v22; // r10
  __int64 v23; // r13
  ULONG v24; // esi
  __int64 *v25; // rax
  float v26; // xmm6_4
  float v27; // xmm8_4
  int v28; // eax
  __int64 v29; // r8
  __int64 v30; // rcx
  unsigned __int64 v31; // rax
  __int64 v32; // rbx
  __int64 v33; // rdx
  __m128i v35; // xmm0
  int v36; // r9d
  __m128i v37; // xmm1
  unsigned int v38; // r8d
  __int64 v39; // rax
  __int64 v40; // rax
  __int64 v41; // rax
  int v42; // r8d
  unsigned int v43; // ecx
  __int64 v44; // rax
  __int64 v45; // rax
  __int64 v46; // rax
  struct _LUID *v47; // rcx
  __int64 v48; // rcx
  unsigned __int16 ScaledLogPixels; // ax
  struct SURFACE *v50; // rax
  ULONG v51; // r8d
  __int64 *v52; // rax
  __int64 v53; // r8
  __int64 v54; // rcx
  __int64 v55; // [rsp+88h] [rbp-80h] BYREF
  int v56; // [rsp+90h] [rbp-78h]
  BOOL v57; // [rsp+94h] [rbp-74h]
  unsigned __int64 v58; // [rsp+98h] [rbp-70h]
  _BYTE v59[8]; // [rsp+A0h] [rbp-68h] BYREF
  _BYTE v60[32]; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v61; // [rsp+C8h] [rbp-40h]
  __int64 v62; // [rsp+D8h] [rbp-30h] BYREF
  int v63; // [rsp+E0h] [rbp-28h]
  __int64 v64; // [rsp+E8h] [rbp-20h]
  __int64 v65; // [rsp+F0h] [rbp-18h]
  int v66; // [rsp+F8h] [rbp-10h]
  _OWORD v67[2]; // [rsp+100h] [rbp-8h] BYREF
  _OWORD v68[2]; // [rsp+120h] [rbp+18h] BYREF
  char v69; // [rsp+140h] [rbp+38h]
  _BYTE v70[192]; // [rsp+148h] [rbp+40h] BYREF
  int v71; // [rsp+258h] [rbp+150h]
  unsigned int v72; // [rsp+260h] [rbp+158h]

  v6 = 0LL;
  v7 = 0;
  v9 = (int)a3;
  v10 = (int)a2;
  v71 = 0;
  v58 = __PAIR64__(a3, a2);
  v72 = (a4 & 0x1000000) == 0;
  if ( (a4 & 0x2000000) != 0 )
  {
    if ( (a4 & 0x1000000) != 0 )
    {
      v7 = 1;
      v71 = 1;
    }
    else
    {
      DbgPrint("GreCreateCompatibleBitmap: got CCB_KMSECTIONVIEW without CCB_NOVIDEOMEMORY...ignoring CCB_KMSECTIONVIEW\n");
    }
  }
  v56 = a4 & 0x4000000;
  v12 = (a4 & 0x4000000) != 0;
  v13 = (a4 >> 27) & 1;
  v57 = v12;
  if ( (int)v10 <= 0 || (int)v9 <= 0 || (unsigned __int64)(v9 * v10) > 0x3FFFFFFF )
  {
    EngSetLastError(0x57u);
    return 0LL;
  }
  if ( !*((_QWORD *)this + 13) )
  {
    return GreCreateBitmap((unsigned int)v10, (unsigned int)v9, 1LL, 1LL, 0LL);
  }
  if ( !OPTAPIDCOBJ::bValid(this, a2, a3) )
  {
    return 0LL;
  }
  v14 = *((_QWORD *)this + 2);
  v65 = 0LL;
  v62 = 0LL;
  v63 = 0;
  v66 = 0;
  v64 = v14;
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v67);
  UnexpectedThreadTerminationHandler<APIDCOBJ>::UnexpectedThreadTerminationHandler<APIDCOBJ>(v68);
  v16 = *(_QWORD *)this;
  v69 = 0;
  v62 = v16;
  v17 = *(_QWORD *)(v16 + 48);
  v55 = v17;
  if ( (*(_DWORD *)(v17 + 40) & 0x8000) != 0 )
  {
    v50 = XDCOBJ::pSurfaceEff((XDCOBJ *)&v62);
    if ( *(_DWORD *)(v62 + 32) == 1 )
    {
      v51 = *((_DWORD *)v50 + 24);
      v52 = (__int64 *)*((_QWORD *)v50 + 16);
      if ( !v52 )
      {
        goto LABEL_62;
      }
    }
    else
    {
      v51 = *(_DWORD *)(v17 + 2092);
      if ( (*(_DWORD *)(v17 + 2156) & 0x100) != 0 )
      {
LABEL_62:
        CreateCompatibleSurface(
          (__int64)v60,
          *(SIZEL *)(v62 + 48),
          v51,
          v6,
          v10,
          v9,
          v72,
          v7,
          v12,
          0,
          0,
          0,
          v13,
          0,
          0,
          0LL);
        v54 = v61;
        if ( v61 )
        {
          SURFREF::vSetPID((SURFREF *)v60, 2147483650LL, v53);
          v54 = v61;
          v32 = *(_QWORD *)(v61 + 32);
        }
        else
        {
          v32 = 0LL;
        }
        if ( v54 )
        {
          DEC_SHARE_REF_CNT(v54);
        }
        PopThreadGuardedObject((__int64)v60);
        goto LABEL_26;
      }
      v52 = *(__int64 **)(v17 + 1792);
    }
    v6 = *v52;
    goto LABEL_62;
  }
  v18 = *(_QWORD *)Gre::Base::Globals(v15) + 624LL;
  GreAcquireSemaphoreSharedInternal(v18);
  GrepAcquireLockValidate<1>();
  v20 = Gre::Base::Globals(v19);
  v21 = *(_QWORD *)(v62 + 496);
  if ( !v21 )
  {
    v21 = *((_QWORD *)v20 + 533);
  }
  NEEDGRELOCK::vLock((__int64)v59, (__int64)&v62);
  DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v70, (struct PDEVOBJ *)&v55);
  v22 = (SIZEL *)v62;
  v23 = 0LL;
  if ( *(_DWORD *)(v62 + 32) != 1 )
  {
    v24 = *(_DWORD *)(v17 + 2092);
    if ( (*(_DWORD *)(v17 + 2156) & 0x100) != 0 )
    {
      goto LABEL_14;
    }
    v25 = *(__int64 **)(v17 + 1792);
    goto LABEL_13;
  }
  v25 = *(__int64 **)(v21 + 128);
  v24 = *(_DWORD *)(v21 + 96);
  if ( v25 )
  {
LABEL_13:
    v23 = *v25;
  }
LABEL_14:
  v26 = 0.0;
  v27 = 0.0;
  if ( a6 )
  {
    v48 = *a6;
    if ( (_WORD)v48 == 96 )
    {
      goto LABEL_16;
    }
    ScaledLogPixels = GreGetScaledLogPixels(v48);
    v22 = (SIZEL *)v62;
    v26 = (float)ScaledLogPixels / 96.0;
    v27 = v26;
  }
  else
  {
    v28 = *(_DWORD *)(v62 + 520);
    if ( (v28 & 1) == 0 || (v28 & 2) != 0 )
    {
      goto LABEL_16;
    }
    v26 = *(float *)(v62 + 524);
    HIDWORD(v55) = *(_DWORD *)(v62 + 528);
    LODWORD(v55) = HIDWORD(v55);
    v27 = *((float *)&v55 + 1);
  }
  if ( v26 != 0.0 )
  {
LABEL_32:
    v35 = (__m128i)COERCE_UNSIGNED_INT((float)(int)v10);
    *(float *)v35.m128i_i32 = *(float *)v35.m128i_i32 * v26;
    v37 = (__m128i)COERCE_UNSIGNED_INT((float)(int)v9);
    v36 = _mm_cvtsi128_si32(v35);
    *(float *)v37.m128i_i32 = *(float *)v37.m128i_i32 * v27;
    v38 = (unsigned __int8)(v36 >> 23);
    if ( v38 <= 0x9E )
    {
      v39 = v36 & 0x7FFFFF | 0x800000LL;
      v40 = v38 < 0x76 ? v39 >> (118 - (unsigned __int8)v38) : v39 << ((unsigned __int8)v38 - 118);
      v41 = (v40 + 0x80000000LL) >> 32;
      LODWORD(v10) = -(int)v41;
      if ( v36 >= 0 )
      {
        LODWORD(v10) = v41;
      }
    }
    v42 = _mm_cvtsi128_si32(v37);
    v43 = (unsigned __int8)(v42 >> 23);
    if ( v43 <= 0x9E )
    {
      v44 = v42 & 0x7FFFFF | 0x800000LL;
      v45 = v43 < 0x76 ? v44 >> (118 - (unsigned __int8)v43) : v44 << ((unsigned __int8)v43 - 118);
      v46 = (v45 + 0x80000000LL) >> 32;
      LODWORD(v9) = -(int)v46;
      if ( v42 >= 0 )
      {
        LODWORD(v9) = v46;
      }
    }
    goto LABEL_17;
  }
LABEL_16:
  if ( v27 != 0.0 )
  {
    goto LABEL_32;
  }
LABEL_17:
  if ( v56 )
  {
    if ( (*(_DWORD *)(v17 + 40) & 0x4000000) != 0 )
    {
      if ( a5 )
      {
        v47 = *(struct _LUID **)(v17 + 1784);
        if ( v47 )
        {
          v47[13] = *a5;
          v22 = (SIZEL *)v62;
        }
      }
    }
  }
  CreateCompatibleSurface((__int64)v60, v22[6], v24, v23, v10, v9, v72, v71, v57, 0, 0, 0, v13, 0, 0, 0LL);
  v30 = v61;
  if ( v61 )
  {
    if ( v26 != 0.0 || v27 != 0.0 )
    {
      v31 = v58;
      *(_DWORD *)(v61 + 116) |= 0x800u;
      *(_QWORD *)(v30 + 668) = v31;
      *(float *)(v30 + 660) = v26;
      *(float *)(v30 + 664) = v27;
      v30 = v61;
    }
    LOBYTE(v29) = 5;
    HmgSetOwner(*(_QWORD *)(v30 + 32), 2147483650LL, v29);
    v30 = v61;
    v32 = *(_QWORD *)(v61 + 32);
  }
  else
  {
    v32 = 0LL;
  }
  if ( v30 )
  {
    DEC_SHARE_REF_CNT(v30);
  }
  PopThreadGuardedObject((__int64)v60);
  DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v70, v33);
  NEEDGRELOCK::vUnlock((__int64)v59);
  EtwTraceGreLockReleaseSemaphore((__int64)L"DynamicModeChange", v18);
  GrepReleaseLockValidate<1>();
  GreReleaseSemaphoreSharedInternal(v18);
LABEL_26:
  if ( v69 )
  {
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v62);
  }
  v62 = 0LL;
  PopThreadGuardedObject((__int64)v68);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v62);
  PopThreadGuardedObject((__int64)v67);
  return v32;
}
