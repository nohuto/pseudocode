/*
 * XREFs of NtDCompositionGetFrameStatistics
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCConnection@DirectComposition@@AEAAPEAXI@Z
 *     ?Release@CPushLockCriticalSection@DirectComposition@@QEAAXXZ
 *     __security_check_cookie
 *     RtlCopyToUser
 */

__int64 __fastcall NtDCompositionGetFrameStatistics(volatile void *Destination, volatile void *a2)
{
  signed int v4; // ebx
  __int64 v5; // rdi
  __int64 v6; // rsi
  __int64 v7; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v9; // rdx
  _ERESOURCE *v10; // rbx
  __int64 DCompSessionState; // rbx
  _ERESOURCE *v12; // rsi
  _ERESOURCE *v13; // rbx
  LARGE_INTEGER PerformanceCounter; // rcx
  unsigned __int64 v15; // r8
  LONGLONG v16; // rax
  __int128 v18; // [rsp+28h] [rbp-60h] BYREF
  int v19; // [rsp+38h] [rbp-50h]
  __int128 Source; // [rsp+40h] [rbp-48h] BYREF
  __int128 v21; // [rsp+50h] [rbp-38h]
  unsigned __int64 v22; // [rsp+60h] [rbp-28h]

  Source = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v18 = 0LL;
  v19 = 0;
  v4 = Destination == 0LL ? 0xC000000D : 0;
  if ( Destination )
  {
    KeEnterCriticalRegion();
    v5 = 0LL;
    v6 = 0LL;
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v7);
    v9 = CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      v9 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
    }
    if ( v9 )
    {
      v6 = *(_QWORD *)(v9 + 256);
    }
    if ( v6 )
    {
      v10 = *(_ERESOURCE **)(v6 + 32);
      KeEnterCriticalRegion();
      ExAcquireResourceSharedLite(v10, 1u);
      v5 = *(_QWORD *)(v6 + 24);
      if ( v5 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v6 + 32));
      KeLeaveCriticalRegion();
    }
    if ( v5 )
    {
      goto LABEL_16;
    }
    DCompSessionState = W32GetDCompSessionState();
    v12 = *(_ERESOURCE **)(DCompSessionState + 32);
    if ( v12 )
    {
      KeEnterCriticalRegion();
      ExAcquireResourceExclusiveLite(v12, 1u);
      v5 = *(_QWORD *)(DCompSessionState + 16);
      if ( v5 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
      }
      ExReleaseResourceLite(*(PERESOURCE *)(DCompSessionState + 32));
      KeLeaveCriticalRegion();
    }
    if ( v5 )
    {
LABEL_16:
      v13 = *(_ERESOURCE **)(v5 + 16);
      KeEnterCriticalRegion();
      ExAcquireResourceSharedLite(v13, 1u);
      ExAcquirePushLockSharedEx((PULONG_PTR)(v5 + 200), 0);
      *(_BYTE *)(v5 + 208) = 0;
      PerformanceCounter = KeQueryPerformanceCounter(0LL);
      v15 = *(_QWORD *)(v5 + 168);
      *(_QWORD *)&Source = v15;
      DWORD2(Source) = *(_DWORD *)(v5 + 184);
      HIDWORD(Source) = *(_DWORD *)(v5 + 176);
      *(LARGE_INTEGER *)&v21 = PerformanceCounter;
      *((_QWORD *)&v21 + 1) = *(_QWORD *)(v5 + 184);
      v16 = -1LL;
      if ( PerformanceCounter.QuadPart >= v15 )
      {
        v16 = (PerformanceCounter.QuadPart - v15) / *(_QWORD *)(v5 + 176);
      }
      v22 = v15 + *(_QWORD *)(v5 + 176) * (v16 + 2);
      v18 = *(_OWORD *)(v5 + 352);
      v19 = *(_DWORD *)(v5 + 368);
      DirectComposition::CPushLockCriticalSection::Release((DirectComposition::CPushLockCriticalSection *)(v5 + 200));
      ExReleaseResourceLite(*(PERESOURCE *)(v5 + 16));
      KeLeaveCriticalRegion();
      v4 = 0;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 8), 0xFFFFFFFF) == 1 )
      {
        DirectComposition::CConnection::`scalar deleting destructor'((char **)v5);
      }
    }
    else
    {
      v4 = -1073741790;
    }
    KeLeaveCriticalRegion();
  }
  if ( v4 >= 0 )
  {
    RtlCopyToUser(Destination, &Source, 0x28uLL);
    if ( a2 )
    {
      RtlCopyToUser(a2, &v18, 0x14uLL);
    }
  }
  return (unsigned int)v4;
}
