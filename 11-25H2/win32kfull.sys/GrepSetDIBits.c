/*
 * XREFs of ?GrepSetDIBits@@YAHAEAVOPTAPIDCOBJ@@PEAUHBITMAP__@@IIAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@IIPEAX@Z
 * Callers:
 *     ?GrepCreateDIBitmapComp@@YAPEAUHBITMAP__@@AEAVOPTAPIDCOBJ@@HHKAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KIPEAX@Z
 *     GreSetDIBits
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0APIDCOBJ@@QEAA@AEAVOPTAPIDCOBJ@@@Z
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1SURFREF@@QEAA@XZ
 *     ?bValid@OPTAPIDCOBJ@@QEAA_NXZ
 *     ?DestSurfaceAccessCheck@@YAHPEAVSURFACE@@@Z
 *     ?GrepSetDIBitsToDeviceInternalImpl@@YAHAEAVXDCOBJ@@HHKKHHKKAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KIHPEAX@Z
 *     ?GreSetDIBitsToDeviceInternalImpl@@YAHPEAUHDC__@@HHKKHHKKAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KIHPEAX@Z
 *     __security_check_cookie
 *     Feature_2014986552__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall GrepSetDIBits(
        Gre::Base **this,
        HSURF a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        unsigned int *a6,
        unsigned int a7,
        unsigned int a8,
        __int64 a9)
{
  Gre::Base *CompatibleDC; // rdi
  __int64 v10; // r14
  char v11; // si
  int v13; // r15d
  struct Gre::Base::SESSION_GLOBALS *v14; // rbx
  struct Gre::Base::SESSION_GLOBALS *v15; // r8
  HSURF v16; // rbx
  __int64 v17; // rdx
  ULONG v18; // ecx
  __int64 v19; // rdx
  __int64 v20; // r8
  Gre::Base *v21; // rax
  unsigned int v22; // ebx
  int v25; // [rsp+84h] [rbp-7Ch]
  __int64 v26; // [rsp+88h] [rbp-78h] BYREF
  __int64 v27; // [rsp+90h] [rbp-70h]
  __int64 v28; // [rsp+98h] [rbp-68h]
  __int64 v29; // [rsp+A0h] [rbp-60h]
  _BYTE v30[32]; // [rsp+A8h] [rbp-58h] BYREF
  struct SURFACE *v31; // [rsp+C8h] [rbp-38h]
  _QWORD v32[14]; // [rsp+D0h] [rbp-30h] BYREF
  HSURF v33; // [rsp+140h] [rbp+40h] BYREF
  int v34; // [rsp+148h] [rbp+48h]

  CompatibleDC = 0LL;
  v29 = 0LL;
  v10 = 0LL;
  v11 = 0;
  v28 = a5;
  v27 = a9;
  v33 = a2;
  if ( !a6 || *a6 >= 0x28 && a6[4] - 4 <= 1 )
  {
    EngSetLastError(0x57u);
    return 0LL;
  }
  v13 = a6[2];
  v25 = a6[1];
  if ( v13 < 0 )
  {
    v13 = -v13;
  }
  v14 = Gre::Base::Globals((Gre::Base *)this);
  SEMOBJSHARED<1>::SEMOBJSHARED<1>(&v26, v14);
  v15 = v14;
  v16 = v33;
  SURFREF::SURFREF((SURFREF *)v30, (__int64)v33, v15);
  if ( !v31 || (*((_DWORD *)v31 + 28) & 0x4000000) == 0 )
  {
    v18 = 6;
    goto LABEL_11;
  }
  if ( (unsigned int)Feature_2014986552__private_IsEnabledDeviceUsageNoInline()
    && !(unsigned int)DestSurfaceAccessCheck(v31, v17) )
  {
    v34 = 0;
    v33 = (HSURF)0x203CC5828LL;
    RtlLogUnexpectedCodepath((__int64)&v33);
    v18 = 5;
LABEL_11:
    EngSetLastError(v18);
    SURFREF::~SURFREF((SURFREF *)v30);
    GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v26);
    return 0LL;
  }
  if ( *((_DWORD *)v31 + 42) )
  {
    CompatibleDC = (Gre::Base *)*((_QWORD *)v31 + 20);
  }
  SURFREF::~SURFREF((SURFREF *)v30);
  GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v26);
  if ( !CompatibleDC )
  {
    CompatibleDC = (Gre::Base *)GrepCreateCompatibleDC((__int64)this);
    if ( !CompatibleDC )
    {
      return 0LL;
    }
    v11 = 1;
  }
  if ( this[13] && !OPTAPIDCOBJ::bValid((OPTAPIDCOBJ *)this, v19, v20) )
  {
    EngSetLastError(6u);
    goto LABEL_24;
  }
  v21 = this[13];
  if ( v21 && v21 != CompatibleDC )
  {
    APIDCOBJ::APIDCOBJ((APIDCOBJ *)v32, this);
    v10 = GreSelectPalette((__int64)CompatibleDC, *(_QWORD *)(v32[0] + 80LL), 1LL);
    if ( !v10 )
    {
      APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v32);
LABEL_24:
      if ( !v11 )
      {
        return 0LL;
      }
LABEL_31:
      GrepDeleteDC((__int64)CompatibleDC, 0x400000LL);
      return 0LL;
    }
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v32);
  }
  if ( v11 )
  {
    v29 = GreSelectBitmap((__int64)CompatibleDC, (__int64)v16);
    if ( !v29 )
    {
      if ( v10 )
      {
        GreSelectPalette((__int64)CompatibleDC, v10, 1LL);
      }
      goto LABEL_31;
    }
  }
  if ( CompatibleDC == this[13] )
  {
    APIDCOBJ::APIDCOBJ((APIDCOBJ *)v32, this);
    v22 = GrepSetDIBitsToDeviceInternalImpl(
            (XDCOBJ *)v32,
            0,
            0,
            v25,
            v13,
            0,
            0,
            0,
            a4,
            (_QWORD *)v28,
            a6,
            a7,
            a8,
            0,
            (POINTL)v27);
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v32);
  }
  else
  {
    v22 = GreSetDIBitsToDeviceInternalImpl(CompatibleDC, 0, 0, v25, v13, 0, 0, 0, a4, (_QWORD *)v28, a6, a7, a8, 0, v27);
  }
  if ( v11 && v29 )
  {
    GreSelectBitmap((__int64)CompatibleDC, v29);
  }
  if ( v10 )
  {
    GreSelectPalette((__int64)CompatibleDC, v10, 1LL);
  }
  if ( v11 )
  {
    GrepDeleteDC((__int64)CompatibleDC, 0x400000LL);
  }
  return v22;
}
