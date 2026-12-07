/*
 * XREFs of ?iSelect@DC@@QEAAHPEAVREGION@@H@Z
 * Callers:
 *     ?GrepExtSelectClipRgn@@YAHAEAVXDCOBJ@@PEAUHRGN__@@HH@Z
 *     NtGdiExtSelectClipRgn
 *     NtGdiSelectClipPath
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?bDpiScaledSurface@DC@@QEBAHXZ
 *     ?get_sizeScan@REGION_CORE@@IEBAKXZ
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     __security_check_cookie
 */

__int64 __fastcall DC::iSelect(DC *this, struct REGION *a2, unsigned int a3)
{
  __int64 v3; // rsi
  unsigned int v4; // r14d
  __int64 v7; // rbx
  __int64 *v9; // rcx
  int v10; // r8d
  int v11; // eax
  bool v12; // zf
  unsigned int sizeScan; // eax
  __int64 v14; // rbx
  unsigned int v15; // eax
  Gre::Base *v16; // rcx
  unsigned __int64 v17; // rax
  _DWORD *v18; // rbx
  int v19; // r8d
  unsigned __int64 v20; // rdx
  int v21; // r9d
  struct Gre::Base::SESSION_GLOBALS *v22; // rax
  char *v23; // r10
  __int64 v24; // [rsp+20h] [rbp-40h] BYREF
  __int64 v25; // [rsp+28h] [rbp-38h] BYREF
  struct REGION *v26; // [rsp+30h] [rbp-30h] BYREF
  __int64 v27; // [rsp+38h] [rbp-28h] BYREF
  __int64 v28; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int64 v29; // [rsp+48h] [rbp-18h]

  v3 = *((_QWORD *)this + 20);
  v4 = 0;
  if ( a3 == 5 )
  {
    if ( !a2 )
    {
      v4 = 2;
      if ( !v3 )
      {
        return v4;
      }
      v26 = (struct REGION *)*((_QWORD *)this + 20);
      --*(_DWORD *)(v3 + 76);
      if ( !*((_DWORD *)v26 + 19) )
      {
        RGNOBJ::vDeleteRGNOBJ((__int64)&v26);
      }
      *((_QWORD *)this + 20) = 0LL;
      goto LABEL_7;
    }
  }
  else if ( a3 != 1 || !a2 || v3 )
  {
    v26 = a2;
    RGNMEMOBJ::RGNMEMOBJ((__int64)&v25);
    if ( !v25 )
    {
      return v4;
    }
    if ( v3 )
    {
      v24 = v3;
      v4 = RGNOBJ::iCombine((__int64)&v25, (__int64)&v24, (__int64)&v26, a3);
      if ( v4 )
      {
        ++*(_DWORD *)(v25 + 76);
        *((_QWORD *)this + 20) = v25;
        DC::vReleaseRao((__int64)this);
        if ( --*(_DWORD *)(v24 + 76) )
        {
          return v4;
        }
        v9 = &v24;
LABEL_26:
        RGNOBJ::vDeleteRGNOBJ((__int64)v9);
        return v4;
      }
LABEL_25:
      v9 = &v25;
      goto LABEL_26;
    }
    v24 = 0LL;
    RGNMEMOBJ::vInitialize((__int64)&v24, 112LL);
    RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v24);
    if ( v24 )
    {
      if ( (unsigned int)DC::bDpiScaledSurface(this) )
      {
        v17 = *(_QWORD *)((char *)this + 532);
      }
      else
      {
        v17 = *((_QWORD *)this + 64);
      }
      v18 = (_DWORD *)*((_QWORD *)this + 6);
      v19 = 0;
      v28 = 0LL;
      v20 = HIDWORD(v17);
      v21 = 0;
      v29 = v17;
      if ( *((_QWORD *)this + 62) )
      {
        v22 = Gre::Base::Globals(v16);
        SEMOBJSHARED<1>::SEMOBJSHARED<1>(&v27, v22);
        if ( (v18[10] & 0x20000) != 0 && *(int *)(*((_QWORD *)this + 62) + 112LL) < 0 )
        {
          LODWORD(v28) = v18[644] + v28;
          LODWORD(v29) = v18[644] + v29;
          HIDWORD(v28) += v18[645];
          HIDWORD(v29) += v18[645];
        }
        GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v27);
        LODWORD(v20) = HIDWORD(v29);
        LODWORD(v17) = v29;
        v21 = HIDWORD(v28);
        v19 = v28;
      }
      v23 = (char *)this + 1024;
      if ( (*((_DWORD *)this + 10) & 1) == 0 )
      {
        v23 = (char *)this + 1016;
      }
      v10 = v19 - *(_DWORD *)v23;
      LODWORD(v29) = v17 - *(_DWORD *)v23;
      v11 = *((_DWORD *)v23 + 1);
      LODWORD(v28) = v10;
      HIDWORD(v29) = v20 - v11;
      HIDWORD(v28) = v21 - v11;
      RGNOBJ::vSet((__int64)&v24, (__int64)&v28);
      v4 = RGNOBJ::iCombine((__int64)&v25, (__int64)&v24, (__int64)&v26, a3);
      if ( v4 )
      {
        ++*(_DWORD *)(v25 + 76);
        *((_QWORD *)this + 20) = v25;
        DC::vReleaseRao((__int64)this);
      }
    }
    RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v24);
    RGNOBJ::vDeleteRGNOBJ((__int64)&v24);
    v12 = v4 == 0;
LABEL_24:
    if ( !v12 )
    {
      return v4;
    }
    goto LABEL_25;
  }
  v26 = a2;
  v25 = v3;
  if ( !v3 || *(_DWORD *)(v3 + 76) != 1 )
  {
    sizeScan = REGION_CORE::get_sizeScan((struct REGION *)((char *)a2 + 24));
    RGNMEMOBJ::RGNMEMOBJ((__int64)&v24, sizeScan);
    if ( !v24 )
    {
      return v4;
    }
    RGNOBJ::vCopy((__int64)&v24, (__int64)&v26);
    ++*(_DWORD *)(v24 + 76);
    v14 = v24;
    v15 = RGNOBJ::iComplexity((RGNOBJ *)&v24);
    *((_QWORD *)this + 20) = v14;
    v4 = v15;
    DC::vReleaseRao((__int64)this);
    if ( !v3 )
    {
      return v4;
    }
    v12 = --*(_DWORD *)(v25 + 76) == 0;
    goto LABEL_24;
  }
  if ( (unsigned int)RGNOBJ::bCopy((__int64)&v25, (__int64)&v26) )
  {
    v7 = v25;
    v4 = RGNOBJ::iComplexity((RGNOBJ *)&v25);
    *((_QWORD *)this + 20) = v7;
LABEL_7:
    DC::vReleaseRao((__int64)this);
  }
  return v4;
}
