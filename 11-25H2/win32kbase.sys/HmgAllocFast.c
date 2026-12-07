/*
 * XREFs of HmgAllocFast
 * Callers:
 *     ??0DCMEMOBJ@@QEAA@AEAVXDCOBJ@@@Z
 *     HmgAlloc
 * Callees:
 *     ??$GreAcquireSemaphoreCommon@$0BE@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ?AllocateObjectFast@@YAPEAXAEAUSESSION_GLOBALS@Base@Gre@@KK@Z
 *     ?GetEtwGdiHandleType@@YA?AW4EtwGdiHandleType@@E@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?HmgpAcquireHandleIndex@@YA_NAEAUSESSION_GLOBALS@Base@Gre@@PEAU_GRETHREAD@@PEAI@Z
 *     ?hSetupFast@ENTRYOBJ@@SAPEAUHOBJ__@@AEAUSESSION_GLOBALS@Base@Gre@@PEAVOBJECT@@EGI@Z
 *     ?vUnlock@?$SEMOBJ@$0BE@@@QEAAXXZ
 *     EtwTraceGdiCreateHandle
 *     FreeObject
 *     HmgDecProcessHandleCount
 *     HmgIncProcessHandleCountExFast
 *     IsUMPDGetThreadClientPIDSupported
 *     UMPDGetThreadClientPID
 */

struct HOBJ__ *__fastcall HmgAllocFast(
        struct Gre::Base::SESSION_GLOBALS *a1,
        __int64 a2,
        unsigned __int8 a3,
        unsigned __int16 a4)
{
  unsigned int v4; // r13d
  char *ObjectFast; // r15
  struct _GRETHREAD *CurrentThread; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  unsigned __int64 v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // rcx
  unsigned int v18; // edi
  __int64 v19; // r9
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  struct HOBJ__ *v23; // rbx
  unsigned int EtwGdiHandleType; // eax
  __int64 v25; // r9
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v29; // r8
  __int64 v30; // r9
  _ERESOURCE *v31[2]; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v32; // [rsp+80h] [rbp+18h] BYREF

  v4 = a3;
  ObjectFast = (char *)AllocateObjectFast(a1, a2, a3);
  if ( !ObjectFast )
  {
    return 0LL;
  }
  CurrentThread = GreGetCurrentThread();
  v13 = (unsigned __int64)CurrentThread;
  if ( CurrentThread
    && (a4 & 0x10) == 0
    && *((_QWORD *)CurrentThread + 8)
    && (int)IsUMPDGetThreadClientPIDSupported(v10, v9, v11, v12) >= 0 )
  {
    v18 = (unsigned int)UMPDGetThreadClientPID(v13, v14, v15, v16);
  }
  else
  {
    v18 = (unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC;
  }
  v31[0] = (_ERESOURCE *)(*(_QWORD *)a1 + 1512LL);
  GreAcquireSemaphoreCommon<20,void (*)(HSEMAPHORE__ *)>(v17, v31[0]);
  if ( (a4 & 8) == 0 && !(unsigned int)HmgIncProcessHandleCountExFast(a1, v18, 0) )
  {
LABEL_18:
    SEMOBJ<20>::vUnlock(v31, v20, v21);
    FreeObject(ObjectFast, v4, v29, v30);
    return 0LL;
  }
  v32 = 0;
  if ( !HmgpAcquireHandleIndex(a1, v13, &v32, v19) )
  {
    if ( (a4 & 8) == 0 )
    {
      HmgDecProcessHandleCount(v18, v20, v21, v22);
    }
    goto LABEL_18;
  }
  v23 = ENTRYOBJ::hSetupFast((GdiHandleManager **)a1, (struct OBJECT *)ObjectFast, v4, a4, v32);
  if ( (a4 & 8) != 0 )
  {
    v18 = 0;
  }
  EtwGdiHandleType = GetEtwGdiHandleType(v4);
  EtwTraceGdiCreateHandle((__int64)v23, EtwGdiHandleType, v18, v25);
  if ( (a4 & 3) != 0 )
  {
    v23 = (struct HOBJ__ *)ObjectFast;
  }
  SEMOBJ<20>::vUnlock(v31, v26, v27);
  return v23;
}
