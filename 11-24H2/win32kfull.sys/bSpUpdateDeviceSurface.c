/*
 * XREFs of ?bSpUpdateDeviceSurface@@YAHPEAU_SURFOBJ@@PEAPEAU_CLIPOBJ@@AEAVRGNOBJ@@PEAVECLIPOBJ@@@Z
 * Callers:
 *     ??0ENUMUNDERLAYS@@QEAA@PEAU_SURFOBJ@@PEAU_CLIPOBJ@@PEAU_RECTL@@@Z
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$0O@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJSHARED@$0O@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0RGNMEMOBJTMP@@QEAA@XZ
 *     ??0XDCOBJ@@QEAA@XZ
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?AcquireDcVisRgnShared@DC@@QEAA@XZ
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GrepGetGlobalLockName@@YAPEBGW4GreLockClass@@@Z
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     ?prgnVisSnap@DC@@QEBAPEAVREGION@@XZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall bSpUpdateDeviceSurface(
        struct _SURFOBJ *a1,
        struct _CLIPOBJ **a2,
        struct RGNOBJ *a3,
        struct _CLIPOBJ *a4)
{
  unsigned int v5; // ebx
  struct _GRETHREAD *CurrentThread; // rax
  Gre::Base *v9; // rcx
  struct _GRETHREAD *v10; // r14
  struct Gre::Base::SESSION_GLOBALS *v11; // rsi
  Gre::Base *v12; // rcx
  struct Gre::Base::SESSION_GLOBALS *v13; // rdi
  Gre::Base *v14; // rcx
  struct Gre::Base::SESSION_GLOBALS *v15; // rax
  unsigned int v16; // ecx
  unsigned int v17; // edx
  unsigned int v18; // eax
  __int64 v19; // rsi
  struct _GRETHREAD *v20; // rax
  struct _GRETHREAD *v21; // rdi
  __int64 v22; // r8
  int v23; // edx
  unsigned __int64 i; // rcx
  int v25; // eax
  char v26; // dl
  DC *v27; // rdi
  const wchar_t *v28; // rax
  struct _GRETHREAD *v29; // rax
  bool v30; // zf
  __int64 v32; // r13
  _QWORD *v33; // r14
  struct REGION *v34; // rax
  __int64 v35; // r10
  __int64 v36; // r9
  HDEV hdev; // rax
  const wchar_t *GlobalLockName; // rax
  struct _GRETHREAD *v39; // rax
  __int64 v40; // [rsp+20h] [rbp-60h] BYREF
  __int64 v41; // [rsp+28h] [rbp-58h] BYREF
  __int64 v42; // [rsp+30h] [rbp-50h] BYREF
  struct REGION *v43; // [rsp+38h] [rbp-48h] BYREF
  __int64 v44; // [rsp+40h] [rbp-40h] BYREF
  char v45; // [rsp+48h] [rbp-38h]
  _BYTE v46[48]; // [rsp+50h] [rbp-30h] BYREF

  v5 = 1;
  CurrentThread = GreGetCurrentThread((__int64)a1, (__int64)a2);
  v10 = CurrentThread;
  if ( !CurrentThread || (*((_DWORD *)CurrentThread + 86) & 1) == 0 || a1->iType != 1 )
  {
    return 1LL;
  }
  v11 = Gre::Base::Globals(v9);
  SEMOBJSHARED<14>::SEMOBJSHARED<14>(&v42, v11);
  v13 = Gre::Base::Globals(v12);
  v15 = Gre::Base::Globals(v14);
  v16 = *((_DWORD *)v10 + 89);
  v17 = *((_DWORD *)v15 + 1070);
  if ( v16 != v17 )
  {
    v18 = *((_DWORD *)v13 + 1070);
    if ( v17 > v18 )
    {
      if ( v16 <= v18 || v16 >= v17 )
      {
        goto LABEL_12;
      }
LABEL_11:
      v5 = 0;
      goto LABEL_12;
    }
    if ( v16 < v17 || v16 > v18 )
    {
      goto LABEL_11;
    }
  }
LABEL_12:
  GreReleaseSemaphoreCommon<14,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v42);
  if ( v5 || !a2 || !*a2 )
  {
    return v5;
  }
  v19 = *(_QWORD *)v11 + 1248LL;
  GreAcquireSemaphoreSharedInternal(v19);
  v20 = GreGetCurrentThreadCrossSessionCheck();
  v21 = v20;
  if ( v20 )
  {
    v22 = *(_QWORD *)v20;
    if ( (*(_QWORD *)v20 & 0xFFFFFFFFFFFFF800uLL) != 0 && (*(_QWORD *)v20 & 0x800LL) == 0 )
    {
      v23 = 37;
      for ( i = 0LL; i < 0x40; ++i )
      {
        v25 = i;
        if ( !_bittest64(&v22, i) )
        {
          v25 = v23;
        }
        v23 = v25;
      }
      if ( v25 > 11 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(i, (unsigned int)v25);
      }
    }
    v26 = *((_BYTE *)v21 + 19);
    *((_BYTE *)v21 + 19) = v26 + 1;
    if ( !v26 )
    {
      *(_QWORD *)v21 |= 0x800uLL;
    }
  }
  XDCOBJ::XDCOBJ((XDCOBJ *)v46);
  v27 = (DC *)*((_QWORD *)v10 + 37);
  if ( v27 )
  {
    v32 = (__int64)*a2;
    v33 = (_QWORD *)((unsigned __int64)&(*a2)[2].rclBounds.top & -(__int64)(*a2 != 0LL));
    DC::AcquireDcVisRgnShared(v27, (__int64)&v44);
    v41 = *((_QWORD *)v27 + 142);
    v34 = DC::prgnVisSnap(v27);
    v43 = v34;
    if ( !v35 || !v34 )
    {
      goto LABEL_47;
    }
    if ( !(unsigned int)RGNOBJ::bEqual((__int64)&v43, (__int64)&v41) )
    {
      if ( !*(_QWORD *)a3 )
      {
LABEL_47:
        if ( v45 )
        {
          CPushLock::ReleaseLock((CPushLock *)(v44 + 1112));
        }
        GlobalLockName = GrepGetGlobalLockName(11);
        EtwTraceGreLockReleaseSemaphore((__int64)GlobalLockName, v19);
        v39 = GreGetCurrentThreadCrossSessionCheck();
        if ( v39 )
        {
          v30 = (*((_BYTE *)v39 + 19))-- == 1;
          if ( v30 )
          {
            *(_QWORD *)v39 &= ~0x800uLL;
          }
          if ( !*(_QWORD *)v39 )
          {
            GrepOnAllLocksReleased();
          }
        }
        GreReleaseSemaphoreSharedInternal(v19);
        return v5;
      }
      if ( *(_QWORD *)a3 != *v33 )
      {
        if ( (unsigned int)RGNOBJ::bCopy((__int64)a3, (__int64)&v41) )
        {
          RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v40);
          if ( v40 )
          {
            if ( (*(_DWORD *)(*((_QWORD *)v27 + 6) + 40LL) & 0x20000) != 0 )
            {
              hdev = a1->hdev;
              LODWORD(v42) = -*((_DWORD *)hdev + 644);
              HIDWORD(v42) = -*((_DWORD *)hdev + 645);
              RGNOBJ::bOffset((__int64)a3, (__int64)&v42);
            }
            LOBYTE(v36) = 8;
            if ( (unsigned int)RGNOBJ::bMerge((__int64)&v40, (__int64)v33, (__int64)a3, v36) )
            {
              if ( (unsigned int)RGNOBJ::iComplexity((RGNOBJ *)&v40) != 1 )
              {
                RGNOBJ::vSwap((__int64)&v40, (__int64)a3);
                XCLIPOBJ::vSetup((__int64)a4, *(_QWORD *)a3, v32 + 4, 1LL);
                if ( !ERECTL::bEmpty((ERECTL *)&a4->rclBounds) )
                {
                  *a2 = a4;
                  v5 = 1;
                }
              }
            }
          }
          RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v40);
        }
        goto LABEL_47;
      }
    }
    v5 = 1;
    goto LABEL_47;
  }
  v28 = GrepGetGlobalLockName(11);
  EtwTraceGreLockReleaseSemaphore((__int64)v28, v19);
  v29 = GreGetCurrentThreadCrossSessionCheck();
  if ( v29 )
  {
    v30 = (*((_BYTE *)v29 + 19))-- == 1;
    if ( v30 )
    {
      *(_QWORD *)v29 &= ~0x800uLL;
    }
    if ( !*(_QWORD *)v29 )
    {
      GrepOnAllLocksReleased();
    }
  }
  GreReleaseSemaphoreSharedInternal(v19);
  return 1LL;
}
