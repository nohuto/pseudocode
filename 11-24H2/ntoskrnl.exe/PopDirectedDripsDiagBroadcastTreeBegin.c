/*
 * XREFs of PopDirectedDripsDiagBroadcastTreeBegin
 * Callers:
 *     PopDirectedDripsBuildBroadcastTreePartial
 * Callees:
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     PopDirectedDripsDiagGetDeviceActiveStamp
 *     PopDirectedDripsDiagGetOrCreateDeviceDiagnostic
 */

__int64 __fastcall PopDirectedDripsDiagBroadcastTreeBegin(__int64 a1, unsigned __int8 a2, __int64 *a3)
{
  __int64 *v6; // rax
  signed __int8 v7; // cf
  __int64 *v8; // rbx
  _QWORD *DeviceDiagnostic; // rax
  _QWORD *v10; // rdi
  int v11; // esi
  PVOID *v12; // rax
  _DWORD *Pool2; // rax
  __int64 v14; // rbx
  __int64 *v15; // rax
  int v16; // eax

  *a3 = 0LL;
  v6 = KeAbPreAcquire((__int64)&PopDirectedDripsDiagLock, 0LL, 0LL);
  v7 = _interlockedbittestandset64((volatile signed __int32 *)&PopDirectedDripsDiagLock, 0LL);
  v8 = v6;
  if ( v7 )
  {
    ExfAcquirePushLockExclusiveEx(&PopDirectedDripsDiagLock, (char *)v6, (__int64)&PopDirectedDripsDiagLock);
  }
  if ( v8 )
  {
    *((_BYTE *)v8 + 10) = 1;
  }
  DeviceDiagnostic = PopDirectedDripsDiagGetOrCreateDeviceDiagnostic(a1);
  v10 = DeviceDiagnostic;
  if ( DeviceDiagnostic )
  {
    if ( *((_DWORD *)DeviceDiagnostic + 37) == -1 )
    {
      *((_DWORD *)DeviceDiagnostic + 37) = dword_140F07844++;
    }
    v11 = *((_DWORD *)DeviceDiagnostic + 37);
    v12 = (PVOID *)PopDirectedDripsDiagSessionContext;
    if ( PopDirectedDripsDiagSessionContext == &PopDirectedDripsDiagSessionContext )
    {
      goto LABEL_9;
    }
    do
    {
      v14 = (__int64)v12;
      if ( *((_DWORD *)v12 + 8) == v11 )
      {
        break;
      }
      v12 = (PVOID *)*v12;
      v14 = 0LL;
    }
    while ( v12 != &PopDirectedDripsDiagSessionContext );
    if ( !v14 )
    {
LABEL_9:
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0xE8uLL, 'gidP');
      v14 = (__int64)Pool2;
      if ( !Pool2 )
      {
        goto LABEL_14;
      }
      Pool2[8] = v11;
      *((_QWORD *)Pool2 + 2) = v10;
      v15 = (__int64 *)qword_140F07628;
      if ( *(PVOID **)qword_140F07628 != &PopDirectedDripsDiagSessionContext )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v14 = &PopDirectedDripsDiagSessionContext;
      *(_QWORD *)(v14 + 8) = v15;
      *v15 = v14;
      qword_140F07628 = v14;
    }
    *(_QWORD *)(v14 + 48) = PopDirectedDripsDiagGetDeviceActiveStamp(*(_QWORD *)(a1 + 80));
    *(_DWORD *)(v14 + 36) = dword_140F07848;
    v16 = *(_DWORD *)(v14 + 40);
    *a3 = v14;
    *(_DWORD *)(v14 + 40) = v16 ^ (a2 ^ (unsigned __int8)v16) & 0xF;
    *((_DWORD *)v10 + 38) |= 0x60000u;
  }
LABEL_14:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&PopDirectedDripsDiagLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&PopDirectedDripsDiagLock);
  }
  return KeAbPostRelease((ULONG_PTR)&PopDirectedDripsDiagLock);
}
