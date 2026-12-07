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
  __int64 v6; // rcx
  struct _GRETHREAD *v7; // rdi
  __int64 v8; // rsi
  __int64 v9; // r8
  unsigned int v10; // eax
  __int64 v11; // rcx
  unsigned int v12; // edx
  __int64 v13; // rsi
  __int64 v14; // r8
  DC *v15; // rdi
  CLIPOBJ *v17; // r12
  struct RGNOBJ *v18; // r15
  struct REGION *v19; // rax
  __int64 v20; // r8
  __int64 v21; // r10
  struct REGION *v22; // rax
  const struct REGION_CORE *v23; // r9
  HDEV hdev; // rax
  struct REGION *v25; // rdx
  _QWORD *v26; // rdi
  struct _POINTL v27; // [rsp+20h] [rbp-40h] BYREF
  __int64 v28; // [rsp+28h] [rbp-38h] BYREF
  char v29; // [rsp+30h] [rbp-30h]
  _BYTE v30[40]; // [rsp+38h] [rbp-28h] BYREF
  struct REGION *v31; // [rsp+B0h] [rbp+50h] BYREF
  ULONG_PTR v32; // [rsp+B8h] [rbp+58h] BYREF

  v3 = 1;
  CurrentThread = GreGetCurrentThread();
  v7 = CurrentThread;
  if ( !CurrentThread || (*((_DWORD *)CurrentThread + 86) & 1) == 0 || pso->iType != 1 )
  {
    return 1;
  }
  v8 = *(_QWORD *)(W32GetSessionState(v6) + 88);
  SEMOBJSHARED<14>::SEMOBJSHARED<14>((HSEMAPHORE *)&v31, (_QWORD *)v8);
  v10 = *((_DWORD *)v7 + 89);
  v11 = *(unsigned int *)(v8 + 4284);
  if ( v10 != (_DWORD)v11 )
  {
    v12 = *(_DWORD *)(v8 + 4280);
    if ( (unsigned int)v11 > v12 )
    {
      if ( v10 <= v12 || v10 >= (unsigned int)v11 )
      {
        goto LABEL_12;
      }
LABEL_11:
      v3 = 0;
      goto LABEL_12;
    }
    if ( v10 < (unsigned int)v11 || v10 > v12 )
    {
      goto LABEL_11;
    }
  }
LABEL_12:
  GreReleaseSemaphoreCommon<14,void (*)(HSEMAPHORE__ *)>(v11, (_ERESOURCE *)v31, v9);
  if ( !v3 && ppco && *ppco )
  {
    v13 = *(_QWORD *)v8 + 1248LL;
    GreAcquireSemaphoreCommon<11,void (*)(HSEMAPHORE__ *)>((void (__fastcall *)(__int64))EngAcquireSemaphoreShared, v13);
    XDCOBJ::XDCOBJ((XDCOBJ *)v30);
    v15 = (DC *)*((_QWORD *)v7 + 37);
    if ( !v15 )
    {
      GreReleaseSemaphoreCommon<11,void (*)(HSEMAPHORE__ *)>(
        (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
        v13,
        v14);
      return 1;
    }
    v17 = *ppco;
    v18 = (struct RGNOBJ *)((unsigned __int64)&(*ppco)[2].rclBounds.top & -(__int64)(*ppco != 0LL));
    DC::AcquireDcVisRgnShared(v15, (__int64)&v28);
    v32 = *((_QWORD *)v15 + 142);
    v19 = DC::prgnVisSnap(v15);
    v31 = v19;
    if ( !v21 || !v19 )
    {
      goto LABEL_36;
    }
    if ( (unsigned int)RGNOBJ::bEqual((RGNOBJ *)&v31, (struct RGNOBJ *)&v32) )
    {
      goto LABEL_26;
    }
    if ( !*((_QWORD *)v15 + 147) )
    {
      RGNMEMOBJ::RGNMEMOBJ((RGNMEMOBJ *)&v31);
      if ( v31 )
      {
        *((_QWORD *)v15 + 147) = v31;
      }
    }
    v22 = (struct REGION *)*((_QWORD *)v15 + 147);
    v31 = v22;
    if ( !v22 )
    {
      goto LABEL_36;
    }
    if ( v22 == *(struct REGION **)v18 )
    {
LABEL_26:
      v3 = 1;
    }
    else if ( RGNOBJ::bCopy((RGNOBJ *)&v31, (struct RGNOBJ *)&v32) )
    {
      *((_QWORD *)v15 + 147) = v31;
      RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v32);
      if ( v32 )
      {
        if ( (*(_DWORD *)(*((_QWORD *)v15 + 6) + 40LL) & 0x20000) != 0 )
        {
          hdev = pso->hdev;
          v27.x = -*((_DWORD *)hdev + 644);
          v27.y = -*((_DWORD *)hdev + 645);
          RGNOBJ::bOffset((int **)&v31, &v27);
        }
        LOBYTE(v23) = 8;
        if ( (unsigned int)RGNOBJ::bMerge((RGNOBJ *)&v32, v18, (struct RGNOBJ *)&v31, v23) )
        {
          if ( (unsigned int)RGNOBJ::iComplexity((RGNOBJ *)&v32) != 1 )
          {
            RGNOBJ::vSwap((RGNOBJ *)&v32, (struct RGNOBJ *)&v31);
            v25 = v31;
            *((_QWORD *)v15 + 147) = v31;
            v26 = (_QWORD *)((char *)v15 + 1920);
            XCLIPOBJ::vSetup((XCLIPOBJ *)v26, v25, (const struct ERECTL *)&v17->rclBounds, 1);
            if ( !ERECTL::bEmpty((ERECTL *)((char *)v26 + 4)) )
            {
              *ppco = (CLIPOBJ *)v26;
              v3 = 1;
            }
          }
        }
      }
      RGNMEMOBJTMP::~RGNMEMOBJTMP(&v32);
    }
LABEL_36:
    if ( v29 )
    {
      CPushLock::ReleaseLock((PULONG_PTR)(v28 + 1112));
    }
    GreReleaseSemaphoreCommon<11,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v13,
      v20);
  }
  return v3;
}
