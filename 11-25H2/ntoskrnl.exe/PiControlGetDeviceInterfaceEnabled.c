/*
 * XREFs of PiControlGetDeviceInterfaceEnabled
 * Callers:
 *     NtPlugPlayControl
 * Callees:
 *     __security_check_cookie
 *     ExAcquireResourceSharedLite
 *     ExAllocatePool2
 *     ExfAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLock
 *     ExReleaseResourceLite
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 *     memmove
 *     memset_0
 *     PiControlCopyUserModeCallersBuffer
 *     PiDmObjectRelease
 *     PsGetCurrentServerSiloGlobals
 *     RtlLookupElementGenericTableAvl
 */

__int64 __fastcall PiControlGetDeviceInterfaceEnabled(__int64 a1, unsigned __int16 *a2, __int64 a3, char a4)
{
  unsigned __int64 v4; // rsi
  const void *v7; // rbx
  char *v8; // rbp
  int v9; // r12d
  __int64 v10; // rdi
  char *v11; // rax
  char *v12; // r15
  struct _KTHREAD *CurrentThread; // rax
  __int64 v14; // rcx
  char *v15; // rax
  int v16; // eax
  unsigned __int16 v17; // dx
  _QWORD *CurrentServerSiloGlobals; // rax
  int v19; // r9d
  unsigned __int16 *v20; // r10
  unsigned __int16 v21; // dx
  int v22; // r11d
  __int64 v23; // rbx
  unsigned __int64 v24; // rax
  ULONG_PTR *v25; // rax
  ULONG_PTR v26; // rbx
  struct _KTHREAD *v27; // rax
  __int64 *v28; // rdi
  signed __int64 v29; // rax
  signed __int64 v30; // rdx
  signed __int64 v31; // rtt
  char *Pool2; // rax
  __int64 *Buffer; // [rsp+40h] [rbp-B8h] BYREF
  __int64 v35; // [rsp+50h] [rbp-A8h] BYREF
  char v36[8]; // [rsp+58h] [rbp-A0h] BYREF
  char *v37; // [rsp+60h] [rbp-98h]
  int i; // [rsp+68h] [rbp-90h]
  int v39; // [rsp+6Ch] [rbp-8Ch]

  v4 = *a2;
  if ( (unsigned __int16)(v4 - 1) <= 0x3EFu && (v4 & 1) == 0 && !*((_DWORD *)a2 + 4) )
  {
    v7 = (const void *)*((_QWORD *)a2 + 1);
    if ( a4 )
    {
      Pool2 = (char *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, v4, '  pP');
      v8 = Pool2;
      if ( !Pool2 )
      {
        return (unsigned int)-1073741670;
      }
      v9 = PiControlCopyUserModeCallersBuffer(Pool2, v7, v4, 2, a4, 1);
      if ( v9 < 0 )
      {
LABEL_52:
        ExFreePoolWithTag(v8, 0);
        return (unsigned int)v9;
      }
    }
    else
    {
      v8 = (char *)*((_QWORD *)a2 + 1);
    }
    v9 = 0;
    if ( (unsigned int)v4 >= 2 && v8 )
    {
      if ( *(_WORD *)v8 )
      {
        v10 = 2 * (v4 >> 1);
        if ( *(_WORD *)&v8[v10 - 2] )
        {
          if ( v4 > v4 - 2 || *(_WORD *)&v8[v10] )
          {
            v11 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, v4 + 2, 'uspP');
            v12 = v11;
            if ( !v11 )
            {
              v9 = -1073741670;
              goto LABEL_42;
            }
            memmove(v11, v8, v4);
            *(_WORD *)&v12[v10] = 0;
          }
          else
          {
            v12 = v8;
          }
        }
        else
        {
          v12 = v8;
        }
      }
      else
      {
        v12 = v8;
      }
    }
    else
    {
      v12 = 0LL;
    }
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    ExAcquireResourceSharedLite(&PiDmDeviceInterfaceManager, 1u);
    v35 = 0LL;
    memset_0(v36, 0, 0x68uLL);
    Buffer = &v35;
    if ( !v12 )
    {
      goto LABEL_50;
    }
    v37 = v12;
    v14 = 0x7FFFLL;
    v39 = dword_140F8B910;
    v15 = v12;
    do
    {
      if ( !*(_WORD *)v15 )
      {
        break;
      }
      v15 += 2;
      --v14;
    }
    while ( v14 );
    v16 = -1073741811;
    if ( v14 )
    {
      v16 = 0;
      v17 = 2 * (0x7FFF - v14);
    }
    else
    {
      v17 = 0;
    }
    if ( v16 < 0 || dword_140F8B910 == 3 && v17 <= 8u )
    {
      goto LABEL_50;
    }
    CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
    v22 = v21 >> 1;
    v23 = CurrentServerSiloGlobals[150];
    for ( i = 0; v22; v19 = (unsigned __int16)v24 + 65599 * v19 )
    {
      v24 = *v20++;
      --v22;
      if ( (unsigned int)v24 >= 0x61 )
      {
        if ( (unsigned int)v24 > 0x7A )
        {
          if ( v23 && (unsigned __int16)v24 >= 0xC0u )
          {
            LOWORD(v24) = *(_WORD *)(v23
                                   + 2
                                   * ((v24 & 0xF)
                                    + *(unsigned __int16 *)(v23
                                                          + 2LL
                                                          * (((unsigned __int8)v24 >> 4)
                                                           + (unsigned int)*(unsigned __int16 *)(v23 + 2 * (v24 >> 8))))))
                        + v24;
          }
        }
        else
        {
          LOWORD(v24) = v24 - 32;
        }
      }
    }
    i = v19;
    v25 = (ULONG_PTR *)RtlLookupElementGenericTableAvl(&Table, &Buffer);
    if ( v25 && (v26 = *v25) != 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v26 + 8));
      ExReleaseResourceLite(&PiDmDeviceInterfaceManager);
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      v27 = KeGetCurrentThread();
      --v27->KernelApcDisable;
      v28 = KeAbPreAcquire(v26, 0LL, 0LL);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)v26, 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx((signed __int64 *)v26, 0, v28, v26);
      }
      if ( v28 )
      {
        *((_BYTE *)v28 + 10) = 1;
      }
      *((_BYTE *)a2 + 20) = *(_QWORD *)(v26 + 40) != 0LL;
      _m_prefetchw((const void *)v26);
      v29 = *(_QWORD *)v26;
      v30 = *(_QWORD *)v26 - 16LL;
      if ( (*(_QWORD *)v26 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
      {
        v30 = 0LL;
      }
      if ( (v29 & 2) != 0
        || (v31 = *(_QWORD *)v26, v31 != _InterlockedCompareExchange64((volatile signed __int64 *)v26, v30, v29)) )
      {
        ExfReleasePushLock((_QWORD *)v26);
      }
      KeAbPostRelease(v26);
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      PiDmObjectRelease((char *)v26);
    }
    else
    {
LABEL_50:
      ExReleaseResourceLite(&PiDmDeviceInterfaceManager);
      KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
      v9 = -1073741772;
    }
    if ( v12 && (_WORD)v4 && v8 && v8 != v12 )
    {
      ExFreePoolWithTag(v12, 0);
    }
LABEL_42:
    if ( !a4 || !v8 )
    {
      return (unsigned int)v9;
    }
    goto LABEL_52;
  }
  return 3221225485LL;
}
