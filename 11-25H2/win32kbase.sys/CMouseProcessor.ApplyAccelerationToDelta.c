/*
 * XREFs of ?ApplyAccelerationToDelta@CMouseProcessor@@AEAAXJJUtagPOINT@@_NPEAU_SUBPIXELS@@PEAJ3@Z
 * Callers:
 *     ?GetMouseCoordinateRelative@CMouseProcessor@@AEAAXJJPEAUtagPOINT@@PEAU_SUBPIXELS@@_K2W4GetMouseCoordinateOptions@@@Z
 *     ?PrepareDataForIntercept@CMouseProcessor@@AEAAXAEBVMouseInputDataEx@1@_NPEAU_MouseInterceptorData@@@Z
 * Callees:
 *     ?Accelerate@CDeviceAcceleration@@QEAAXPEAH0PEAU_SUBPIXELS@@@Z
 *     GetNormalizedMouseSensitivityFactor
 *     rand
 */

void __fastcall CMouseProcessor::ApplyAccelerationToDelta(
        CMouseProcessor *this,
        __int64 a2,
        int a3,
        struct tagPOINT a4,
        bool a5,
        struct _SUBPIXELS *a6,
        int *a7,
        int *a8)
{
  LONG x; // ebx
  int v9; // edi
  int v10; // esi
  CMouseProcessor *v11; // r14
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  struct _SUBPIXELS *v15; // r9
  CDeviceAcceleration *v16; // rcx
  __int64 UserSessionState; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r13
  _QWORD **v25; // r12
  __int64 v26; // r15
  _QWORD *i; // rdx
  _QWORD *v28; // rcx
  LONG *v29; // rax
  __int64 v30; // rdx
  int NormalizedMouseSensitivityFactor; // eax
  int v32; // r8d
  int v33; // edx
  int v34; // ecx
  int v35; // edx
  struct _SUBPIXELS *v36; // rbx
  int v37; // edx
  int v38; // eax
  __int64 v39; // [rsp+20h] [rbp-10h]
  __int64 v40; // [rsp+28h] [rbp-8h] BYREF
  int v41; // [rsp+78h] [rbp+48h] BYREF
  int v42; // [rsp+80h] [rbp+50h] BYREF
  struct tagPOINT v43; // [rsp+88h] [rbp+58h]

  v43 = a4;
  v42 = a3;
  v41 = a2;
  x = a4.x;
  v9 = a3;
  v10 = a2;
  v11 = this;
  if ( a5 )
  {
    if ( *(_BYTE *)(*(_QWORD *)(W32GetUserSessionState(this, a2) + 17392) + 112LL)
      || (this = (CMouseProcessor *)*(unsigned int *)(W32GetUserSessionState(this, a2) + 17832),
          ((unsigned __int8)this & 0x40) == 0) )
    {
      UserSessionState = W32GetUserSessionState(this, a2);
      v15 = (struct _SUBPIXELS *)&v40;
      v16 = *(CDeviceAcceleration **)(UserSessionState + 17416);
      goto LABEL_4;
    }
  }
  v13 = *(_QWORD *)(W32GetUserSessionState(this, a2) + 17392);
  if ( *(_BYTE *)(v13 + 112) )
  {
    v14 = W32GetUserSessionState(v13, v12);
    v15 = a6;
    v16 = *(CDeviceAcceleration **)(v14 + 17392);
LABEL_4:
    CDeviceAcceleration::Accelerate(v16, &v41, &v42, v15);
    v9 = v42;
    v10 = v41;
    goto LABEL_5;
  }
  v40 = W32GetUserSessionState(v13, v12);
  ExEnterCriticalRegionAndAcquireResourceShared(*(PERESOURCE *)(v40 + 19832));
  v39 = W32GetUserSessionState(v19, v18);
  ExEnterCriticalRegionAndAcquireResourceShared(*(PERESOURCE *)(v39 + 19832));
  v22 = *(_QWORD *)(W32GetUserSessionState(v21, v20) + 19824);
  v23 = *(_QWORD *)(v22 + 24);
  if ( !v23 )
  {
    v23 = v22 + 32;
  }
  v24 = 0LL;
  v25 = (_QWORD **)(v23 + 1456);
  v26 = W32GetUserSessionState(v23, v22);
  ExEnterCriticalRegionAndAcquireResourceShared(*(PERESOURCE *)(v26 + 19832));
  for ( i = *v25; ; i = (_QWORD *)*i )
  {
    v28 = 0LL;
    if ( i != v25 )
    {
      v28 = i + 2;
    }
    if ( !v28 )
    {
      break;
    }
    v29 = 0LL;
    if ( i != v25 )
    {
      v29 = (LONG *)(i + 2);
    }
    if ( x >= *v29 && x < v29[2] && v43.y >= v29[1] && v43.y < v29[3] )
    {
      v24 = (__int64)v29;
      break;
    }
  }
  ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)(v26 + 19832));
  ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)(v39 + 19832));
  NormalizedMouseSensitivityFactor = GetNormalizedMouseSensitivityFactor(v24, v30);
  if ( NormalizedMouseSensitivityFactor == 256 )
  {
    v38 = rand();
    v36 = a6;
    *(_DWORD *)a6 = v38 % 0x10000;
    v37 = rand() % 0x10000;
  }
  else
  {
    if ( v10 )
    {
      v32 = *((_DWORD *)v11 + 9) + v10 * NormalizedMouseSensitivityFactor;
      v33 = v32 % 256;
      *((_DWORD *)v11 + 9) = v32 % 256;
      v10 = v32 / 256;
      if ( v32 < 0 && v33 > 0 )
      {
        v10 = v32 / 256 + 1;
        *((_DWORD *)v11 + 9) = v33 - 256;
      }
    }
    if ( v9 )
    {
      v34 = v9 * NormalizedMouseSensitivityFactor + *((_DWORD *)v11 + 10);
      v35 = v34 % 256;
      *((_DWORD *)v11 + 10) = v34 % 256;
      v9 = v34 / 256;
      if ( v34 < 0 && v35 > 0 )
      {
        ++v9;
        *((_DWORD *)v11 + 10) = v35 - 256;
      }
    }
    v36 = a6;
    *(_DWORD *)a6 = *((_DWORD *)v11 + 9) << 8;
    v37 = *((_DWORD *)v11 + 10) << 8;
  }
  *((_DWORD *)v36 + 1) = v37;
  ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)(v40 + 19832));
LABEL_5:
  *a7 = v10;
  *a8 = v9;
}
