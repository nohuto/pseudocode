/*
 * XREFs of ?iSelectTightenRao@DC@@QEAAHPEAVREGION@@H@Z
 * Callers:
 *     ?GreExtSelectClipRgnLocked@@YAHAEAVXDCOBJ@@PEAU_RECTL@@H@Z
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@XZ
 *     ??0RGNMEMOBJTMP@@QEAA@XZ
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?bOffsetAdd@ERECTL@@QEAAHAEBU_POINTL@@H@Z
 *     ?bOffsetSubtract@ERECTL@@QEAAHAEBU_POINTL@@H@Z
 *     ?get_sizeScan@REGION_CORE@@IEBAKXZ
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     ?vGet_sizlWindow@DC@@QEBAXPEAUtagSIZE@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall DC::iSelectTightenRao(DC *this, struct REGION *a2, unsigned int a3)
{
  __int64 v3; // rdi
  unsigned int v6; // esi
  __int64 v8; // rbx
  unsigned int sizeScan; // eax
  __int64 v10; // rbx
  unsigned int v11; // eax
  bool v12; // zf
  __int64 *v13; // rcx
  const struct _POINTL *v14; // rbx
  __int64 v15; // [rsp+20h] [rbp-40h] BYREF
  __int64 v16; // [rsp+28h] [rbp-38h] BYREF
  struct REGION *v17; // [rsp+30h] [rbp-30h] BYREF
  struct tagSIZE v18; // [rsp+38h] [rbp-28h] BYREF
  _QWORD v19[2]; // [rsp+40h] [rbp-20h] BYREF

  v3 = *((_QWORD *)this + 20);
  v6 = 0;
  if ( a3 == 5 )
  {
    if ( !a2 )
    {
      v6 = 2;
      if ( v3 )
      {
        v17 = (struct REGION *)*((_QWORD *)this + 20);
        --*(_DWORD *)(v3 + 76);
        if ( !*((_DWORD *)v17 + 19) )
        {
          RGNOBJ::vDeleteRGNOBJ((__int64)&v17);
        }
        *((_QWORD *)this + 20) = 0LL;
      }
      return v6;
    }
  }
  else if ( a3 != 1 || !a2 || v3 )
  {
    v17 = a2;
    RGNMEMOBJ::RGNMEMOBJ((__int64)&v16);
    if ( !v16 )
    {
      return v6;
    }
    if ( v3 )
    {
      v15 = v3;
      v6 = RGNOBJ::iCombine((__int64)&v16, (__int64)&v15, (__int64)&v17, a3);
      if ( v6 )
      {
        ++*(_DWORD *)(v16 + 76);
        *((_QWORD *)this + 20) = v16;
        if ( --*(_DWORD *)(v15 + 76) )
        {
          return v6;
        }
        v13 = &v15;
        goto LABEL_17;
      }
LABEL_16:
      v13 = &v16;
LABEL_17:
      RGNOBJ::vDeleteRGNOBJ((__int64)v13);
      return v6;
    }
    RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v15);
    v18 = 0LL;
    if ( v15 )
    {
      DC::vGet_sizlWindow(this, &v18);
      v14 = (const struct _POINTL *)*((_QWORD *)this + 6);
      v19[1] = v18;
      v19[0] = 0LL;
      if ( *((_QWORD *)this + 62) )
      {
        SEMOBJSHARED<1>::SEMOBJSHARED<1>((Gre::Base *)&v18);
        if ( (v14[5].x & 0x20000) != 0 && *(int *)(*((_QWORD *)this + 62) + 112LL) < 0 )
        {
          ERECTL::bOffsetAdd((ERECTL *)v19, v14 + 322, 0);
        }
        GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, *(_QWORD *)&v18);
      }
      ERECTL::bOffsetSubtract((ERECTL *)v19, (const struct _POINTL *)this + (*((_DWORD *)this + 10) & 1) + 127, 0);
      RGNOBJ::vSet((__int64)&v15, (__int64)v19);
      v6 = RGNOBJ::iCombine((__int64)&v16, (__int64)&v15, (__int64)&v17, a3);
      if ( v6 )
      {
        ++*(_DWORD *)(v16 + 76);
        *((_QWORD *)this + 20) = v16;
      }
    }
    RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v15);
    v12 = v6 == 0;
LABEL_15:
    if ( !v12 )
    {
      return v6;
    }
    goto LABEL_16;
  }
  v17 = a2;
  v16 = v3;
  if ( !v3 || *(_DWORD *)(v3 + 76) != 1 )
  {
    sizeScan = REGION_CORE::get_sizeScan((struct REGION *)((char *)a2 + 24));
    RGNMEMOBJ::RGNMEMOBJ((__int64)&v15, sizeScan);
    if ( !v15 )
    {
      return v6;
    }
    RGNOBJ::vCopy((__int64)&v15, (__int64)&v17);
    ++*(_DWORD *)(v15 + 76);
    v10 = v15;
    v11 = RGNOBJ::iComplexity((RGNOBJ *)&v15);
    *((_QWORD *)this + 20) = v10;
    v6 = v11;
    if ( !v3 )
    {
      return v6;
    }
    v12 = --*(_DWORD *)(v16 + 76) == 0;
    goto LABEL_15;
  }
  if ( (unsigned int)RGNOBJ::bCopy((__int64)&v16, (__int64)&v17) )
  {
    v8 = v16;
    v6 = RGNOBJ::iComplexity((RGNOBJ *)&v16);
    *((_QWORD *)this + 20) = v8;
  }
  return v6;
}
