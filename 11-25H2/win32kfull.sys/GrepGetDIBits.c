/*
 * XREFs of ?GrepGetDIBits@@YAHAEAVOPTAPIDCOBJ@@PEAUHBITMAP__@@IIAEAV?$umptr_w@E@@PEAUtagBITMAPINFO@@III@Z
 * Callers:
 *     ?GrepIcmQueryBrushBitmap@@YAHAEAVXDCOBJ@@PEAUHBRUSH__@@PEAUtagBITMAPINFO@@PEAXPEAK4PEAH@Z
 *     ?ProcessAlphaBitmap@@YAPEAUHBITMAP__@@PEAU1@@Z
 *     GreExtGetObjectW
 *     GreGetDIBitsInternal
 *     NtGdiGetDIBitsInternal
 * Callees:
 *     ??$GreReleaseSemaphoreShared@$00$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0APIDCOBJ@@QEAA@AEAVOPTAPIDCOBJ@@@Z
 *     ??0NEEDDYNAMICMODECHANGESHARELOCK@@QEAA@_N@Z
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1SURFREF@@QEAA@XZ
 *     ?bValid@OPTAPIDCOBJ@@QEAA_NXZ
 *     ?GreGetDIBitsInternalWorker@@YAHKAEAVDCOBJ@@AEAVPDEVOBJ@@AEAVSURFREF@@AEAVXEPALOBJ@@IIAEAV?$umptr_w@E@@PEAUtagBITMAPINFO@@III@Z
 *     ?SrcSurfaceAccessCheck@@YAHPEAVSURFACE@@@Z
 *     __security_check_cookie
 *     Feature_619069753__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 */

__int64 __fastcall GrepGetDIBits(
        struct Gre::Base::SESSION_GLOBALS **this,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        unsigned int *a6,
        int a7,
        unsigned int a8,
        unsigned int a9)
{
  char v11; // bl
  int v12; // ebx
  struct SURFACE *v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // r8
  ULONG v16; // ecx
  unsigned int v17; // esi
  struct SURFACE *v18; // rcx
  __int16 v19; // ax
  struct SURFACE *v20; // r8
  unsigned int v21; // r9d
  unsigned int v22; // r10d
  int v23; // ecx
  int v24; // ecx
  int v26; // ecx
  unsigned int v27; // edi
  unsigned int DIBitsInternalWorker; // ebx
  unsigned int v30; // [rsp+64h] [rbp-9Ch]
  __int64 *v31; // [rsp+68h] [rbp-98h] BYREF
  char v32; // [rsp+70h] [rbp-90h]
  __int16 v33; // [rsp+80h] [rbp-80h]
  _BYTE v34[32]; // [rsp+88h] [rbp-78h] BYREF
  struct SURFACE *v35; // [rsp+A8h] [rbp-58h]
  __int64 v36; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v37; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD v38[14]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v39[14]; // [rsp+130h] [rbp+30h] BYREF
  int v40; // [rsp+1A0h] [rbp+A0h] BYREF
  __int64 v41; // [rsp+1A4h] [rbp+A4h]

  v30 = a3;
  if ( !a6 || a7 && (unsigned int)(a7 - 1) > 1 || a9 < 0xC )
  {
    EngSetLastError(0x57u);
    return 0LL;
  }
  if ( !a4 )
  {
    *(_QWORD *)a5 = 0LL;
    v33 = 0;
    *(_QWORD *)(a5 + 8) = 0LL;
    *(_QWORD *)(a5 + 16) = 0LL;
    *(_WORD *)(a5 + 24) = 0;
  }
  v11 = 1;
  if ( OPTAPIDCOBJ::bValid((OPTAPIDCOBJ *)this, a2, a3) )
  {
    APIDCOBJ::APIDCOBJ((APIDCOBJ *)v39, this);
    v12 = *(_DWORD *)(*(_QWORD *)(v39[0] + 48LL) + 40LL);
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v39);
    v11 = (v12 & 0x8000) == 0;
  }
  NEEDDYNAMICMODECHANGESHARELOCK::NEEDDYNAMICMODECHANGESHARELOCK((NEEDDYNAMICMODECHANGESHARELOCK *)&v31, v11);
  SURFREF::SURFREF((SURFREF *)v34, a2);
  v13 = 0LL;
  if ( !v35 )
  {
LABEL_34:
    SURFREF::~SURFREF((SURFREF *)v34);
    if ( v32 )
    {
      GreReleaseSemaphoreShared<1,>(v31);
    }
    return 0LL;
  }
  if ( (unsigned int)Feature_619069753__private_IsEnabledDeviceUsageNoInline()
    && !(unsigned int)SrcSurfaceAccessCheck(v35) )
  {
    v40 = 63727344;
    v41 = 2LL;
    RtlLogUnexpectedCodepath((__int64)&v40);
    v16 = 5;
LABEL_13:
    EngSetLastError(v16);
    goto LABEL_34;
  }
  v17 = *a6;
  if ( *(_QWORD *)a5 )
  {
    goto LABEL_30;
  }
  if ( v17 != 12 )
  {
    if ( a9 < 0x28 )
    {
      goto LABEL_34;
    }
    if ( !*((_WORD *)a6 + 7) )
    {
      if ( v17 > 0x28 )
      {
        memset_0(a6, 0, *a6);
      }
      v20 = v35;
      *a6 = 40;
      v21 = *((_DWORD *)v20 + 14);
      a6[1] = v21;
      v22 = *((_DWORD *)v20 + 15);
      a6[2] = v22;
      *((_WORD *)a6 + 6) = 1;
      a6[4] = 0;
      v23 = (unsigned __int16)gaulConvert[2 * *((unsigned int *)v20 + 24)];
      *((_WORD *)a6 + 7) = v23;
      if ( v23 == 16 || v23 == 32 )
      {
        a6[4] = 3;
      }
      *((_QWORD *)a6 + 3) = 0LL;
      a6[5] = v22 * (((int)(v21 * v23 + 31) >> 3) & 0xFFFFFFFC);
      v24 = dword_140385B68[*((unsigned int *)v20 + 24)];
      a6[9] = v24;
      a6[8] = v24;
      goto LABEL_27;
    }
LABEL_30:
    if ( v17 >= 0x28 && a6[4] - 4 <= 1 )
    {
      v16 = 87;
      goto LABEL_13;
    }
    goto LABEL_33;
  }
  if ( !*((_WORD *)a6 + 5) )
  {
    v18 = v35;
    *((_WORD *)a6 + 2) = *((_WORD *)v35 + 28);
    *((_WORD *)a6 + 3) = *((_WORD *)v18 + 30);
    *((_WORD *)a6 + 4) = 1;
    v19 = gaulConvert[2 * *((unsigned int *)v18 + 24)];
    *((_WORD *)a6 + 5) = v19;
    if ( (unsigned __int16)v19 >= 0x10u )
    {
      *((_WORD *)a6 + 5) = 24;
    }
LABEL_27:
    SURFREF::~SURFREF((SURFREF *)v34);
    if ( v32 )
    {
      GreReleaseSemaphoreShared<1,>(v31);
    }
    return 1LL;
  }
LABEL_33:
  if ( !OPTAPIDCOBJ::bValid((OPTAPIDCOBJ *)this, v14, v15) )
  {
    goto LABEL_34;
  }
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v38, this);
  v37 = *(_QWORD *)(v38[0] + 48LL);
  v36 = *(_QWORD *)(v38[0] + 88LL);
  if ( (*(_DWORD *)(v37 + 40) & 0x8000) != 0 )
  {
    DIBitsInternalWorker = GreGetDIBitsInternalWorker(
                             v17,
                             (__int64)v38,
                             (__int64)&v37,
                             (__int64)v34,
                             &v36,
                             v30,
                             a4,
                             (__int64 *)a5,
                             (__int64)a6,
                             a7,
                             a8,
                             a9);
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v38);
    SURFREF::~SURFREF((SURFREF *)v34);
    if ( v32 )
    {
      GreReleaseSemaphoreShared<1,>(v31);
    }
    return DIBitsInternalWorker;
  }
  else
  {
    NEEDGRELOCK::vLock((__int64)&v40, (__int64)v38);
    if ( v35 )
    {
      if ( v35 != (struct SURFACE *)-24LL )
      {
        v26 = *((_DWORD *)v35 + 28);
        if ( (v26 & 0x80004000) != 0 && (v26 & 0x200) == 0 )
        {
          v13 = v35;
          GreLockDisplayDevice(*((_QWORD *)v35 + 6));
        }
      }
    }
    v27 = GreGetDIBitsInternalWorker(
            v17,
            (__int64)v38,
            (__int64)&v37,
            (__int64)v34,
            &v36,
            v30,
            a4,
            (__int64 *)a5,
            (__int64)a6,
            a7,
            a8,
            a9);
    if ( v13 )
    {
      GreUnlockDisplayDevice(*((_QWORD *)v13 + 6));
    }
    NEEDGRELOCK::vUnlock((__int64)&v40);
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v38);
    SURFREF::~SURFREF((SURFREF *)v34);
    if ( v32 )
    {
      GreReleaseSemaphoreShared<1,>(v31);
    }
    return v27;
  }
}
