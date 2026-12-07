/*
 * XREFs of ACPIThermalLoopEx
 * Callers:
 *     ACPIThermalLoop
 *     ACPIThermalStartDevice
 * Callees:
 *     ACPIDeviceHasFirmwareDependencies
 *     AcpiDiagTraceTemperatureChange
 *     AcpiDiagTraceTemperatureTelemetry
 *     AcpiDiagTraceThermalNotification
 *     ACPIGet
 *     ACPISetDeviceWorker
 *     ACPIThermalCompletePendingIrps
 *     ACPIThermalLoop
 *     ACPIThermalTMPCallback
 *     AMLIAsyncEvalObject
 */

void __fastcall ACPIThermalLoopEx(__int64 a1, int a2, int a3)
{
  __int64 v3; // rsi
  KSPIN_LOCK *v4; // r14
  KIRQL v8; // al
  int v9; // ebp
  KIRQL v10; // r15
  char v11; // r12
  int v12; // ecx
  unsigned int v13; // edx
  unsigned int v14; // ecx
  char v15; // dl
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int v21; // eax
  unsigned int v22; // r8d
  unsigned int v23; // eax
  unsigned int v24; // r9d
  unsigned int v25; // ecx
  unsigned int v26; // eax
  int v27; // edx
  KIRQL v28; // al
  _QWORD *v29; // rdx
  _QWORD *v30; // rcx
  __int64 v31; // r9
  int v32; // edx
  unsigned int v33; // edx
  unsigned int v34; // ecx
  unsigned int v35; // edx
  unsigned int v36; // eax
  unsigned int v37; // ecx
  unsigned int i; // edx
  unsigned int v39; // ecx

  v3 = *(_QWORD *)(a1 + 200);
  v4 = (KSPIN_LOCK *)(a1 + 184);
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 184));
  v9 = ~a2 & (*(_DWORD *)(a1 + 192) | a3);
  v10 = v8;
  *(_DWORD *)(a1 + 192) = v9;
  v11 = 1;
  if ( v9 >= 0 )
  {
    *(_DWORD *)(a1 + 192) = v9 | 0x80000000;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( !v11 )
        {
          goto LABEL_4;
        }
LABEL_5:
        v12 = *(_DWORD *)(a1 + 192);
        if ( (v12 & 0x40000000) != 0 )
        {
          goto LABEL_34;
        }
        if ( (v12 & 0x10000000) == 0 )
        {
          *(_DWORD *)(a1 + 192) = v12 | 0x8000000;
          if ( (v12 & 0x8000000) == 0 )
          {
            ACPISetDeviceWorker(a1, 0x2000);
          }
        }
        v13 = *(_DWORD *)(a1 + 192);
        if ( (v13 & 0x8000000) != 0 )
        {
LABEL_34:
          *(_DWORD *)(a1 + 192) &= ~0x80000000;
          v4 = (KSPIN_LOCK *)(a1 + 184);
          goto LABEL_35;
        }
        if ( (v13 & 0x10) != 0 )
        {
          break;
        }
        *(_DWORD *)(a1 + 192) = v13 | 0x40000010;
        v27 = 17;
LABEL_49:
        ACPISetDeviceWorker(a1, v27);
      }
      if ( (v13 & 8) == 0 )
      {
        break;
      }
      v14 = *(_DWORD *)(a1 + 192);
      if ( (v13 & 2) == 0 || !*(_QWORD *)(v3 + 120) )
      {
        goto LABEL_11;
      }
      v22 = *(_DWORD *)(v3 + 104);
      if ( v22 )
      {
        v23 = *(_DWORD *)(v3 + 108);
        if ( v23 > v22 && *(_DWORD *)(v3 + 16) <= v23 - v22 )
        {
          v14 = v13 & 0xFFFFFBFF;
          *(_DWORD *)(a1 + 192) = v13 & 0xFFFFFBFF;
        }
        v13 = v14;
        v24 = *(_DWORD *)(v3 + 104);
        if ( ~*(_DWORD *)(v3 + 108) > v24 && *(_DWORD *)(v3 + 16) >= *(_DWORD *)(v3 + 108) + v24 )
        {
          v13 = v14 & 0xFFFFFBFF;
          *(_DWORD *)(a1 + 192) = v14 & 0xFFFFFBFF;
        }
      }
      v25 = *(_DWORD *)(v3 + 20);
      v26 = v13;
      if ( v25 )
      {
        if ( *(_DWORD *)(v3 + 108) < v25 )
        {
          if ( *(_DWORD *)(v3 + 16) < v25 )
          {
            goto LABEL_64;
          }
LABEL_63:
          v26 = v13 & 0xFFFFFBFF;
          *(_DWORD *)(a1 + 192) = v13 & 0xFFFFFBFF;
          goto LABEL_64;
        }
        if ( *(_DWORD *)(v3 + 108) > v25 && *(_DWORD *)(v3 + 16) <= v25 )
        {
          goto LABEL_63;
        }
      }
LABEL_64:
      v33 = *(_DWORD *)(v3 + 28);
      v34 = v26;
      if ( !v33 )
      {
        goto LABEL_71;
      }
      if ( *(_DWORD *)(v3 + 108) < v33 )
      {
        if ( *(_DWORD *)(v3 + 16) < v33 )
        {
          goto LABEL_71;
        }
LABEL_70:
        v34 = v26 & 0xFFFFFBFF;
        *(_DWORD *)(a1 + 192) = v26 & 0xFFFFFBFF;
        goto LABEL_71;
      }
      if ( *(_DWORD *)(v3 + 108) > v33 && *(_DWORD *)(v3 + 16) <= v33 )
      {
        goto LABEL_70;
      }
LABEL_71:
      v35 = *(_DWORD *)(v3 + 76);
      v36 = v34;
      if ( !v35 )
      {
        goto LABEL_78;
      }
      if ( *(_DWORD *)(v3 + 108) < v35 )
      {
        if ( *(_DWORD *)(v3 + 16) < v35 )
        {
          goto LABEL_78;
        }
LABEL_77:
        v36 = v34 & 0xFFFFFBFF;
        *(_DWORD *)(a1 + 192) = v34 & 0xFFFFFBFF;
        goto LABEL_78;
      }
      if ( *(_DWORD *)(v3 + 108) > v35 && *(_DWORD *)(v3 + 16) <= v35 )
      {
        goto LABEL_77;
      }
LABEL_78:
      v37 = *(_DWORD *)(v3 + 24);
      if ( !v37 )
      {
        goto LABEL_85;
      }
      if ( *(_DWORD *)(v3 + 108) < v37 )
      {
        if ( *(_DWORD *)(v3 + 16) < v37 )
        {
          goto LABEL_85;
        }
LABEL_84:
        *(_DWORD *)(a1 + 192) = v36 & 0xFFFFFBFF;
        goto LABEL_85;
      }
      if ( *(_DWORD *)(v3 + 108) > v37 && *(_DWORD *)(v3 + 16) <= v37 )
      {
        goto LABEL_84;
      }
LABEL_85:
      for ( i = 0; i < *(unsigned __int8 *)(v3 + 32); ++i )
      {
        v39 = *(_DWORD *)(v3 + 4LL * i + 36);
        if ( v39 )
        {
          if ( *(_DWORD *)(v3 + 108) >= v39 )
          {
            if ( *(_DWORD *)(v3 + 108) <= v39 || *(_DWORD *)(v3 + 16) > v39 )
            {
              continue;
            }
LABEL_92:
            *(_DWORD *)(a1 + 192) &= ~0x400u;
            continue;
          }
          if ( *(_DWORD *)(v3 + 16) >= v39 )
          {
            goto LABEL_92;
          }
        }
      }
      v14 = *(_DWORD *)(a1 + 192);
      if ( (v14 & 0x400) == 0 )
      {
        *(_DWORD *)(a1 + 192) = v14 & 0xBFFFF9FF | 0x40000400;
        *(_DWORD *)(v3 + 108) = *(_DWORD *)(v3 + 16);
        KeReleaseSpinLock(v4, v10);
        v31 = *(unsigned int *)(v3 + 108);
        v32 = 1230259295;
        goto LABEL_56;
      }
LABEL_11:
      if ( (v14 & 4) == 0 )
      {
        v27 = 4;
        *(_DWORD *)(a1 + 192) = v14 | 0x40000004;
        goto LABEL_49;
      }
      if ( (v14 & 1) == 0 )
      {
        v27 = 1;
        *(_DWORD *)(a1 + 192) = v14 | 0x40000001;
        goto LABEL_49;
      }
      if ( (v14 & 0x100) == 0 )
      {
        v27 = 256;
        *(_DWORD *)(a1 + 192) = v14 | 0x40000100;
        goto LABEL_49;
      }
      v15 = *(_BYTE *)(*(_QWORD *)(a1 + 200) + 274LL);
      if ( (v14 & 0x202) == 2 && v15 )
      {
        v27 = 512;
        *(_DWORD *)(a1 + 192) = v14 | 0x44000200;
        goto LABEL_49;
      }
      if ( (v14 & 0x20000002) == 0x20000002 )
      {
        goto LABEL_34;
      }
      if ( *(_BYTE *)(v3 + 273) || (v14 & 2) != 0 )
      {
        if ( (v14 & 0x40) == 0 )
        {
          *(_DWORD *)(a1 + 192) = v14 | 0x40;
          AcpiDiagTraceThermalNotification((_DWORD *)v3, a1, 128);
        }
        v18 = *(_DWORD *)(a1 + 192);
        if ( (v18 & 0x80u) == 0 )
        {
          *(_DWORD *)(a1 + 192) = v18 | 0x80;
          AcpiDiagTraceThermalNotification((_DWORD *)v3, a1, 129);
        }
        v19 = *(_DWORD *)(a1 + 192);
        if ( (v19 & 0x800) == 0 )
        {
          *(_DWORD *)(a1 + 192) = v19 | 0x800;
          AcpiDiagTraceTemperatureChange(v3, a1);
        }
        v20 = *(_DWORD *)(a1 + 192);
        if ( (v20 & 0x4000) == 0 )
        {
          *(_DWORD *)(a1 + 192) = v20 | 0x4000;
          AcpiDiagTraceTemperatureTelemetry(a1);
        }
        v21 = *(_DWORD *)(a1 + 192);
        if ( (v21 & 0x1000) == 0 )
        {
          *(_DWORD *)(a1 + 192) = v21 | 0x1000;
          KeReleaseSpinLock(v4, v10);
          v28 = KeAcquireSpinLockRaiseToDpc(&AcpiThermalConstraintLock);
          v29 = (_QWORD *)qword_140089CA8;
          v30 = (_QWORD *)(a1 + 208);
          if ( *(__int64 **)qword_140089CA8 != &AcpiThermalZoneList )
          {
            __fastfail(3u);
          }
          *(_QWORD *)(a1 + 216) = qword_140089CA8;
          *v30 = &AcpiThermalZoneList;
          *v29 = v30;
          qword_140089CA8 = a1 + 208;
          KeReleaseSpinLock(&AcpiThermalConstraintLock, v28);
LABEL_4:
          v10 = KeAcquireSpinLockRaiseToDpc(v4);
          v11 = 1;
          goto LABEL_5;
        }
        if ( !ACPIThermalCompletePendingIrps(a1) )
        {
          goto LABEL_34;
        }
      }
      else
      {
        ++*(_DWORD *)v3;
        v16 = *(_DWORD *)(a1 + 192) | 2;
        *(_DWORD *)(a1 + 192) = v16;
        if ( v15 )
        {
          v27 = 514;
          *(_DWORD *)(a1 + 192) = v16 | 0x44000200;
          goto LABEL_49;
        }
        if ( *(_QWORD *)(v3 + 112) )
        {
          *(_DWORD *)(a1 + 192) = v16 | 0x40000000;
          KeReleaseSpinLock(v4, v10);
          *(_OWORD *)(v3 + 136) = 0LL;
          *(_OWORD *)(v3 + 152) = 0LL;
          *(_QWORD *)(v3 + 168) = 0LL;
          v11 = 0;
          if ( !ACPIDeviceHasFirmwareDependencies(a1) || *(_DWORD *)(a1 + 548) == 1 )
          {
            v17 = AMLIAsyncEvalObject(*(__int64 **)(v3 + 112), v3 + 136, 0, 0LL, ACPIThermalTMPCallback, a1);
            if ( v17 != 259 )
            {
              goto LABEL_23;
            }
            goto LABEL_4;
          }
          v17 = -1073741661;
LABEL_23:
          ACPIThermalTMPCallback(*(_QWORD *)(v3 + 112), v17, v3 + 136, (_QWORD *)a1);
        }
        else
        {
          *(_DWORD *)(a1 + 192) = v16 & 0xEFFFFFFF;
        }
      }
    }
    *(_DWORD *)(a1 + 192) = v13 | 0x40000008;
    KeReleaseSpinLock(v4, v10);
    v31 = *(unsigned int *)(v3 + 100);
    v32 = 1346589535;
LABEL_56:
    if ( (unsigned int)ACPIGet(a1, v32, 546308096, v31, 4, (__int64)ACPIThermalComplete, a1, 0LL, 0LL) != 259 )
    {
      ACPIThermalLoop(a1, 0x40000000LL);
    }
    goto LABEL_4;
  }
LABEL_35:
  KeReleaseSpinLock(v4, v10);
}
