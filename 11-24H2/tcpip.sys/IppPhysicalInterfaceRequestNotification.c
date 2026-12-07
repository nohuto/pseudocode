/*
 * XREFs of IppPhysicalInterfaceRequestNotification
 * Callers:
 *     IppCleanupPhysicalInterfaceRequestManager
 *     IppDiscoverPhysicalInterfaceRequestComplete
 *     IppPhysicalInterfaceNotificationTimeoutRoutine
 *     IppPhysicalInterfaceRequestSetTimeout
 * Callees:
 *     IppDereferenceNsiClientContext
 *     RoReferenceEx
 */

__int64 __fastcall IppPhysicalInterfaceRequestNotification(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  char *Pool2; // rax
  __int64 v6; // r8
  _OWORD *v7; // rcx
  _OWORD *v8; // rax
  __int128 v9; // xmm1

  if ( !RoReferenceEx((volatile signed __int32 *)(a2 + 19536)) )
  {
    return 3221225473LL;
  }
  if ( !*(_BYTE *)(*(_QWORD *)(a2 + 19528) + 51LL)
    || (Pool2 = (char *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x138uLL, 'gnpI'), (v4 = (__int64)Pool2) == 0) )
  {
    IppDereferenceNsiClientContext(a2, v4);
    return 3221225473LL;
  }
  v6 = 2LL;
  *((_QWORD *)Pool2 + 1) = a2;
  v7 = Pool2 + 16;
  v8 = (_OWORD *)(a1 + 80);
  do
  {
    *v7 = *v8;
    v7[1] = v8[1];
    v7[2] = v8[2];
    v7[3] = v8[3];
    v7[4] = v8[4];
    v7[5] = v8[5];
    v7[6] = v8[6];
    v7 += 8;
    v9 = v8[7];
    v8 += 8;
    *(v7 - 1) = v9;
    --v6;
  }
  while ( v6 );
  *v7 = *v8;
  *((_QWORD *)v7 + 2) = *((_QWORD *)v8 + 2);
  *(_OWORD *)(v4 + 296) = *(_OWORD *)(a1 + 360);
  NetioInsertWorkQueue(a2 + 22664, v4);
  return 0LL;
}
