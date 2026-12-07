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
  _QWORD *v11; // r12
  char v12; // bl
  int v13; // ecx
  int v14; // ecx
  char v15; // dl
  int v16; // ecx
  int v17; // eax
  int v18; // ecx
  int v19; // edx
  unsigned int v20; // edx
  unsigned int v21; // eax
  unsigned int v22; // ecx
  unsigned int v23; // eax
  int v24; // eax
  int v25; // eax
  int v26; // eax
  int v27; // eax
  _QWORD *v28; // rax
  __int64 v29; // r9
  int v30; // edx
  unsigned int v31; // eax
  unsigned int v32; // eax
  unsigned int v33; // eax
  __int64 i; // rdx
  unsigned int v35; // ecx

  v3 = *(_QWORD *)(a1 + 200);
  v4 = (KSPIN_LOCK *)(a1 + 184);
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 184));
  v9 = (*(_DWORD *)(a1 + 192) | a3) & ~a2;
  v10 = v8;
  *(_DWORD *)(a1 + 192) = v9;
  if ( v9 >= 0 )
  {
    v11 = (_QWORD *)(a1 + 208);
    *(_DWORD *)(a1 + 192) = v9 | 0x80000000;
    v12 = 1;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( !v12 )
        {
          v10 = KeAcquireSpinLockRaiseToDpc(v4);
          v12 = 1;
        }
        v13 = *(_DWORD *)(a1 + 192);
        if ( (v13 & 0x40000000) != 0 )
        {
          goto LABEL_17;
        }
        if ( (v13 & 0x10000000) == 0 )
        {
          *(_DWORD *)(a1 + 192) = v13 | 0x8000000;
          if ( (v13 & 0x8000000) == 0 )
          {
            ACPISetDeviceWorker(a1, 0x2000);
          }
        }
        v14 = *(_DWORD *)(a1 + 192);
        if ( (v14 & 0x8000000) != 0 )
        {
LABEL_17:
          *(_DWORD *)(a1 + 192) &= ~0x80000000;
          goto LABEL_18;
        }
        if ( (v14 & 0x10) == 0 )
        {
          v18 = v14 | 0x40000010;
          v19 = 17;
          goto LABEL_53;
        }
        if ( (v14 & 8) != 0 )
        {
          break;
        }
        *(_DWORD *)(a1 + 192) = v14 | 0x40000008;
        KeReleaseSpinLock(v4, v10);
        v29 = *(unsigned int *)(v3 + 100);
        v30 = 1346589535;
LABEL_59:
        v12 = 0;
        if ( (unsigned int)ACPIGet((__int64 *)a1, v30, 546308096, v29, 4, (__int64)ACPIThermalComplete, a1, 0LL, 0LL) != 259 )
        {
          ACPIThermalLoop(a1, 0x40000000LL);
        }
      }
      if ( (v14 & 2) != 0 && *(_QWORD *)(v3 + 120) )
      {
        break;
      }
LABEL_11:
      if ( (v14 & 4) == 0 )
      {
        v18 = v14 | 0x40000004;
        v19 = 4;
        goto LABEL_53;
      }
      if ( (v14 & 1) == 0 )
      {
        v18 = v14 | 0x40000001;
        v19 = 1;
        goto LABEL_53;
      }
      if ( (v14 & 0x100) != 0 )
      {
        v15 = *(_BYTE *)(*(_QWORD *)(a1 + 200) + 274LL);
        if ( (v14 & 2) != 0 && (v14 & 0x200) == 0 && v15 )
        {
          v18 = v14 | 0x44000200;
          v19 = 512;
          goto LABEL_53;
        }
        if ( (v14 & 0x20000000) != 0 && (v14 & 2) != 0 )
        {
          goto LABEL_17;
        }
        if ( *(_BYTE *)(v3 + 273) || (v14 & 2) != 0 )
        {
          if ( (v14 & 0x40) == 0 )
          {
            *(_DWORD *)(a1 + 192) = v14 | 0x40;
            AcpiDiagTraceThermalNotification((_DWORD *)v3, a1, 128);
          }
          v24 = *(_DWORD *)(a1 + 192);
          if ( (v24 & 0x80u) == 0 )
          {
            *(_DWORD *)(a1 + 192) = v24 | 0x80;
            AcpiDiagTraceThermalNotification((_DWORD *)v3, a1, 129);
          }
          v25 = *(_DWORD *)(a1 + 192);
          if ( (v25 & 0x800) == 0 )
          {
            *(_DWORD *)(a1 + 192) = v25 | 0x800;
            AcpiDiagTraceTemperatureChange(v3, a1);
          }
          v26 = *(_DWORD *)(a1 + 192);
          if ( (v26 & 0x4000) == 0 )
          {
            *(_DWORD *)(a1 + 192) = v26 | 0x4000;
            AcpiDiagTraceTemperatureTelemetry(a1);
          }
          v27 = *(_DWORD *)(a1 + 192);
          if ( (v27 & 0x1000) != 0 )
          {
            if ( !ACPIThermalCompletePendingIrps(a1) )
            {
              goto LABEL_17;
            }
          }
          else
          {
            *(_DWORD *)(a1 + 192) = v27 | 0x1000;
            KeReleaseSpinLock(v4, v10);
            v10 = KeAcquireSpinLockRaiseToDpc(&AcpiThermalConstraintLock);
            v28 = (_QWORD *)qword_14008C888;
            if ( *(__int64 **)qword_14008C888 != &AcpiThermalZoneList )
            {
              __fastfail(3u);
            }
            *v11 = &AcpiThermalZoneList;
            v12 = 0;
            *(_QWORD *)(a1 + 216) = v28;
            *v28 = v11;
            qword_14008C888 = a1 + 208;
            KeReleaseSpinLock(&AcpiThermalConstraintLock, v10);
          }
        }
        else
        {
          ++*(_DWORD *)v3;
          v16 = *(_DWORD *)(a1 + 192);
          *(_DWORD *)(a1 + 192) = v16 | 2;
          if ( v15 )
          {
            v18 = v16 | 0x44000202;
            v19 = 514;
            goto LABEL_53;
          }
          if ( *(_QWORD *)(v3 + 112) )
          {
            *(_DWORD *)(a1 + 192) = v16 | 0x40000002;
            KeReleaseSpinLock(v4, v10);
            *(_OWORD *)(v3 + 136) = 0LL;
            v12 = 0;
            *(_OWORD *)(v3 + 152) = 0LL;
            *(_QWORD *)(v3 + 168) = 0LL;
            if ( !ACPIDeviceHasFirmwareDependencies(a1) || *(_DWORD *)(a1 + 548) == 1 )
            {
              v17 = AMLIAsyncEvalObject(*(__int64 **)(v3 + 112), v3 + 136, 0, 0LL, ACPIThermalTMPCallback, a1);
              if ( v17 != 259 )
              {
                goto LABEL_25;
              }
            }
            else
            {
              v17 = -1073741661;
LABEL_25:
              ACPIThermalTMPCallback(*(_QWORD *)(v3 + 112), v17, v3 + 136, (_QWORD *)a1);
            }
          }
          else
          {
            *(_DWORD *)(a1 + 192) = v16 & 0xEFFFFFFD | 2;
          }
        }
      }
      else
      {
        v18 = v14 | 0x40000100;
        v19 = 256;
LABEL_53:
        *(_DWORD *)(a1 + 192) = v18;
        ACPISetDeviceWorker(a1, v19);
      }
    }
    v20 = *(_DWORD *)(v3 + 104);
    if ( v20 )
    {
      v21 = *(_DWORD *)(v3 + 108);
      if ( v21 > v20 && *(_DWORD *)(v3 + 16) <= v21 - v20 )
      {
        *(_DWORD *)(a1 + 192) = v14 & 0xFFFFFBFF;
      }
      v22 = *(_DWORD *)(v3 + 104);
      if ( ~*(_DWORD *)(v3 + 108) > v22 && *(_DWORD *)(v3 + 16) >= v22 + *(_DWORD *)(v3 + 108) )
      {
        *(_DWORD *)(a1 + 192) &= ~0x400u;
      }
    }
    v23 = *(_DWORD *)(v3 + 20);
    if ( v23 )
    {
      if ( *(_DWORD *)(v3 + 108) < v23 )
      {
        if ( *(_DWORD *)(v3 + 16) < v23 )
        {
          goto LABEL_68;
        }
        goto LABEL_67;
      }
      if ( *(_DWORD *)(v3 + 108) > v23 && *(_DWORD *)(v3 + 16) <= v23 )
      {
LABEL_67:
        *(_DWORD *)(a1 + 192) &= ~0x400u;
      }
    }
LABEL_68:
    v31 = *(_DWORD *)(v3 + 28);
    if ( !v31 )
    {
      goto LABEL_75;
    }
    if ( *(_DWORD *)(v3 + 108) >= v31 )
    {
      if ( *(_DWORD *)(v3 + 108) <= v31 || *(_DWORD *)(v3 + 16) > v31 )
      {
LABEL_75:
        v32 = *(_DWORD *)(v3 + 76);
        if ( !v32 )
        {
          goto LABEL_82;
        }
        if ( *(_DWORD *)(v3 + 108) >= v32 )
        {
          if ( *(_DWORD *)(v3 + 108) <= v32 || *(_DWORD *)(v3 + 16) > v32 )
          {
LABEL_82:
            v33 = *(_DWORD *)(v3 + 24);
            if ( !v33 )
            {
              goto LABEL_89;
            }
            if ( *(_DWORD *)(v3 + 108) >= v33 )
            {
              if ( *(_DWORD *)(v3 + 108) <= v33 || *(_DWORD *)(v3 + 16) > v33 )
              {
LABEL_89:
                for ( i = 0LL; (unsigned int)i < *(unsigned __int8 *)(v3 + 32); i = (unsigned int)(i + 1) )
                {
                  v35 = *(_DWORD *)(v3 + 4 * i + 36);
                  if ( v35 )
                  {
                    if ( *(_DWORD *)(v3 + 108) >= v35 )
                    {
                      if ( *(_DWORD *)(v3 + 108) <= v35 || *(_DWORD *)(v3 + 16) > v35 )
                      {
                        continue;
                      }
LABEL_96:
                      *(_DWORD *)(a1 + 192) &= ~0x400u;
                      continue;
                    }
                    if ( *(_DWORD *)(v3 + 16) >= v35 )
                    {
                      goto LABEL_96;
                    }
                  }
                }
                v14 = *(_DWORD *)(a1 + 192);
                if ( (v14 & 0x400) == 0 )
                {
                  *(_DWORD *)(a1 + 192) = v14 & 0xBFFFF9FF | 0x40000400;
                  *(_DWORD *)(v3 + 108) = *(_DWORD *)(v3 + 16);
                  KeReleaseSpinLock(v4, v10);
                  v29 = *(unsigned int *)(v3 + 108);
                  v30 = 1230259295;
                  goto LABEL_59;
                }
                goto LABEL_11;
              }
            }
            else if ( *(_DWORD *)(v3 + 16) < v33 )
            {
              goto LABEL_89;
            }
            *(_DWORD *)(a1 + 192) &= ~0x400u;
            goto LABEL_89;
          }
        }
        else if ( *(_DWORD *)(v3 + 16) < v32 )
        {
          goto LABEL_82;
        }
        *(_DWORD *)(a1 + 192) &= ~0x400u;
        goto LABEL_82;
      }
    }
    else if ( *(_DWORD *)(v3 + 16) < v31 )
    {
      goto LABEL_75;
    }
    *(_DWORD *)(a1 + 192) &= ~0x400u;
    goto LABEL_75;
  }
LABEL_18:
  KeReleaseSpinLock(v4, v10);
}
