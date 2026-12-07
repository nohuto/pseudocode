/*
 * XREFs of PopThermalWorker
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     IofCallDriver
 *     IoReuseIrp
 *     KeBugCheckEx
 *     KeSetEvent
 *     KeSetTimer2
 *     PopAcquireRwLockExclusive
 *     PopCheckAndHandleThermalConditions
 *     PopCheckThermalPolicy
 *     PopDiagTraceActiveCooling
 *     PopDiagTracePassiveCooling
 *     PopDiagTraceThermalCoolingMode
 *     PopDiagTraceThermalZoneEnumeration
 *     PopDiagTraceThermalZoneThrottleDurationPerfTrack
 *     PopDiagTraceThermalZoneThrottlePerfTrack
 *     PopFireThermalWmiEvent
 *     PopInternalAddToDumpFile
 *     PopPrepareIoctl
 *     PopReleaseRwLock
 *     PopThermalUpdateActiveTimeTracking
 *     PopThermalUpdatePassiveTimeTracking
 */

__int64 __fastcall PopThermalWorker(__int64 a1)
{
  signed __int64 *v1; // r15
  IRP *v3; // rbp
  struct _DEVICE_OBJECT *BugCheckParameter4; // r13
  int Status; // eax
  char v6; // al
  char v7; // dl
  char v8; // cl
  char v9; // al
  __int64 v10; // rcx
  __int64 v11; // rax
  __int128 *v12; // r9
  IRP *v13; // rbx
  struct _IO_STACK_LOCATION *v14; // rax
  struct _IO_STACK_LOCATION *v15; // rax
  char v17; // al
  char v18; // r15
  int v19; // r12d
  __int64 v20; // rdx
  unsigned int v21; // edi
  unsigned int v22; // ebp
  char v23; // cl
  char v24; // al
  __int64 v25; // rax
  __int16 v26; // dx
  IRP *v27; // rbx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax
  char v29; // cl
  int v30; // eax
  int v31; // ecx
  char v32; // al
  struct _IRP *v33; // r9
  ULONG v34; // eax
  ULONG v35; // edx
  __int64 v36; // rdx
  __int64 v37; // rdx
  unsigned int v38; // ecx
  char v39; // al
  char v40; // al
  char v41; // cl
  char v42; // al
  char v43; // al
  char v44; // [rsp+30h] [rbp-58h]
  char v45; // [rsp+31h] [rbp-57h] BYREF
  char v46; // [rsp+32h] [rbp-56h]
  int v47; // [rsp+34h] [rbp-54h] BYREF
  IRP *v48; // [rsp+38h] [rbp-50h]
  __int128 v49; // [rsp+40h] [rbp-48h] BYREF

  v1 = (signed __int64 *)(a1 + 432);
  v44 = 0;
  v46 = 0;
  v49 = 0LL;
  v3 = *(IRP **)(a1 + 56);
  BugCheckParameter4 = *(struct _DEVICE_OBJECT **)(a1 + 48);
  v48 = v3;
  v45 = 0;
  v47 = 0;
  PopAcquireRwLockExclusive((unsigned __int64 *)(a1 + 432));
  if ( *(_BYTE *)(a1 + 66) )
  {
    *(_BYTE *)(a1 + 64) = 0;
LABEL_36:
    KeSetEvent((PRKEVENT)(a1 + 448), 0, 0);
    return PopReleaseRwLock(v1);
  }
  Status = v3->IoStatus.Status;
  if ( Status < 0 )
  {
    if ( Status != -1073741667 && Status != -1073741536 )
    {
      if ( *(_BYTE *)(a1 + 64) != 7 )
      {
        *(_BYTE *)(a1 + 64) = 5;
        goto LABEL_36;
      }
      *(_BYTE *)(a1 + 64) = 1;
    }
    goto LABEL_4;
  }
  if ( *(_BYTE *)(a1 + 64) == 1 )
  {
    v17 = *(_BYTE *)(a1 + 65);
    *(_QWORD *)(a1 + 240) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    if ( (v17 & 2) == 0 )
    {
      *(_BYTE *)(a1 + 65) = v17 | 2;
      PopDiagTraceThermalZoneEnumeration(a1);
    }
    PopCheckThermalPolicy(a1, *(__int64 *)&SharedUserData.InterruptTime.LowPart, &v45, &v47);
    KeSetEvent((PRKEVENT)(a1 + 472), 0, 0);
    v18 = v45;
    v19 = v47;
    goto LABEL_28;
  }
  if ( *(_BYTE *)(a1 + 64) != 2 )
  {
    switch ( *(_BYTE *)(a1 + 64) )
    {
      case 3:
        *(_BYTE *)(a1 + 69) = *(_BYTE *)(a1 + 70);
        break;
      case 4:
        *(_DWORD *)(a1 + 80) = *(_DWORD *)(a1 + 84);
        break;
      case 6:
        *(_BYTE *)(a1 + 505) = *(_BYTE *)(a1 + 144);
        *(_BYTE *)(a1 + 64) = 10;
        break;
      default:
        switch ( *(_BYTE *)(a1 + 64) )
        {
          case 7:
            *(_BYTE *)(a1 + 228) = 1;
            *(_BYTE *)(a1 + 64) = 8;
            break;
          case 8:
            break;
          case 0xA:
            *(_BYTE *)(a1 + 64) = 7;
            goto LABEL_4;
          default:
            PopInternalAddToDumpFile((__int64)v3, 0xD0u, (__int64)BugCheckParameter4);
            KeBugCheckEx(0xA0u, 0x500uLL, 5uLL, (ULONG_PTR)v3, (ULONG_PTR)BugCheckParameter4);
        }
        v38 = *(_DWORD *)(a1 + 216);
        v18 = v38 < 0x64;
        v39 = *(_BYTE *)(a1 + 65);
        v19 = 10 * (*(_DWORD *)(a1 + 80) - v38);
        if ( (v39 & 2) == 0 )
        {
          *(_BYTE *)(a1 + 65) = v39 | 2;
          PopDiagTraceThermalZoneEnumeration(a1);
        }
LABEL_28:
        v20 = *(unsigned __int8 *)(a1 + 69);
        v21 = *(_DWORD *)(a1 + 220);
        v22 = *(unsigned __int8 *)(a1 + 144);
        if ( v21 == (_DWORD)v20 )
        {
          v23 = *(_BYTE *)(a1 + 65);
          v24 = v23 & 4;
          if ( v21 >= v22 )
          {
            if ( !v24 )
            {
              goto LABEL_43;
            }
          }
          else if ( v24 )
          {
            goto LABEL_43;
          }
        }
        *(_BYTE *)(a1 + 70) = *(_BYTE *)(a1 + 220);
        PopThermalUpdateActiveTimeTracking(a1 + 504, v20);
        v40 = *(_BYTE *)(a1 + 65);
        v44 = 1;
        if ( v21 >= v22 )
        {
          if ( (v40 & 4) != 0 )
          {
            PopDiagTraceActiveCooling(a1 + 112, (__int64)BugCheckParameter4, 0, 0);
            PopDiagTraceActiveCooling(a1 + 112, (__int64)BugCheckParameter4, 0, 1u);
          }
        }
        else if ( (v40 & 4) == 0 )
        {
          PopDiagTraceActiveCooling(a1 + 112, (__int64)BugCheckParameter4, 1, 0);
          PopDiagTraceActiveCooling(a1 + 112, (__int64)BugCheckParameter4, 1, 1u);
          *(_QWORD *)(a1 + 248) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        }
        v41 = *(_BYTE *)(a1 + 65);
        if ( v21 < v22 )
        {
          v23 = v41 | 4;
        }
        else
        {
          v23 = v41 & 0xFB;
        }
        *(_BYTE *)(a1 + 65) = v23;
LABEL_43:
        if ( *(_DWORD *)(a1 + 216) == *(_DWORD *)(a1 + 80) )
        {
          v29 = v23 & 1;
          if ( v18 )
          {
            if ( v29 )
            {
LABEL_46:
              PopCheckAndHandleThermalConditions(a1);
              v6 = v44;
              v1 = (signed __int64 *)(a1 + 432);
              v3 = v48;
              goto LABEL_5;
            }
          }
          else if ( !v29 )
          {
            goto LABEL_46;
          }
        }
        else
        {
          PopThermalUpdatePassiveTimeTracking(a1 + 504, *(_BYTE *)(a1 + 80));
          v30 = *(_DWORD *)(a1 + 216);
          v31 = *(_DWORD *)(a1 + 128);
          v46 = 1;
          *(_DWORD *)(a1 + 84) = v30;
          PopDiagTraceThermalZoneThrottlePerfTrack(v31, 100 - v30, (__int64)BugCheckParameter4);
        }
        PopDiagTracePassiveCooling(a1 + 112, (__int64)BugCheckParameter4, v18, v19, 0);
        v32 = *(_BYTE *)(a1 + 65);
        if ( v18 )
        {
          if ( (v32 & 1) == 0 )
          {
            PopDiagTracePassiveCooling(a1 + 112, (__int64)BugCheckParameter4, 1, v19, 1u);
            *(_QWORD *)(a1 + 256) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
          }
        }
        else if ( (v32 & 1) != 0 )
        {
          PopDiagTracePassiveCooling(a1 + 112, (__int64)BugCheckParameter4, 0, v19, 1u);
          PopDiagTraceThermalZoneThrottleDurationPerfTrack(
            (*(_QWORD *)&SharedUserData.InterruptTime.LowPart - *(_QWORD *)(a1 + 256)) / 0x2710uLL,
            (__int64)BugCheckParameter4);
        }
        v42 = *(_BYTE *)(a1 + 65);
        if ( v18 )
        {
          v43 = v42 | 1;
        }
        else
        {
          v43 = v42 & 0xFE;
        }
        *(_BYTE *)(a1 + 65) = v43;
        goto LABEL_46;
    }
LABEL_4:
    v6 = 0;
    goto LABEL_5;
  }
  v26 = *(unsigned __int8 *)(a1 + 68);
  *(_BYTE *)(a1 + 67) = v26;
  PopDiagTraceThermalCoolingMode((__int64)BugCheckParameter4, v26);
  if ( WmiThermalPolicyEventEnabled )
  {
    PopFireThermalWmiEvent(*(_BYTE *)(a1 + 67));
  }
  v6 = 1;
LABEL_5:
  v7 = v46;
  v8 = v6;
  if ( *(_BYTE *)(a1 + 69) != *(_BYTE *)(a1 + 70) )
  {
    v8 = 1;
  }
  v9 = *(_BYTE *)(a1 + 64);
  if ( *(_DWORD *)(a1 + 80) != *(_DWORD *)(a1 + 84) )
  {
    v7 = 1;
  }
  switch ( v9 )
  {
    case 6:
      goto LABEL_21;
    case 10:
      v33 = (struct _IRP *)(a1 + 1040);
      v34 = 16;
      v35 = 2703512;
LABEL_96:
      PopPrepareIoctl(*(IRP **)(a1 + 56), v35, 0, v33, v34, v34);
      goto LABEL_22;
    case 7:
LABEL_61:
      v33 = (struct _IRP *)(a1 + 204);
      v34 = 24;
      *(_DWORD *)(a1 + 204) = 1;
      v35 = 2703508;
      goto LABEL_96;
  }
  if ( v8 )
  {
    *(_BYTE *)(a1 + 64) = 3;
    PopPrepareIoctl(*(IRP **)(a1 + 56), 0x298088u, 1, (struct _IRP *)(a1 + 70), 4u, 0);
    goto LABEL_22;
  }
  if ( v7 )
  {
    *(_BYTE *)(a1 + 64) = 4;
    PopPrepareIoctl(*(IRP **)(a1 + 56), 0x29808Cu, 1, (struct _IRP *)(a1 + 84), 4u, 0);
    goto LABEL_22;
  }
  if ( *(unsigned __int8 *)(a1 + 67) != PopCoolingMode )
  {
    v27 = *(IRP **)(a1 + 56);
    *(_BYTE *)(a1 + 68) = PopCoolingMode;
    *(_BYTE *)(a1 + 64) = 2;
    IoReuseIrp(v27, STATUS_NOT_SUPPORTED);
    CurrentStackLocation = v27->Tail.Overlay.CurrentStackLocation;
    CurrentStackLocation[-1].MajorFunction = 15;
    CurrentStackLocation[-1].Parameters.Read.Length = 0;
    CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 2719876;
    CurrentStackLocation[-1].Parameters.Create.Options = 1;
    v27->AssociatedIrp.MasterIrp = (struct _IRP *)(a1 + 68);
    goto LABEL_22;
  }
  if ( *(_BYTE *)(a1 + 228) )
  {
    *(_BYTE *)(a1 + 64) = 8;
    *(_BYTE *)(a1 + 208) = 1;
    goto LABEL_61;
  }
  v10 = 0LL;
  *(_BYTE *)(a1 + 64) = 1;
  if ( (*(_BYTE *)(a1 + 65) & 1) != 0 )
  {
    v11 = *(unsigned int *)(a1 + 104);
    if ( (_DWORD)v11 )
    {
      v25 = *(_QWORD *)(a1 + 96) + v11;
      if ( v25 > *(__int64 *)&SharedUserData.InterruptTime.LowPart )
      {
        v10 = v25;
      }
      else
      {
        *(_DWORD *)(a1 + 112) = 0;
      }
    }
  }
  v12 = 0LL;
  if ( PopThermalPollingMode )
  {
    v36 = *(_QWORD *)(a1 + 232);
    if ( v36 )
    {
      v37 = *(_QWORD *)(a1 + 240) + v36;
      if ( v37 <= *(__int64 *)&SharedUserData.InterruptTime.LowPart )
      {
        *(_DWORD *)(a1 + 112) = 0;
        v10 = 0LL;
      }
      else if ( !v10 || v10 >= v37 )
      {
        v10 = v37;
      }
    }
    if ( !PopThermalPollingWakesAllowed )
    {
      *((_QWORD *)&v49 + 1) = -1LL;
      v12 = &v49;
    }
  }
  if ( v10 )
  {
    KeSetTimer2(a1 + 296, *(_QWORD *)&SharedUserData.InterruptTime.LowPart - v10, 0LL, (__int64)v12);
  }
LABEL_21:
  v13 = *(IRP **)(a1 + 56);
  IoReuseIrp(v13, STATUS_NOT_SUPPORTED);
  v14 = v13->Tail.Overlay.CurrentStackLocation;
  v14[-1].MajorFunction = 15;
  v14[-1].Parameters.Read.ByteOffset.LowPart = 2703488;
  v14[-1].Parameters.Create.Options = 92;
  v14[-1].Parameters.Read.Length = 92;
  v13->AssociatedIrp.MasterIrp = (struct _IRP *)(a1 + 112);
LABEL_22:
  v15 = v3->Tail.Overlay.CurrentStackLocation;
  v15[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)PopThermalIrpComplete;
  v15[-1].Context = (PVOID)a1;
  v15[-1].Control = -32;
  IofCallDriver(BugCheckParameter4, v3);
  return PopReleaseRwLock(v1);
}
