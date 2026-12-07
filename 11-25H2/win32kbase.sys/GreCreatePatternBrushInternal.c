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

struct HOBJ__ *__fastcall GreCreatePatternBrushInternal(HBITMAP a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // edi
  unsigned int v6; // r14d
  struct HOBJ__ *v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rax
  ULONG v12; // ecx
  __int64 v13; // r8
  int v15; // r8d
  int v16; // edx
  HBITMAP Clone; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rax
  BOOL v21; // r9d
  __int64 v22; // r9
  __int64 v23; // [rsp+40h] [rbp-C0h] BYREF
  _OWORD v24[2]; // [rsp+48h] [rbp-B8h] BYREF
  struct _BASEOBJECT *v25; // [rsp+68h] [rbp-98h]
  struct _BASEOBJECT *v26; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v27[4]; // [rsp+80h] [rbp-80h] BYREF
  int v28; // [rsp+A0h] [rbp-60h]
  _BYTE v29[96]; // [rsp+B0h] [rbp-50h] BYREF

  v5 = a3;
  v6 = a2;
  v7 = 0LL;
  SEMOBJSHARED<1>::SEMOBJSHARED<1>((HSEMAPHORE *)&v23, a2, a3, a4);
  memset(v24, 0, sizeof(v24));
  PushThreadGuardedObject(
    v24,
    (__int64)v24,
    (__int64)UnexpectedThreadTerminationHandler<COLORSPACEREF>::OnUnexpectedThreadTerminationStatic);
  LOBYTE(v8) = 5;
  v11 = HmgShareLockCheck((__int64)a1, v8, v9, v10);
  v25 = (struct _BASEOBJECT *)v11;
  if ( !v11 )
  {
    v12 = 6;
LABEL_3:
    EngSetLastError(v12);
    goto LABEL_4;
  }
  if ( (*(_DWORD *)(v11 + 112) & 0x4000000) == 0 )
  {
    v12 = 87;
    goto LABEL_3;
  }
  ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((ThreadRestrictNewHandlesRegion *)v29);
  if ( v5 )
  {
    v16 = 8;
    v15 = 8;
  }
  else
  {
    v15 = 0;
    v16 = 0;
  }
  Clone = (HBITMAP)hbmCreateClone(v25, v16, v15);
  if ( Clone )
  {
    v20 = *((_QWORD *)v25 + 16);
    v21 = v20 && (*(_DWORD *)(v20 + 24) & 0x2000) != 0;
    BRUSHMEMOBJ::BRUSHMEMOBJ((BRUSHMEMOBJ *)&v26, Clone, a1, v21, 0, 0x40u, v6);
    if ( v26 )
    {
      v7 = *(struct HOBJ__ **)v26;
      v28 = 1;
      HmgDecrementShareReferenceCountEx(v26, 0LL);
      if ( !v28 )
      {
        bDeleteBrush(*(struct HOBJ__ **)v26, 0LL, 0LL, v22);
      }
      v26 = 0LL;
    }
    PopThreadGuardedObject(v27);
  }
  ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion(
    (ThreadRestrictNewHandlesRegion *)v29,
    (__int64)Clone,
    v18,
    v19);
LABEL_4:
  if ( v25 )
  {
    HmgDecrementShareReferenceCountEx(v25, 0LL);
  }
  PopThreadGuardedObject(v24);
  GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
    (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
    v23,
    v13);
  return v7;
}
