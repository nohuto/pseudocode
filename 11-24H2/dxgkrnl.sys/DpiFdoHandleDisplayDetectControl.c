/*
 * XREFs of DpiFdoHandleDisplayDetectControl
 * Callers:
 *     DpiDxgkDdiDisplayDetectControl
 * Callees:
 *     ?DmmSetTargetForceableState@@YAJQEAXIE@Z
 *     DpiAcquireCoreSyncAccessSafe
 *     DpiFdoInitializeConnectionChangePackage
 *     DpiFdoQueueConnectionChangePackage
 *     DpIndicateConnectorChange
 *     DpiPdoIsChildConnected
 *     DpiReleaseCoreSyncAccessSafe
 *     DxgkQueryConnectionChanges
 */

__int64 __fastcall DpiFdoHandleDisplayDetectControl(__int64 a1, unsigned int *a2)
{
  unsigned __int64 v3; // rdx
  int v4; // esi
  int v6; // ebx
  bool v7; // zf
  char v8; // r8
  __int64 v9; // rax
  _QWORD *v10; // r13
  _QWORD *v11; // r12
  int v12; // edx
  int v13; // eax
  int v14; // eax
  __int64 v15; // r8
  _QWORD *v16; // rax
  int IsChildConnected; // eax
  bool v19; // r14
  int ConnectionChanges; // eax
  int v21; // eax
  __int64 v22; // r8
  _QWORD *v23; // rax
  _QWORD *v24; // [rsp+40h] [rbp-20h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+48h] [rbp-18h] BYREF
  char v26; // [rsp+A8h] [rbp+48h]
  char v27; // [rsp+B0h] [rbp+50h] BYREF
  bool v28; // [rsp+B8h] [rbp+58h] BYREF

  v3 = *a2;
  v27 = 0;
  v4 = v3 & 0xF000000;
  v28 = 0;
  v6 = 0;
  v7 = (v3 & 0xF000000) == 50331648;
  if ( (v3 & 0xF000000) == 0x3000000 )
  {
    goto LABEL_31;
  }
  if ( v4 == 0x4000000 )
  {
    v7 = 0;
LABEL_31:
    v19 = v7;
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 3624), &LockHandle);
    if ( v4 == 50331648 && *(_QWORD *)(a1 + 3632) != a1 + 3632 )
    {
      v6 = DpIndicateConnectorChange(*(PDEVICE_OBJECT *)(a1 + 24));
    }
    *(_BYTE *)(a1 + 3648) = v19;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return (unsigned int)v6;
  }
  if ( ((v4 - 0x1000000) & 0xFEFFFFFF) != 0 )
  {
    v6 = -1073741811;
    WdLogSingleEntry2(2LL, (v3 >> 24) & 0xF, -1073741811LL);
    WdLogGlobalForLineNumber = 18966;
    return (unsigned int)v6;
  }
  v26 = 0;
  v8 = 0;
  if ( v4 != 0x2000000 )
  {
    IsChildConnected = DpiPdoIsChildConnected(
                         *(_QWORD *)(a1 + 24),
                         v3 & 0xFFFFFF,
                         *((_BYTE *)a2 + 21),
                         (v3 & 0x10000000) != 0,
                         &v27,
                         &v28);
    v6 = IsChildConnected;
    if ( IsChildConnected < 0 )
    {
      WdLogSingleEntry1(2LL, IsChildConnected);
      WdLogGlobalForLineNumber = 18831;
      goto LABEL_25;
    }
    if ( (IsChildConnected == 1075708975 || IsChildConnected == 1075708988)
      && (int)DpiAcquireCoreSyncAccessSafe(*(struct _DEVICE_OBJECT **)(a1 + 24), 0) >= 0 )
    {
      v21 = DmmSetTargetForceableState(*(DXGADAPTER **)(a1 + 4032), *a2 & 0xFFFFFF, v6 == 1075708975);
      if ( v21 < 0 )
      {
        WdLogSingleEntry3(2LL, v21, v6 == 1075708975, 0LL);
        WdLogGlobalForLineNumber = 18852;
      }
      DpiReleaseCoreSyncAccessSafe(*(struct _DEVICE_OBJECT **)(a1 + 24), 0, v22);
    }
    if ( !v28 && (!v27 || !*((_BYTE *)a2 + 20)) || v6 == 1075708975 )
    {
      return (unsigned int)v6;
    }
    v23 = DpiFdoInitializeConnectionChangePackage(
            a2 + 1,
            *a2 & 0xFFFFFF,
            v27 != 0 ? 10 : 8,
            -2,
            *((_BYTE *)a2 + 20),
            0,
            0,
            1);
    if ( v23 )
    {
      v6 = DpiFdoQueueConnectionChangePackage(a1, v23, 0);
      if ( v6 >= 0 )
      {
        goto LABEL_36;
      }
    }
    else
    {
      v6 = -1073741670;
    }
    WdLogSingleEntry1(2LL, v6);
    WdLogGlobalForLineNumber = 18900;
LABEL_25:
    _InterlockedAnd((volatile signed __int32 *)(a1 + 3780), 0xFFFFFFFE);
    IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(a1 + 152), BusRelations);
    return (unsigned int)v6;
  }
  v9 = a1 + 3600;
  v10 = *(_QWORD **)(a1 + 3600);
  while ( 1 )
  {
    v24 = v10;
    v11 = v10;
    if ( v10 == (_QWORD *)v9 )
    {
      break;
    }
    v12 = *((_DWORD *)v10 - 2);
    v10 = (_QWORD *)*v10;
    v13 = DpiPdoIsChildConnected(*(_QWORD *)(a1 + 24), v12, *((_BYTE *)a2 + 21), (*a2 & 0x10000000) != 0, &v27, &v28);
    v6 = v13;
    if ( v13 < 0 )
    {
      WdLogSingleEntry1(2LL, v13);
      WdLogGlobalForLineNumber = 18742;
      goto LABEL_23;
    }
    if ( v13 == 1075708988 || v13 == 1075708975 )
    {
      if ( (int)DpiAcquireCoreSyncAccessSafe(*(struct _DEVICE_OBJECT **)(a1 + 24), 0) >= 0 )
      {
        v14 = DmmSetTargetForceableState(*(DXGADAPTER **)(a1 + 4032), *((_DWORD *)v24 - 2), v6 == 1075708975);
        if ( v14 < 0 )
        {
          WdLogSingleEntry3(2LL, v14, v6 == 1075708975, 0LL);
          WdLogGlobalForLineNumber = 18763;
        }
        DpiReleaseCoreSyncAccessSafe(*(struct _DEVICE_OBJECT **)(a1 + 24), 0, v15);
        v11 = v24;
      }
      v8 = v26;
      v9 = a1 + 3600;
      if ( v6 == 1075708975 )
      {
        continue;
      }
    }
    if ( v28 )
    {
LABEL_18:
      v16 = DpiFdoInitializeConnectionChangePackage(
              a2 + 1,
              *((_DWORD *)v11 - 2),
              v27 != 0 ? 10 : 8,
              -2,
              *((_BYTE *)a2 + 20),
              0,
              0,
              1);
      if ( !v16 )
      {
        v6 = -1073741670;
LABEL_40:
        WdLogSingleEntry1(2LL, v6);
        WdLogGlobalForLineNumber = 18810;
LABEL_23:
        v8 = v26;
        break;
      }
      v6 = DpiFdoQueueConnectionChangePackage(a1, v16, 0);
      if ( v6 < 0 )
      {
        goto LABEL_40;
      }
      v8 = 1;
      v26 = 1;
LABEL_21:
      v9 = a1 + 3600;
    }
    else
    {
      v8 = v26;
      v9 = a1 + 3600;
      if ( v27 )
      {
        if ( !*((_BYTE *)a2 + 20) )
        {
          goto LABEL_21;
        }
        goto LABEL_18;
      }
    }
  }
  if ( v6 < 0 )
  {
    goto LABEL_25;
  }
  if ( !v8 )
  {
    return (unsigned int)v6;
  }
LABEL_36:
  if ( !*((_BYTE *)a2 + 22) )
  {
    v6 = DpiFdoQueueConnectionChangePackage(a1, 0LL, 1);
    if ( v6 >= 0 )
    {
      return (unsigned int)v6;
    }
    goto LABEL_25;
  }
  ConnectionChanges = DxgkQueryConnectionChanges(
                        *(struct _DEVICE_OBJECT **)(a1 + 24),
                        0,
                        *((_BYTE *)a2 + 20),
                        *((_BYTE *)a2 + 21),
                        0,
                        0);
  v6 = ConnectionChanges;
  if ( ConnectionChanges < 0 )
  {
    WdLogSingleEntry1(2LL, ConnectionChanges);
    WdLogGlobalForLineNumber = 18936;
    goto LABEL_25;
  }
  return (unsigned int)v6;
}
