/*
 * XREFs of ?bSetDefaultRegion@DC@@QEAAHXZ
 * Callers:
 *     ?bMakeInfoDC@DC@@QEAAHH@Z
 *     ?GrepRestoreDCOBJ@@YAHAEAVXDCOBJ@@H@Z
 *     ?GrepSelectBitmap@@YA?AVGSBResult@@AEAVXDCOBJ@@PEAUHBITMAP__@@W4GSBOptions@@@Z
 *     ?ResetOrg@@YAXPEAUHRGN__@@PEAUtagDCE@@H@Z
 *     GreCreateDisplayDC
 *     GreSelectVisRgn
 *     GreSelectVisRgnShared
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@XZ
 *     ??XERECTL@@QEAAAEAV0@AEBU_RECTL@@@Z
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?bDpiScaledSurface@DC@@QEBAHXZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?vInitialize@RGNMEMOBJ@@QEAAXK@Z
 *     ?vReleaseRao@DC@@QEAAXXZ
 *     ?vSet@RGNOBJ@@QEAAXQEBU_RECTL@@@Z
 *     ?vStamp@REGION@@AEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall DC::bSetDefaultRegion(DC *this)
{
  __int64 v2; // rcx
  __int64 v3; // rbx
  _DWORD *v4; // rdi
  bool v5; // zf
  __int64 v6; // r8
  __int64 v7; // r14
  __int64 v8; // rax
  LONG left; // eax
  char *v10; // rcx
  char *v11; // rax
  int v12; // edx
  __int64 result; // rax
  __int64 v14; // rdi
  __int64 v15; // rax
  int v16; // edx
  int *v17; // rcx
  int v18; // eax
  __int64 v19; // [rsp+20h] [rbp-30h] BYREF
  int v20; // [rsp+28h] [rbp-28h]
  int v21; // [rsp+2Ch] [rbp-24h]
  __int64 v22; // [rsp+30h] [rbp-20h] BYREF
  _RECTL v23; // [rsp+38h] [rbp-18h] BYREF

  DC::vReleaseRao(this);
  if ( (unsigned int)DC::bDpiScaledSurface(this) )
  {
    v3 = *(_QWORD *)((char *)this + 532);
  }
  else
  {
    v3 = *((_QWORD *)this + 64);
  }
  v23.left = 0;
  v23.top = 0;
  v4 = (_DWORD *)*((_QWORD *)this + 6);
  v5 = *((_QWORD *)this + 62) == 0LL;
  v19 = v3;
  *(_QWORD *)&v23.right = v3;
  if ( !v5 )
  {
    SEMOBJSHARED<1>::SEMOBJSHARED<1>((HSEMAPHORE *)&v22);
    if ( (v4[10] & 0x8000) != 0 )
    {
      v15 = *((_QWORD *)this + 62);
      v16 = *(_DWORD *)(v15 + 56);
      v17 = (int *)(v15 + 60);
      if ( v16 < (int)v3 || *v17 < SHIDWORD(v19) )
      {
        v18 = *v17;
        v19 = 0LL;
        v20 = v16;
        v21 = v18;
        ERECTL::operator*=(&v23.left, (int *)&v19);
      }
    }
    if ( (v4[10] & 0x20000) != 0 && *(int *)(*((_QWORD *)this + 62) + 112LL) < 0 )
    {
      v23.left += v4[644];
      v23.right += v4[644];
      v23.top += v4[645];
      v23.bottom += v4[645];
    }
    GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v22,
      v6);
  }
  v7 = *(_QWORD *)(W32GetSessionState(v2) + 88);
  CPushLock::AcquireLockExclusive((PULONG_PTR)this + 139);
  v8 = *((_QWORD *)this + 142);
  if ( !v8 || v8 == *(_QWORD *)(v7 + 4160) )
  {
    v19 = 0LL;
    RGNMEMOBJ::vInitialize((RGNMEMOBJ *)&v19, 0x70u);
    v14 = v19;
    if ( !v19 )
    {
      *((_QWORD *)this + 142) = *(_QWORD *)(v7 + 4160);
      CPushLock::ReleaseLock((PULONG_PTR)this + 139);
      return 0LL;
    }
    RGNOBJ::vSet((RGNOBJ *)&v19, &v23);
    *((_QWORD *)this + 142) = v14;
  }
  else
  {
    v22 = *((_QWORD *)this + 142);
    RGNOBJ::vSet((RGNOBJ *)&v22, &v23);
  }
  REGION::vStamp(*((REGION **)this + 142));
  CPushLock::ReleaseLock((PULONG_PTR)this + 139);
  left = v23.left;
  v10 = (char *)this + 1016;
  *((_DWORD *)this + 254) = 0;
  *((_DWORD *)this + 255) = 0;
  *((_DWORD *)this + 258) = 0;
  *((_DWORD *)this + 259) = 0;
  *((_QWORD *)this + 130) = v3;
  *((_DWORD *)this + 250) = left;
  *((_DWORD *)this + 251) = v23.top;
  *((_DWORD *)this + 252) = v23.right;
  *((_DWORD *)this + 253) = v23.bottom;
  v11 = (char *)this + 1024;
  if ( (*((_DWORD *)this + 10) & 1) == 0 )
  {
    v11 = (char *)this + 1016;
  }
  v12 = *((_DWORD *)v11 + 1);
  if ( (*((_DWORD *)this + 10) & 1) != 0 )
  {
    v10 = (char *)this + 1024;
  }
  result = 1LL;
  *((_DWORD *)this + 298) = *(_DWORD *)v10;
  *((_DWORD *)this + 299) = v12;
  return result;
}
