/*
 * XREFs of FlIfProviderQueryObject @ 0x14019DCF0
 * Callers:
 *     <none>
 * Callees:
 *     NdisGetCurrentThreadCompartmentId @ 0x140093390 (NdisGetCurrentThreadCompartmentId.c)
 *     FlpDereferenceInterface @ 0x1400FF414 (FlpDereferenceInterface.c)
 *     FlIfProviderQueryInline @ 0x14019DA38 (FlIfProviderQueryInline.c)
 *     NdisSetCurrentThreadCompartmentId @ 0x14019F380 (NdisSetCurrentThreadCompartmentId.c)
 *     ConvertCompartmentIdToGuid @ 0x1401AAB8C (ConvertCompartmentIdToGuid.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     memset @ 0x1401B7600 (memset.c)
 */

__int64 __fastcall FlIfProviderQueryObject(__int64 a1, unsigned int a2, int *a3, _QWORD *a4)
{
  __int64 v8; // rbx
  int Parameter; // edi
  __int64 v10; // rcx
  unsigned int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned int v15; // eax
  NET_IF_COMPARTMENT_ID v16[24]; // [rsp+50h] [rbp-69h] BYREF
  GUID CompartmentGuid; // [rsp+B0h] [rbp-9h] BYREF
  __int128 v18; // [rsp+C0h] [rbp+7h] BYREF

  CompartmentGuid = 0LL;
  v18 = 0LL;
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(a1 + 616, 0LL);
  v8 = *(_QWORD *)(a1 + 624);
  if ( !v8 )
    v8 = *(_QWORD *)(a1 + 632);
  _InterlockedIncrement((volatile signed __int32 *)(v8 + 48));
  ExReleasePushLockSharedEx(a1 + 616, 0LL);
  KeLeaveCriticalRegion();
  v16[0] = NdisGetCurrentThreadCompartmentId();
  Parameter = ConvertCompartmentIdToGuid(v16[0], &CompartmentGuid);
  if ( Parameter >= 0 )
  {
    Parameter = NsiGetParameter(1LL, &NPI_MS_NDIS_MODULEID, 7LL, v16, 4, 0, &v18, 16, 1620);
    if ( Parameter >= 0 )
    {
      v10 = v18 - *(_QWORD *)(v8 + 952);
      if ( (_QWORD)v18 == *(_QWORD *)(v8 + 952) )
        v10 = *((_QWORD *)&v18 + 1) - *(_QWORD *)(v8 + 960);
      if ( !v10 || *(_DWORD *)(v8 + 1104) != 1 )
        goto LABEL_16;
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
            goto LABEL_16;
          goto LABEL_30;
        }
        if ( a2 != 66184 )
        {
          if ( a2 == 66185 )
            goto LABEL_16;
          v11 = a2 - 66186;
          if ( a2 != 66186 )
          {
LABEL_30:
            v15 = v11 - 1;
            if ( v15 && v15 - 1 >= 2 )
              goto LABEL_32;
LABEL_16:
            v12 = v18 - *(_QWORD *)(v8 + 952);
            if ( !v12 )
              v12 = *((_QWORD *)&v18 + 1) - *(_QWORD *)(v8 + 960);
            if ( v12
              || *(_DWORD *)(v8 + 1104) == v16[0]
              || (Parameter = NdisSetCurrentThreadCompartmentId(), Parameter >= 0) )
            {
              Parameter = FlIfProviderQueryInline(v8, a1, a2, a3, a4);
              v13 = v18 - *(_QWORD *)(v8 + 952);
              if ( (_QWORD)v18 == *(_QWORD *)(v8 + 952) )
                v13 = *((_QWORD *)&v18 + 1) - *(_QWORD *)(v8 + 960);
              if ( !v13 && *(_DWORD *)(v8 + 1104) != v16[0] )
                NdisSetCurrentThreadCompartmentId();
            }
            goto LABEL_26;
          }
        }
      }
LABEL_32:
      memset(&v16[4], 0, 0x4CuLL);
      v16[12] = 0;
      v16[4] = a2;
      *(_QWORD *)&v16[14] = v8;
      *(_QWORD *)&v16[16] = a1;
      *(_QWORD *)&v16[18] = a4;
      *(_QWORD *)&v16[20] = a3;
      KeInitializeEvent((PRKEVENT)&v16[6], SynchronizationEvent, 0);
      NetioInsertWorkQueue(v8 + 120, &v16[22]);
      KeWaitForSingleObject(&v16[6], UserRequest, 0, 0, 0LL);
      Parameter = v16[12];
    }
  }
LABEL_26:
  FlpDereferenceInterface((volatile signed __int32 *)v8);
  return (unsigned int)Parameter;
}
