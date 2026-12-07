/*
 * XREFs of ?RegionFromPoint@Mouse@InputConfig@@SA_NUtagPOINT@@PEAVCLockedInputSpaceRegion@@W4FindRegionStrategy@2@@Z
 * Callers:
 *     ?Accelerate@CDeviceAcceleration@@QEAAXPEAH0PEAU_SUBPIXELS@@@Z
 *     ?BoundPoint@CCursorClip@@QEAA?AUClipResult@@UtagPOINT@@W4BoundPointOptions@@W4InputTracing_MouseUpdatePositionReason@@PEAU3@@Z
 *     ?BoundPointToRegions@CCursorClip@@AEAA_NUtagPOINT@@W4BoundPointOptions@@PEAU2@@Z
 *     ?ForwardInputToISM@CMouseProcessor@@AEAA?AW4ISMForwardingDecision@1@AEAVCInputDest@@AEBVCMouseEvent@1@AEBUInputDeliveryContext@1@AEBUtagPOINT@@II_K@Z
 * Callees:
 *     <none>
 */

char __fastcall InputConfig::Mouse::RegionFromPoint(__int64 a1, _QWORD *a2, int a3)
{
  int v3; // r15d
  int v5; // ebx
  __int64 UserSessionState; // r13
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // r9
  __int64 v11; // rcx
  _QWORD **v12; // r12
  _DWORD *v13; // rsi
  __int64 v14; // rbp
  _QWORD *v15; // r10
  char v16; // di
  _QWORD *v17; // rcx
  _DWORD *v18; // r8
  int v19; // r9d
  int v21; // r15d
  int v22; // r9d
  int v23; // ecx
  int v24; // eax
  int v25; // r9d
  int v26; // eax
  int v27; // r9d
  int v28; // ecx
  int v29; // eax
  __int64 v30; // rcx
  unsigned __int64 v31; // rcx
  int v32; // [rsp+64h] [rbp+Ch]
  unsigned __int64 v33; // [rsp+68h] [rbp+10h]

  v32 = HIDWORD(a1);
  v3 = a3;
  v5 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2);
  ExEnterCriticalRegionAndAcquireResourceShared(*(PERESOURCE *)(UserSessionState + 19832));
  v10 = *(_QWORD *)(W32GetUserSessionState(v8, v7) + 19824);
  v11 = *(_QWORD *)(v10 + 24);
  if ( !v11 )
  {
    v11 = v10 + 32;
  }
  *a2 = 0LL;
  v12 = (_QWORD **)(v11 + 1456);
  v33 = -1LL;
  v13 = 0LL;
  v14 = W32GetUserSessionState(v11, v9);
  ExEnterCriticalRegionAndAcquireResourceShared(*(PERESOURCE *)(v14 + 19832));
  v15 = *v12;
  v16 = 1;
  while ( 1 )
  {
    v17 = 0LL;
    if ( v15 != v12 )
    {
      v17 = v15 + 2;
    }
    if ( !v17 )
    {
      break;
    }
    v18 = 0LL;
    if ( v15 != v12 )
    {
      v18 = v15 + 2;
    }
    v19 = *v18;
    if ( v5 >= *v18 && v5 < v18[2] && v32 >= v18[1] && v32 < v18[3] )
    {
      *a2 = v18;
      ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)(v14 + 19832));
      goto LABEL_16;
    }
    if ( v3 == 1 )
    {
      if ( v5 < v19 || v5 >= v18[2] )
      {
        v22 = v19 - v5;
        v23 = -v22;
        if ( v22 > 0 )
        {
          v23 = v22;
        }
        v24 = -(v5 - v18[2] + 1);
        if ( v5 - v18[2] + 1 > 0 )
        {
          v24 = v5 - v18[2] + 1;
        }
        if ( v23 >= v24 )
        {
          v22 = v5 - v18[2] + 1;
        }
        v21 = -v22;
        if ( v22 > 0 )
        {
          v21 = v22;
        }
      }
      else
      {
        v21 = 0;
      }
      v25 = v18[1];
      if ( v32 < v25 || v32 >= v18[3] )
      {
        v27 = v25 - v32;
        v28 = -v27;
        if ( v27 > 0 )
        {
          v28 = v27;
        }
        v29 = -(v32 - v18[3] + 1);
        if ( v32 - v18[3] + 1 > 0 )
        {
          v29 = v32 - v18[3] + 1;
        }
        if ( v28 >= v29 )
        {
          v27 = v32 - v18[3] + 1;
        }
        v26 = -v27;
        if ( v27 > 0 )
        {
          v26 = v27;
        }
      }
      else
      {
        v26 = 0;
      }
      v30 = v21;
      v3 = a3;
      v31 = v26 * (__int64)v26 + v30 * v30;
      if ( v31 < v33 )
      {
        v13 = v18;
        v33 = v31;
      }
    }
    v15 = (_QWORD *)*v15;
  }
  ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)(v14 + 19832));
  if ( v13 )
  {
    *a2 = v13;
  }
  else
  {
    v16 = 0;
  }
LABEL_16:
  ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)(UserSessionState + 19832));
  return v16;
}
