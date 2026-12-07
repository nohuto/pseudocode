/*
 * XREFs of EngUpdateDeviceSurface
 * Callers:
 *     <none>
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$0L@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$0L@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$0O@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJSHARED@$0O@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0RGNMEMOBJ@@QEAA@XZ
 *     ??0RGNMEMOBJTMP@@QEAA@XZ
 *     ??0XDCOBJ@@QEAA@XZ
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?AcquireDcVisRgnShared@DC@@QEAA@XZ
 *     ?bCopy@RGNOBJ@@QEAAHAEAV1@@Z
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bEqual@RGNOBJ@@QEAAHAEAV1@@Z
 *     ?bMerge@RGNOBJ@@QEAAHAEAV1@0E@Z
 *     ?bOffset@RGNOBJ@@QEAAHPEBU_POINTL@@@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     ?prgnVisSnap@DC@@QEBAPEAVREGION@@XZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?vSetup@XCLIPOBJ@@QEAAXPEAVREGION@@AEBVERECTL@@H@Z
 *     ?vSwap@RGNOBJ@@QEAAXPEAV1@@Z
 */

BOOL __stdcall EngUpdateDeviceSurface(SURFOBJ *pso, CLIPOBJ **ppco)
{
  BOOL v3; // ebx
  struct _GRETHREAD *CurrentThread; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  struct _GRETHREAD *v10; // rdi
  __int64 v11; // rsi
  __int64 v12; // r8
  unsigned int v13; // eax
  __int64 v14; // rcx
  unsigned int v15; // edx
  __int64 v16; // rsi
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // r8
  DC *v21; // rdi
  CLIPOBJ *v23; // r12
  struct RGNOBJ *v24; // r15
  struct REGION *v25; // rax
  __int64 v26; // r8
  __int64 v27; // r10
  __int64 v28; // rdx
  __int64 v29; // r9
  struct REGION *v30; // rax
  __int64 v31; // rdx
  __int64 v32; // r9
  const struct REGION_CORE *v33; // r9
  HDEV hdev; // rax
  struct REGION *v35; // rdx
  _QWORD *v36; // rdi
  struct _POINTL v37; // [rsp+20h] [rbp-40h] BYREF
  __int64 v38; // [rsp+28h] [rbp-38h] BYREF
  char v39; // [rsp+30h] [rbp-30h]
  _BYTE v40[40]; // [rsp+38h] [rbp-28h] BYREF
  struct REGION *v41; // [rsp+B0h] [rbp+50h] BYREF
  ULONG_PTR v42; // [rsp+B8h] [rbp+58h] BYREF

  v3 = 1;
  CurrentThread = GreGetCurrentThread();
  v10 = CurrentThread;
  if ( !CurrentThread || (*((_DWORD *)CurrentThread + 86) & 1) == 0 || pso->iType != 1 )
  {
    return 1;
  }
  v11 = *(_QWORD *)(W32GetSessionState(v7, v6, v8, v9) + 88);
  SEMOBJSHARED<14>::SEMOBJSHARED<14>((HSEMAPHORE *)&v41, (_QWORD *)v11);
  v13 = *((_DWORD *)v10 + 89);
  v14 = *(unsigned int *)(v11 + 4284);
  if ( v13 != (_DWORD)v14 )
  {
    v15 = *(_DWORD *)(v11 + 4280);
    if ( (unsigned int)v14 > v15 )
    {
      if ( v13 <= v15 || v13 >= (unsigned int)v14 )
      {
        goto LABEL_12;
      }
LABEL_11:
      v3 = 0;
      goto LABEL_12;
    }
    if ( v13 < (unsigned int)v14 || v13 > v15 )
    {
      goto LABEL_11;
    }
  }
LABEL_12:
  GreReleaseSemaphoreCommon<14,void (*)(HSEMAPHORE__ *)>(v14, (_ERESOURCE *)v41, v12);
  if ( !v3 && ppco && *ppco )
  {
    v16 = *(_QWORD *)v11 + 1248LL;
    GreAcquireSemaphoreCommon<11,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))EngAcquireSemaphoreShared, v16);
    XDCOBJ::XDCOBJ((XDCOBJ *)v40, v17, v18, v19);
    v21 = (DC *)*((_QWORD *)v10 + 37);
    if ( !v21 )
    {
      GreReleaseSemaphoreCommon<11,void (*)(HSEMAPHORE__ *)>(
        (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
        v16,
        v20);
      return 1;
    }
    v23 = *ppco;
    v24 = (struct RGNOBJ *)((unsigned __int64)&(*ppco)[2].rclBounds.top & -(__int64)(*ppco != 0LL));
    DC::AcquireDcVisRgnShared(v21, (__int64)&v38);
    v42 = *((_QWORD *)v21 + 142);
    v25 = DC::prgnVisSnap(v21);
    v41 = v25;
    if ( !v27 || !v25 )
    {
      goto LABEL_36;
    }
    if ( (unsigned int)RGNOBJ::bEqual((RGNOBJ *)&v41, (struct RGNOBJ *)&v42) )
    {
      goto LABEL_26;
    }
    if ( !*((_QWORD *)v21 + 147) )
    {
      RGNMEMOBJ::RGNMEMOBJ((RGNMEMOBJ *)&v41, v28, v26, v29);
      if ( v41 )
      {
        *((_QWORD *)v21 + 147) = v41;
      }
    }
    v30 = (struct REGION *)*((_QWORD *)v21 + 147);
    v41 = v30;
    if ( !v30 )
    {
      goto LABEL_36;
    }
    if ( v30 == *(struct REGION **)v24 )
    {
LABEL_26:
      v3 = 1;
    }
    else if ( RGNOBJ::bCopy((RGNOBJ *)&v41, (struct RGNOBJ *)&v42) )
    {
      *((_QWORD *)v21 + 147) = v41;
      RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v42, v31, v26, v32);
      if ( v42 )
      {
        if ( (*(_DWORD *)(*((_QWORD *)v21 + 6) + 40LL) & 0x20000) != 0 )
        {
          hdev = pso->hdev;
          v37.x = -*((_DWORD *)hdev + 644);
          v37.y = -*((_DWORD *)hdev + 645);
          RGNOBJ::bOffset((int **)&v41, &v37);
        }
        LOBYTE(v33) = 8;
        if ( (unsigned int)RGNOBJ::bMerge((RGNOBJ *)&v42, v24, (struct RGNOBJ *)&v41, v33) )
        {
          if ( (unsigned int)RGNOBJ::iComplexity((RGNOBJ *)&v42) != 1 )
          {
            RGNOBJ::vSwap((RGNOBJ *)&v42, (struct RGNOBJ *)&v41);
            v35 = v41;
            *((_QWORD *)v21 + 147) = v41;
            v36 = (_QWORD *)((char *)v21 + 1920);
            XCLIPOBJ::vSetup((XCLIPOBJ *)v36, v35, (const struct ERECTL *)&v23->rclBounds, 1);
            if ( !ERECTL::bEmpty((ERECTL *)((char *)v36 + 4)) )
            {
              *ppco = (CLIPOBJ *)v36;
              v3 = 1;
            }
          }
        }
      }
      RGNMEMOBJTMP::~RGNMEMOBJTMP(&v42);
    }
LABEL_36:
    if ( v39 )
    {
      CPushLock::ReleaseLock((PULONG_PTR)(v38 + 1112));
    }
    GreReleaseSemaphoreCommon<11,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v16,
      v26);
  }
  return v3;
}
