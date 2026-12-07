/*
 * XREFs of ACPIFanLoop
 * Callers:
 *     ACPIFanDeviceControl
 *     ACPIFanEvent
 *     ACPIFanFSTCallback
 *     ACPIFanPowerCallback
 *     ACPIFanStartDevice
 *     ACPIFanStopDevice
 * Callees:
 *     ACPIFanCompletePendingIrps
 *     ACPIFanFSTCallback
 *     ACPISetDeviceWorker
 *     AMLIAsyncEvalObject
 *     AMLIDereferenceHandleEx
 */

void __fastcall ACPIFanLoop(__int64 a1, int a2, int a3)
{
  KSPIN_LOCK *v3; // r14
  KIRQL v7; // al
  int v8; // esi
  KIRQL v9; // bp
  __int64 v10; // rsi
  int v11; // ecx
  char v12; // bl
  int v13; // eax
  KIRQL v14; // al
  __int64 *v15; // rcx
  int v16; // ecx
  bool v17; // zf
  int v18; // eax
  volatile signed __int32 *v19; // rcx
  KIRQL v20; // al
  __int64 v21; // r8
  _QWORD *v22; // rax

  v3 = (KSPIN_LOCK *)(a1 + 184);
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 184));
  v8 = (*(_DWORD *)(a1 + 192) | a3) & ~a2;
  v9 = v7;
  *(_DWORD *)(a1 + 192) = v8;
  if ( v8 < 0 )
  {
    goto LABEL_25;
  }
  *(_DWORD *)(a1 + 192) = v8 | 0x80000000;
  v10 = a1 + 200;
  while ( 1 )
  {
    v11 = *(_DWORD *)(a1 + 192);
    v12 = 1;
    if ( (v11 & 0x40000000) != 0 )
    {
      break;
    }
    v13 = *(_DWORD *)(a1 + 192);
    if ( (v11 & 0x20000000) == 0 )
    {
      v13 = v11 | 0x10000000;
      *(_DWORD *)(a1 + 192) = v11 | 0x10000000;
      if ( (v11 & 0x10000000) == 0 )
      {
        v19 = *(volatile signed __int32 **)(a1 + 248);
        if ( v19 )
        {
          AMLIDereferenceHandleEx(v19);
          *(_QWORD *)(a1 + 248) = 0LL;
        }
        ACPISetDeviceWorker(a1, 512);
        KeReleaseSpinLock(v3, v9);
        if ( (*(_DWORD *)(a1 + 192) & 4) != 0 )
        {
          v20 = KeAcquireSpinLockRaiseToDpc(&AcpiFanLock);
          v21 = *(_QWORD *)v10;
          v9 = v20;
          if ( *(_QWORD *)(*(_QWORD *)v10 + 8LL) != v10 || (v22 = *(_QWORD **)(a1 + 208), *v22 != v10) )
          {
LABEL_27:
            __fastfail(3u);
          }
          *v22 = v21;
          *(_QWORD *)(v21 + 8) = v22;
          KeReleaseSpinLock(&AcpiFanLock, v9);
        }
        v12 = 0;
        ACPIFanCompletePendingIrps(a1, 1);
        break;
      }
    }
    if ( (v13 & 4) != 0 )
    {
      v16 = v13;
      if ( (v13 & 1) != 0 || (v16 = v13 | 1, v17 = *(_QWORD *)(a1 + 248) == 0LL, *(_DWORD *)(a1 + 192) = v13 | 1, v17) )
      {
        if ( (v16 & 2) == 0 )
        {
          ++*(_DWORD *)(a1 + 308);
          *(_DWORD *)(a1 + 192) = v16 | 2;
        }
        KeReleaseSpinLock(v3, v9);
        v12 = 0;
        if ( !ACPIFanCompletePendingIrps(a1, 0) )
        {
          break;
        }
      }
      else
      {
        *(_DWORD *)(a1 + 192) = v13 | 0x40000001;
        KeReleaseSpinLock(v3, v9);
        *(_OWORD *)(a1 + 256) = 0LL;
        *(_OWORD *)(a1 + 272) = 0LL;
        *(_QWORD *)(a1 + 288) = 0LL;
        v18 = AMLIAsyncEvalObject(*(__int64 **)(a1 + 248), a1 + 256, 0, 0LL, ACPIFanFSTCallback, a1);
        if ( v18 != 259 )
        {
          ACPIFanFSTCallback(*(_QWORD *)(a1 + 248), v18, a1 + 256, a1);
        }
      }
    }
    else
    {
      *(_DWORD *)(a1 + 192) = v13 | 4;
      KeReleaseSpinLock(v3, v9);
      v14 = KeAcquireSpinLockRaiseToDpc(&AcpiFanLock);
      v15 = (__int64 *)qword_14008DAA8;
      if ( *(__int64 **)qword_14008DAA8 != &AcpiFanList )
      {
        goto LABEL_27;
      }
      *(_QWORD *)v10 = &AcpiFanList;
      *(_QWORD *)(a1 + 208) = v15;
      *v15 = v10;
      qword_14008DAA8 = a1 + 200;
      KeReleaseSpinLock(&AcpiFanLock, v14);
    }
    v9 = KeAcquireSpinLockRaiseToDpc(v3);
  }
  *(_DWORD *)(a1 + 192) &= ~0x80000000;
  if ( v12 )
  {
LABEL_25:
    KeReleaseSpinLock(v3, v9);
  }
}
