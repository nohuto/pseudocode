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
        __int64 a3,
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
  __int64 v14; // r8
  __int64 v15; // rax
  struct _SUBPIXELS *v16; // r9
  CDeviceAcceleration *v17; // rcx
  __int64 UserSessionState; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // rdx
  __int64 v26; // r8
  __int64 v27; // rcx
  __int64 v28; // r13
  _QWORD **v29; // r12
  __int64 v30; // r15
  _QWORD *i; // rdx
  _QWORD *v32; // rcx
  LONG *v33; // rax
  __int64 v34; // rdx
  __int64 v35; // r8
  int NormalizedMouseSensitivityFactor; // eax
  int v37; // r8d
  int v38; // edx
  int v39; // ecx
  int v40; // edx
  struct _SUBPIXELS *v41; // rbx
  int v42; // edx
  int v43; // eax
  __int64 v44; // [rsp+20h] [rbp-10h]
  __int64 v45; // [rsp+28h] [rbp-8h] BYREF
  int v46; // [rsp+78h] [rbp+48h] BYREF
  int v47; // [rsp+80h] [rbp+50h] BYREF
  struct tagPOINT v48; // [rsp+88h] [rbp+58h]

  v48 = a4;
  v47 = a3;
  v46 = a2;
  x = a4.x;
  v9 = a3;
  v10 = a2;
  v11 = this;
  if ( a5 )
  {
    if ( *(_BYTE *)(*(_QWORD *)(W32GetUserSessionState(this, a2, a3) + 17392) + 112LL)
      || (this = (CMouseProcessor *)*(unsigned int *)(W32GetUserSessionState(this, a2, a3) + 17832),
          ((unsigned __int8)this & 0x40) == 0) )
    {
      UserSessionState = W32GetUserSessionState(this, a2, a3);
      v16 = (struct _SUBPIXELS *)&v45;
      v17 = *(CDeviceAcceleration **)(UserSessionState + 17416);
      goto LABEL_4;
    }
  }
  v13 = *(_QWORD *)(W32GetUserSessionState(this, a2, a3) + 17392);
  if ( *(_BYTE *)(v13 + 112) )
  {
    v15 = W32GetUserSessionState(v13, v12, v14);
    v16 = a6;
    v17 = *(CDeviceAcceleration **)(v15 + 17392);
LABEL_4:
    CDeviceAcceleration::Accelerate(v17, &v46, &v47, v16);
    v9 = v47;
    v10 = v46;
    goto LABEL_5;
  }
  v45 = W32GetUserSessionState(v13, v12, v14);
  ExEnterCriticalRegionAndAcquireResourceShared(*(PERESOURCE *)(v45 + 19832));
  v44 = W32GetUserSessionState(v20, v19, v21);
  ExEnterCriticalRegionAndAcquireResourceShared(*(PERESOURCE *)(v44 + 19832));
  v25 = *(_QWORD *)(W32GetUserSessionState(v23, v22, v24) + 19824);
  v27 = *(_QWORD *)(v25 + 24);
  if ( !v27 )
  {
    v27 = v25 + 32;
  }
  v28 = 0LL;
  v29 = (_QWORD **)(v27 + 1456);
  v30 = W32GetUserSessionState(v27, v25, v26);
  ExEnterCriticalRegionAndAcquireResourceShared(*(PERESOURCE *)(v30 + 19832));
  for ( i = *v29; ; i = (_QWORD *)*i )
  {
    v32 = 0LL;
    if ( i != v29 )
    {
      v32 = i + 2;
    }
    if ( !v32 )
    {
      break;
    }
    v33 = 0LL;
    if ( i != v29 )
    {
      v33 = (LONG *)(i + 2);
    }
    if ( x >= *v33 && x < v33[2] && v48.y >= v33[1] && v48.y < v33[3] )
    {
      v28 = (__int64)v33;
      break;
    }
  }
  ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)(v30 + 19832));
  ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)(v44 + 19832));
  NormalizedMouseSensitivityFactor = GetNormalizedMouseSensitivityFactor(v28, v34, v35);
  if ( NormalizedMouseSensitivityFactor == 256 )
  {
    v43 = rand();
    v41 = a6;
    *(_DWORD *)a6 = v43 % 0x10000;
    v42 = rand() % 0x10000;
  }
  else
  {
    if ( v10 )
    {
      v37 = *((_DWORD *)v11 + 9) + v10 * NormalizedMouseSensitivityFactor;
      v38 = v37 % 256;
      *((_DWORD *)v11 + 9) = v37 % 256;
      v10 = v37 / 256;
      if ( v37 < 0 && v38 > 0 )
      {
        v10 = v37 / 256 + 1;
        *((_DWORD *)v11 + 9) = v38 - 256;
      }
    }
    if ( v9 )
    {
      v39 = v9 * NormalizedMouseSensitivityFactor + *((_DWORD *)v11 + 10);
      v40 = v39 % 256;
      *((_DWORD *)v11 + 10) = v39 % 256;
      v9 = v39 / 256;
      if ( v39 < 0 && v40 > 0 )
      {
        ++v9;
        *((_DWORD *)v11 + 10) = v40 - 256;
      }
    }
    v41 = a6;
    *(_DWORD *)a6 = *((_DWORD *)v11 + 9) << 8;
    v42 = *((_DWORD *)v11 + 10) << 8;
  }
  *((_DWORD *)v41 + 1) = v42;
  ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)(v45 + 19832));
LABEL_5:
  *a7 = v10;
  *a8 = v9;
}
