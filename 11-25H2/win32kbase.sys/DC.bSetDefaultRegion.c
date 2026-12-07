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
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rbx
  _DWORD *v7; // rdi
  bool v8; // zf
  __int64 v9; // r8
  __int64 v10; // r14
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  LONG left; // eax
  char *v18; // rcx
  char *v19; // rax
  int v20; // edx
  __int64 result; // rax
  __int64 v22; // rdi
  __int64 v23; // rax
  int v24; // edx
  int *v25; // rcx
  int v26; // eax
  __int64 v27; // [rsp+20h] [rbp-30h] BYREF
  int v28; // [rsp+28h] [rbp-28h]
  int v29; // [rsp+2Ch] [rbp-24h]
  __int64 v30; // [rsp+30h] [rbp-20h] BYREF
  _RECTL v31; // [rsp+38h] [rbp-18h] BYREF

  DC::vReleaseRao(this);
  if ( (unsigned int)DC::bDpiScaledSurface(this) )
  {
    v6 = *(_QWORD *)((char *)this + 532);
  }
  else
  {
    v6 = *((_QWORD *)this + 64);
  }
  v31.left = 0;
  v31.top = 0;
  v7 = (_DWORD *)*((_QWORD *)this + 6);
  v8 = *((_QWORD *)this + 62) == 0LL;
  v27 = v6;
  *(_QWORD *)&v31.right = v6;
  if ( !v8 )
  {
    SEMOBJSHARED<1>::SEMOBJSHARED<1>((HSEMAPHORE *)&v30, v2, v4, v5);
    if ( (v7[10] & 0x8000) != 0 )
    {
      v23 = *((_QWORD *)this + 62);
      v24 = *(_DWORD *)(v23 + 56);
      v25 = (int *)(v23 + 60);
      if ( v24 < (int)v6 || *v25 < SHIDWORD(v27) )
      {
        v26 = *v25;
        v27 = 0LL;
        v28 = v24;
        v29 = v26;
        ERECTL::operator*=(&v31.left, (int *)&v27);
      }
    }
    if ( (v7[10] & 0x20000) != 0 && *(int *)(*((_QWORD *)this + 62) + 112LL) < 0 )
    {
      v31.left += v7[644];
      v31.right += v7[644];
      v31.top += v7[645];
      v31.bottom += v7[645];
    }
    GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v30,
      v9);
  }
  v10 = *(_QWORD *)(W32GetSessionState(v3, v2, v4, v5) + 88);
  CPushLock::AcquireLockExclusive((PULONG_PTR)this + 139);
  v13 = *((_QWORD *)this + 142);
  if ( !v13 || v13 == *(_QWORD *)(v10 + 4160) )
  {
    v27 = 0LL;
    RGNMEMOBJ::vInitialize((RGNMEMOBJ *)&v27, 112LL, v11, v12);
    v22 = v27;
    if ( !v27 )
    {
      *((_QWORD *)this + 142) = *(_QWORD *)(v10 + 4160);
      CPushLock::ReleaseLock((PULONG_PTR)this + 139);
      return 0LL;
    }
    RGNOBJ::vSet((RGNOBJ *)&v27, &v31);
    *((_QWORD *)this + 142) = v22;
  }
  else
  {
    v30 = *((_QWORD *)this + 142);
    RGNOBJ::vSet((RGNOBJ *)&v30, &v31);
  }
  REGION::vStamp(*((REGION **)this + 142), v14, v15, v16);
  CPushLock::ReleaseLock((PULONG_PTR)this + 139);
  left = v31.left;
  v18 = (char *)this + 1016;
  *((_DWORD *)this + 254) = 0;
  *((_DWORD *)this + 255) = 0;
  *((_DWORD *)this + 258) = 0;
  *((_DWORD *)this + 259) = 0;
  *((_QWORD *)this + 130) = v6;
  *((_DWORD *)this + 250) = left;
  *((_DWORD *)this + 251) = v31.top;
  *((_DWORD *)this + 252) = v31.right;
  *((_DWORD *)this + 253) = v31.bottom;
  v19 = (char *)this + 1024;
  if ( (*((_DWORD *)this + 10) & 1) == 0 )
  {
    v19 = (char *)this + 1016;
  }
  v20 = *((_DWORD *)v19 + 1);
  if ( (*((_DWORD *)this + 10) & 1) != 0 )
  {
    v18 = (char *)this + 1024;
  }
  result = 1LL;
  *((_DWORD *)this + 298) = *(_DWORD *)v18;
  *((_DWORD *)this + 299) = v20;
  return result;
}
