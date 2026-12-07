/*
 * XREFs of FlIfProviderQueryObject
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ConvertCompartmentIdToGuid
 *     FlIfProviderQueryInline
 *     FlpDereferenceInterface
 *     memset
 *     NdisGetCurrentThreadCompartmentId
 *     NdisSetCurrentThreadCompartmentId
 */

__int64 __fastcall FlIfProviderQueryObject(unsigned __int64 *a1, unsigned int a2, int *a3, _QWORD *a4)
{
  __int64 v8; // rbx
  int Parameter; // edi
  __int64 v10; // rcx
  unsigned int v11; // eax
  __int64 v12; // rdx
  unsigned int v13; // ecx
  __int64 v14; // rcx
  unsigned int v16; // eax
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-99h]
  __int64 v18; // [rsp+28h] [rbp-91h]
  __int64 v19; // [rsp+38h] [rbp-81h]
  __int64 v20; // [rsp+40h] [rbp-79h]
  unsigned int v21[24]; // [rsp+50h] [rbp-69h] BYREF
  GUID CompartmentGuid; // [rsp+B0h] [rbp-9h] BYREF
  __int128 v23; // [rsp+C0h] [rbp+7h] BYREF

  CompartmentGuid = 0LL;
  v23 = 0LL;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(a1 + 77, 0);
  v8 = a1[78];
  if ( !v8 )
  {
    v8 = a1[79];
  }
  _InterlockedIncrement((volatile signed __int32 *)(v8 + 48));
  ExReleasePushLockSharedEx(a1 + 77, 0);
  KeLeaveCriticalRegion();
  v21[0] = NdisGetCurrentThreadCompartmentId();
  Parameter = ConvertCompartmentIdToGuid(v21[0], &CompartmentGuid);
  if ( Parameter >= 0 )
  {
    LODWORD(v20) = 1620;
    LODWORD(v19) = 16;
    LODWORD(v18) = 0;
    LODWORD(Timeout) = 4;
    Parameter = NsiGetParameter(
                  1LL,
                  (__int64)&NPI_MS_NDIS_MODULEID,
                  7LL,
                  (__int64)v21,
                  (__int64)Timeout,
                  v18,
                  (__int64)&v23,
                  v19,
                  v20);
    if ( Parameter >= 0 )
    {
      v10 = v23 - *(_QWORD *)(v8 + 952);
      if ( (_QWORD)v23 == *(_QWORD *)(v8 + 952) )
      {
        v10 = *((_QWORD *)&v23 + 1) - *(_QWORD *)(v8 + 960);
      }
      if ( !v10 || *(_DWORD *)(v8 + 1104) != 1 )
      {
        goto LABEL_16;
      }
      if ( a2 <= 0x1010100 )
      {
        if ( a2 <= 0x10287 )
        {
          switch ( a2 )
          {
            case 0x10287u:
            case 0x10280u:
              goto LABEL_32;
            case 0x10281u:
              goto LABEL_16;
            case 0x10282u:
              goto LABEL_16;
          }
          v11 = a2 - 66179;
          if ( a2 == 66179 )
          {
            goto LABEL_16;
          }
          goto LABEL_30;
        }
        if ( a2 != 66184 )
        {
          if ( a2 == 66185 )
          {
            goto LABEL_16;
          }
          v11 = a2 - 66186;
          if ( a2 != 66186 )
          {
LABEL_30:
            v16 = v11 - 1;
            if ( v16 && v16 - 1 >= 2 )
            {
              goto LABEL_32;
            }
LABEL_16:
            v12 = v23 - *(_QWORD *)(v8 + 952);
            if ( !v12 )
            {
              v12 = *((_QWORD *)&v23 + 1) - *(_QWORD *)(v8 + 960);
            }
            if ( v12
              || (v13 = *(_DWORD *)(v8 + 1104), v13 == v21[0])
              || (Parameter = NdisSetCurrentThreadCompartmentId(v13), Parameter >= 0) )
            {
              Parameter = FlIfProviderQueryInline(v8, (__int64)a1, a2, a3, a4);
              v14 = v23 - *(_QWORD *)(v8 + 952);
              if ( (_QWORD)v23 == *(_QWORD *)(v8 + 952) )
              {
                v14 = *((_QWORD *)&v23 + 1) - *(_QWORD *)(v8 + 960);
              }
              if ( !v14 && *(_DWORD *)(v8 + 1104) != v21[0] )
              {
                NdisSetCurrentThreadCompartmentId(v21[0]);
              }
            }
            goto LABEL_26;
          }
        }
      }
LABEL_32:
      memset(&v21[4], 0, 0x4CuLL);
      v21[12] = 0;
      v21[4] = a2;
      *(_QWORD *)&v21[14] = v8;
      *(_QWORD *)&v21[16] = a1;
      *(_QWORD *)&v21[18] = a4;
      *(_QWORD *)&v21[20] = a3;
      KeInitializeEvent((PRKEVENT)&v21[6], SynchronizationEvent, 0);
      NetioInsertWorkQueue(v8 + 120, (__int64)&v21[22]);
      KeWaitForSingleObject(&v21[6], UserRequest, 0, 0, 0LL);
      Parameter = v21[12];
    }
  }
LABEL_26:
  FlpDereferenceInterface(v8);
  return (unsigned int)Parameter;
}
