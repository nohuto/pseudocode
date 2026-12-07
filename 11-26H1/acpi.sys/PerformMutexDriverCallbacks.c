/*
 * XREFs of PerformMutexDriverCallbacks
 * Callers:
 *     FreeData
 *     FreeObjData
 *     Mutex
 *     ParseAcquire
 * Callees:
 *     _guard_dispatch_icall
 *     AcpiDiagTraceAmlError
 *     ConvertNtStatusToAMLIStatus
 *     DereferenceObjectEx
 *     LogError
 *     PrintDebugMessage
 *     ReferenceObjectEx
 */

__int64 __fastcall PerformMutexDriverCallbacks(unsigned int a1, __int64 a2, __int64 a3, __int64 a4, __int16 a5)
{
  __int64 v8; // rdi
  KIRQL v9; // dl
  signed int v10; // ebx
  unsigned int v11; // ebx
  unsigned int v12; // ebx
  unsigned int v13; // ebx
  int v14; // eax
  __int128 v16; // [rsp+30h] [rbp-38h] BYREF
  _OWORD v17[2]; // [rsp+40h] [rbp-28h] BYREF

  memset(v17, 0, 28);
  v16 = 0LL;
  if ( !ghMutexObject || !gDeviceLockMutexSupported )
  {
    v10 = 0;
    return ConvertNtStatusToAMLIStatus(v10);
  }
  v8 = 0LL;
  if ( a4 )
  {
    v8 = a4;
    ExAcquireSpinLockShared(&ACPINamespaceLock);
    for ( ; *(_WORD *)(v8 + 66) == 8; v8 = *(_QWORD *)(v8 + 16) )
    {
      ;
    }
    ReferenceObjectEx(v8);
    ExReleaseSpinLockShared(&ACPINamespaceLock, v9);
    if ( *(_WORD *)(v8 + 66) != 6 )
    {
      v10 = -1072431089;
      goto LABEL_21;
    }
  }
  *(_QWORD *)&v16 = a1;
  *((_QWORD *)&v16 + 1) = a2 + 80;
  memset(v17, 0, sizeof(v17));
  if ( a1 )
  {
    v11 = a1 - 1;
    if ( v11 )
    {
      v12 = v11 - 1;
      if ( v12 )
      {
        v13 = v12 - 1;
        if ( v13 )
        {
          if ( v13 != 1 )
          {
            v10 = -1073741637;
LABEL_20:
            LogError(-1072431101);
            AcpiDiagTraceAmlError(a3, -1072431101);
            PrintDebugMessage(0x91u, (const void *)v10, 0LL, 0LL, 0LL);
            goto LABEL_21;
          }
          *(_QWORD *)&v17[0] = v8 + 120;
          *((_QWORD *)&v17[0] + 1) = *(_QWORD *)(a2 + 72);
          LODWORD(v17[1]) = *(_DWORD *)(a2 + 64);
        }
        else
        {
          *(_QWORD *)&v17[0] = a3;
        }
      }
      else
      {
        *((_QWORD *)&v17[0] + 1) = a3;
        *(_QWORD *)&v17[0] = v8 + 120;
        *(_QWORD *)&v17[1] = *(_QWORD *)(a2 + 72);
        DWORD2(v17[1]) = *(_DWORD *)(a2 + 64);
        WORD6(v17[1]) = a5;
      }
    }
  }
  v14 = ((__int64 (__fastcall *)(__int128 *))ghMutexObject)(&v16);
  v10 = v14;
  if ( v14 < 0 && v14 != -1073741643 && v14 != -1073741536 )
  {
    goto LABEL_20;
  }
LABEL_21:
  if ( v8 )
  {
    DereferenceObjectEx(v8, 0LL);
  }
  return ConvertNtStatusToAMLIStatus(v10);
}
