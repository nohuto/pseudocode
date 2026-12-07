/*
 * XREFs of GreCreatePatternBrushInternal
 * Callers:
 *     bInitBRUSHOBJ
 *     GreCreatePatternBrush
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@XZ
 *     ??0BRUSHMEMOBJ@@QEAA@PEAUHBITMAP__@@0HKKH@Z
 *     ??0ThreadRestrictNewHandlesRegion@@QEAA@XZ
 *     ??1ThreadRestrictNewHandlesRegion@@QEAA@XZ
 *     ?hbmCreateClone@@YAPEAUHBITMAP__@@PEAVSURFACE@@KK@Z
 *     __security_check_cookie
 *     bDeleteBrush
 *     EngSetLastError
 *     HmgDecrementShareReferenceCountEx
 *     HmgShareLockCheck
 *     PopThreadGuardedObject
 *     PushThreadGuardedObject
 */

struct HOBJ__ *__fastcall GreCreatePatternBrushInternal(HBITMAP a1, int a2, int a3)
{
  struct HOBJ__ *v6; // rbx
  __int64 v7; // rax
  ULONG v8; // ecx
  __int64 v9; // r8
  int v11; // r8d
  int v12; // edx
  HBITMAP Clone; // rdx
  __int64 v14; // rax
  BOOL v15; // r9d
  __int64 v16; // [rsp+40h] [rbp-C0h] BYREF
  _OWORD v17[2]; // [rsp+48h] [rbp-B8h] BYREF
  struct _BASEOBJECT *v18; // [rsp+68h] [rbp-98h]
  struct _BASEOBJECT *v19; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v20[4]; // [rsp+80h] [rbp-80h] BYREF
  int v21; // [rsp+A0h] [rbp-60h]
  _BYTE v22[96]; // [rsp+B0h] [rbp-50h] BYREF

  v6 = 0LL;
  SEMOBJSHARED<1>::SEMOBJSHARED<1>((HSEMAPHORE *)&v16);
  memset(v17, 0, sizeof(v17));
  PushThreadGuardedObject(
    v17,
    (__int64)v17,
    (__int64)UnexpectedThreadTerminationHandler<COLORSPACEREF>::OnUnexpectedThreadTerminationStatic);
  v7 = HmgShareLockCheck((__int64)a1, 5);
  v18 = (struct _BASEOBJECT *)v7;
  if ( !v7 )
  {
    v8 = 6;
LABEL_3:
    EngSetLastError(v8);
    goto LABEL_4;
  }
  if ( (*(_DWORD *)(v7 + 112) & 0x4000000) == 0 )
  {
    v8 = 87;
    goto LABEL_3;
  }
  ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((ThreadRestrictNewHandlesRegion *)v22);
  if ( a3 )
  {
    v12 = 8;
    v11 = 8;
  }
  else
  {
    v11 = 0;
    v12 = 0;
  }
  Clone = (HBITMAP)hbmCreateClone(v18, v12, v11);
  if ( Clone )
  {
    v14 = *((_QWORD *)v18 + 16);
    v15 = v14 && (*(_DWORD *)(v14 + 24) & 0x2000) != 0;
    BRUSHMEMOBJ::BRUSHMEMOBJ((BRUSHMEMOBJ *)&v19, Clone, a1, v15, 0, 0x40u, a2);
    if ( v19 )
    {
      v6 = *(struct HOBJ__ **)v19;
      v21 = 1;
      HmgDecrementShareReferenceCountEx(v19, 0LL);
      if ( !v21 )
      {
        bDeleteBrush(*(struct HOBJ__ **)v19, 0, 0);
      }
      v19 = 0LL;
    }
    PopThreadGuardedObject(v20);
  }
  ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((ThreadRestrictNewHandlesRegion *)v22);
LABEL_4:
  if ( v18 )
  {
    HmgDecrementShareReferenceCountEx(v18, 0LL);
  }
  PopThreadGuardedObject(v17);
  GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
    (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
    v16,
    v9);
  return v6;
}
