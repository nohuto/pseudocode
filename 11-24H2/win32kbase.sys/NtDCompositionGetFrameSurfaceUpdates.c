/*
 * XREFs of NtDCompositionGetFrameSurfaceUpdates
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCConnection@DirectComposition@@AEAAPEAXI@Z
 *     _guard_dispatch_icall
 *     RtlCopyFromUser
 *     RtlCopyToUser
 */

__int64 __fastcall NtDCompositionGetFrameSurfaceUpdates(
        volatile void *Source,
        volatile void *Destination,
        volatile void *a3)
{
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rbx
  __int64 v11; // rsi
  __int64 v12; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  _ERESOURCE *v17; // rbx
  __int64 DCompSessionState; // rsi
  _ERESOURCE *v19; // r12
  int v20; // eax
  __int64 v21; // rcx
  signed int v23; // [rsp+30h] [rbp-58h]
  __int64 v24; // [rsp+38h] [rbp-50h] BYREF
  __int64 v25; // [rsp+40h] [rbp-48h] BYREF
  __int64 v26; // [rsp+48h] [rbp-40h]
  unsigned __int64 v27; // [rsp+50h] [rbp-38h] BYREF
  _QWORD v28[6]; // [rsp+58h] [rbp-30h] BYREF
  int Sourcea; // [rsp+90h] [rbp+8h] BYREF
  volatile void *v30; // [rsp+98h] [rbp+10h]
  volatile void *v31; // [rsp+A0h] [rbp+18h]
  int v32; // [rsp+A8h] [rbp+20h] BYREF

  v31 = a3;
  v30 = Destination;
  Sourcea = 0;
  v32 = 0;
  v26 = 0LL;
  if ( Source )
  {
    v24 = 0LL;
    RtlCopyFromUser(&v24, Source, 8uLL);
    v26 = v24;
    Source = v24 == 0 ? (volatile void *)0xC000000DLL : 0LL;
    v23 = v24 == 0 ? 0xC000000D : 0;
  }
  else
  {
    v23 = -1073741811;
  }
  if ( v23 >= 0 )
  {
    v5 = *(_QWORD *)(W32GetUserSessionState(Source, Destination) + 58040);
    if ( PsGetCurrentProcess(v7, v6, v8, v9) == v5 )
    {
      KeEnterCriticalRegion();
      v10 = 0LL;
      v11 = 0LL;
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v12);
      if ( CurrentProcessWin32Process )
      {
        v15 = -*(_QWORD *)CurrentProcessWin32Process;
        v14 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
        v16 = v14 & CurrentProcessWin32Process;
        if ( v16 )
        {
          v11 = *(_QWORD *)(v16 + 256);
        }
      }
      if ( v11 )
      {
        v17 = *(_ERESOURCE **)(v11 + 32);
        KeEnterCriticalRegion();
        ExAcquireResourceSharedLite(v17, 1u);
        v10 = *(_QWORD *)(v11 + 24);
        if ( v10 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v10 + 8));
        }
        ExReleaseResourceLite(*(PERESOURCE *)(v11 + 32));
        KeLeaveCriticalRegion();
      }
      if ( v10 )
      {
        goto LABEL_18;
      }
      DCompSessionState = W32GetDCompSessionState(v15, v14);
      v19 = *(_ERESOURCE **)(DCompSessionState + 32);
      if ( v19 )
      {
        KeEnterCriticalRegion();
        ExAcquireResourceExclusiveLite(v19, 1u);
        v10 = *(_QWORD *)(DCompSessionState + 16);
        if ( v10 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v10 + 8));
        }
        ExReleaseResourceLite(*(PERESOURCE *)(DCompSessionState + 32));
        KeLeaveCriticalRegion();
      }
      if ( v10 )
      {
LABEL_18:
        v25 = 0LL;
        v20 = -1073741275;
        v21 = *(_QWORD *)(v10 + 192);
        if ( v21 )
        {
          v20 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v21 + 32LL))(v21, v26, &v25);
        }
        v23 = v20;
        if ( v20 >= 0 )
        {
          v28[0] = 0LL;
          v27 = 0LL;
          v23 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, unsigned __int64 *))(**(_QWORD **)(v10 + 296) + 64LL))(
                  *(_QWORD *)(v10 + 296),
                  v28,
                  &v27);
          if ( v23 >= 0 )
          {
            v32 = (*(unsigned __int8 (__fastcall **)(__int64, _QWORD, unsigned __int64, int *))(*(_QWORD *)v25 + 48LL))(
                    v25,
                    v28[0],
                    v27 / 0x178,
                    &Sourcea);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 8LL))(v25);
        }
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 8), 0xFFFFFFFF) == 1 )
        {
          DirectComposition::CConnection::`scalar deleting destructor'((char **)v10);
        }
      }
      else
      {
        v23 = -1073741790;
      }
      KeLeaveCriticalRegion();
    }
    else
    {
      v23 = -1073741790;
    }
  }
  RtlCopyToUser(Destination, &Sourcea, 4uLL);
  RtlCopyToUser(a3, &v32, 4uLL);
  return (unsigned int)v23;
}
