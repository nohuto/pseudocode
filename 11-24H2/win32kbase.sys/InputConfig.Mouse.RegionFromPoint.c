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

char __fastcall InputConfig::Mouse::RegionFromPoint(__int64 a1, _QWORD *a2, __int64 a3)
{
  int v3; // r15d
  int v5; // ebx
  __int64 UserSessionState; // r13
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rcx
  _QWORD **v14; // r12
  _DWORD *v15; // rsi
  __int64 v16; // rbp
  _QWORD *v17; // r10
  char v18; // di
  _QWORD *v19; // rcx
  _DWORD *v20; // r8
  int v21; // r9d
  int v23; // r15d
  int v24; // r9d
  int v25; // ecx
  int v26; // eax
  int v27; // r9d
  int v28; // eax
  int v29; // r9d
  int v30; // ecx
  int v31; // eax
  __int64 v32; // rcx
  unsigned __int64 v33; // rcx
  int v34; // [rsp+64h] [rbp+Ch]
  unsigned __int64 v35; // [rsp+68h] [rbp+10h]
  int v36; // [rsp+70h] [rbp+18h]

  v36 = a3;
  v34 = HIDWORD(a1);
  v3 = a3;
  v5 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  ExEnterCriticalRegionAndAcquireResourceShared(*(PERESOURCE *)(UserSessionState + 19832));
  v12 = *(_QWORD *)(W32GetUserSessionState(v8, v7, v9) + 19824);
  v13 = *(_QWORD *)(v12 + 24);
  if ( !v13 )
  {
    v13 = v12 + 32;
  }
  *a2 = 0LL;
  v14 = (_QWORD **)(v13 + 1456);
  v35 = -1LL;
  v15 = 0LL;
  v16 = W32GetUserSessionState(v13, v10, v11);
  ExEnterCriticalRegionAndAcquireResourceShared(*(PERESOURCE *)(v16 + 19832));
  v17 = *v14;
  v18 = 1;
  while ( 1 )
  {
    v19 = 0LL;
    if ( v17 != v14 )
    {
      v19 = v17 + 2;
    }
    if ( !v19 )
    {
      break;
    }
    v20 = 0LL;
    if ( v17 != v14 )
    {
      v20 = v17 + 2;
    }
    v21 = *v20;
    if ( v5 >= *v20 && v5 < v20[2] && v34 >= v20[1] && v34 < v20[3] )
    {
      *a2 = v20;
      ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)(v16 + 19832));
      goto LABEL_16;
    }
    if ( v3 == 1 )
    {
      if ( v5 < v21 || v5 >= v20[2] )
      {
        v24 = v21 - v5;
        v25 = -v24;
        if ( v24 > 0 )
        {
          v25 = v24;
        }
        v26 = -(v5 - v20[2] + 1);
        if ( v5 - v20[2] + 1 > 0 )
        {
          v26 = v5 - v20[2] + 1;
        }
        if ( v25 >= v26 )
        {
          v24 = v5 - v20[2] + 1;
        }
        v23 = -v24;
        if ( v24 > 0 )
        {
          v23 = v24;
        }
      }
      else
      {
        v23 = 0;
      }
      v27 = v20[1];
      if ( v34 < v27 || v34 >= v20[3] )
      {
        v29 = v27 - v34;
        v30 = -v29;
        if ( v29 > 0 )
        {
          v30 = v29;
        }
        v31 = -(v34 - v20[3] + 1);
        if ( v34 - v20[3] + 1 > 0 )
        {
          v31 = v34 - v20[3] + 1;
        }
        if ( v30 >= v31 )
        {
          v29 = v34 - v20[3] + 1;
        }
        v28 = -v29;
        if ( v29 > 0 )
        {
          v28 = v29;
        }
      }
      else
      {
        v28 = 0;
      }
      v32 = v23;
      v3 = v36;
      v33 = v28 * (__int64)v28 + v32 * v32;
      if ( v33 < v35 )
      {
        v15 = v20;
        v35 = v33;
      }
    }
    v17 = (_QWORD *)*v17;
  }
  ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)(v16 + 19832));
  if ( v15 )
  {
    *a2 = v15;
  }
  else
  {
    v18 = 0;
  }
LABEL_16:
  ExReleaseResourceAndLeaveCriticalRegion(*(PERESOURCE *)(UserSessionState + 19832));
  return v18;
}
