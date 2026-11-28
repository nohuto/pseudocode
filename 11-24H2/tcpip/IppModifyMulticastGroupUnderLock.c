/*
 * XREFs of IppModifyMulticastGroupUnderLock @ 0x140048BA4
 * Callers:
 *     IppCreateMulticastSessionStateComplete @ 0x1400488B0 (IppCreateMulticastSessionStateComplete.c)
 *     IppModifyMulticastGroup @ 0x140048AD4 (IppModifyMulticastGroup.c)
 *     Ipv6pFindOrCreateSolicitedNodeGroup @ 0x140121950 (Ipv6pFindOrCreateSolicitedNodeGroup.c)
 *     Ipv6pFindAndReleaseSolicitedNodeGroup @ 0x140122810 (Ipv6pFindAndReleaseSolicitedNodeGroup.c)
 * Callees:
 *     IppResetMulticastTimer @ 0x140047AEC (IppResetMulticastTimer.c)
 *     IppAddSourcesToMulticastGroup @ 0x140048E84 (IppAddSourcesToMulticastGroup.c)
 *     IppCleanSourceListOfMulticastGroup @ 0x140048F28 (IppCleanSourceListOfMulticastGroup.c)
 *     IgmppIsMulticastDiscoveryAllowed @ 0x140048FB0 (IgmppIsMulticastDiscoveryAllowed.c)
 *     IppCancelMulticastTimer @ 0x1400D56F0 (IppCancelMulticastTimer.c)
 *     IppMulticastTraceInfo @ 0x140108ED4 (IppMulticastTraceInfo.c)
 *     IppFindLocalMulticastSource @ 0x1401843D8 (IppFindLocalMulticastSource.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IppModifyMulticastGroupUnderLock(
        __int64 a1,
        int a2,
        unsigned int a3,
        __int64 a4,
        int a5,
        int a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v8; // rsi
  __int64 **v9; // rdi
  char v10; // r12
  __int64 v13; // r10
  __int64 v14; // rcx
  __int64 (__fastcall *v15)(__int64); // rax
  char IsMulticastDiscoveryAllowed; // al
  __int64 result; // rax
  _QWORD *v18; // rdx
  __int64 v19; // r9
  int v20; // eax
  int v21; // eax
  bool v22; // zf
  _QWORD *v23; // r14
  unsigned int v24; // ebp
  unsigned int v25; // r15d
  __int64 v26; // r8
  _QWORD *v27; // rdi
  _QWORD *v28; // rcx
  char v29; // al
  int v30; // ecx
  __int64 v31; // rcx
  _QWORD *v32; // rdx
  __int64 LocalMulticastSource; // rax
  void *v34; // r8
  _QWORD *v35; // rcx
  void **v36; // rax
  char v37; // al
  __int64 v38; // rax
  unsigned int v39; // eax
  char v40; // [rsp+80h] [rbp+8h]

  v8 = *(_QWORD *)(a1 + 8);
  v9 = (__int64 **)(a1 + 16);
  v10 = 0;
  v13 = *(_QWORD *)(*(_QWORD *)v8 + 40LL);
  if ( *(_DWORD *)(v13 + 19696) != 2
    || ((v14 = **v9, v15 = *(__int64 (__fastcall **)(__int64))(v13 + 280), v15 != IgmppIsMulticastDiscoveryAllowed)
      ? (IsMulticastDiscoveryAllowed = v15(v14))
      : (IsMulticastDiscoveryAllowed = IgmppIsMulticastDiscoveryAllowed(v14)),
        !IsMulticastDiscoveryAllowed) )
  {
    IppMulticastTraceInfo(6LL, v8, **v9);
    return 0LL;
  }
  if ( *(_DWORD *)(a1 + 120) || (v40 = 0, *(_QWORD *)(a1 + 104) != a1 + 104) )
    v40 = 1;
  result = IppAddSourcesToMulticastGroup(a1, a5, a6, a7, a8);
  if ( (int)result >= 0 )
  {
    if ( a2 != a5 )
    {
      v20 = *(_DWORD *)(a1 + 120);
      if ( a2 == 1 )
      {
        v21 = v20 - 1;
        v22 = v21 == 0;
      }
      else
      {
        v21 = v20 + 1;
        v22 = v21 == 1;
      }
      *(_DWORD *)(a1 + 120) = v21;
      if ( v22 && *(_DWORD *)(v8 + 752) == 3 )
      {
        v31 = *(_QWORD *)(a1 + 8);
        v10 = 1;
        *(_DWORD *)(a1 + 124) = *(_DWORD *)(v31 + 768);
        *(_DWORD *)(a1 + 128) = *(_DWORD *)(v31 + 768);
      }
    }
    v23 = 0LL;
    v24 = 0;
    LOBYTE(v19) = v10;
    v25 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 40LL) + 16LL) + 6LL);
    if ( a3 )
    {
      do
      {
        if ( a4 )
        {
          v32 = (_QWORD *)(a4 + v24 * v25);
        }
        else
        {
          v32 = v23 + 2;
          v23 = (_QWORD *)*v23;
        }
        LocalMulticastSource = IppFindLocalMulticastSource(a1 + 104, v32, v25, v19);
        v34 = (void *)LocalMulticastSource;
        if ( a2 )
          --*(_DWORD *)(LocalMulticastSource + 20);
        else
          --*(_DWORD *)(LocalMulticastSource + 16);
        if ( v10
          && !*(_DWORD *)(LocalMulticastSource + 16)
          && !*(_DWORD *)(LocalMulticastSource + 20)
          && !*(_DWORD *)(LocalMulticastSource + 24)
          && !*(_BYTE *)(LocalMulticastSource + 28) )
        {
          v35 = *(_QWORD **)LocalMulticastSource;
          if ( *(_QWORD *)(*(_QWORD *)LocalMulticastSource + 8LL) != LocalMulticastSource
            || (v36 = *(void ***)(LocalMulticastSource + 8), *v36 != v34) )
          {
            __fastfail(3u);
          }
          *v36 = v35;
          v35[1] = v36;
          ExFreePoolWithTag(v34, 0);
        }
        ++v24;
      }
      while ( v24 < a3 );
      IppMulticastTraceInfo(4LL, *(_QWORD *)(a1 + 8), **v9);
      LOBYTE(v19) = v10;
    }
    v26 = *(unsigned int *)(a1 + 120);
    v27 = (_QWORD *)(a1 + 104);
    v28 = *(_QWORD **)(a1 + 104);
    if ( v28 == (_QWORD *)(a1 + 104) )
    {
LABEL_14:
      if ( !(_BYTE)v19 )
        IppCleanSourceListOfMulticastGroup(a1, v18, v26);
      v29 = *(_DWORD *)(a1 + 120) || (_QWORD *)*v27 != v27;
      v30 = *(_DWORD *)(v8 + 752);
      if ( v30 != 3 && v40 != v29 )
      {
        if ( v29 )
        {
          *(_BYTE *)(a1 + 124) = 1;
          *(_DWORD *)(a1 + 128) = *(_DWORD *)(v8 + 768) - 1;
          goto LABEL_20;
        }
        if ( v30 == 2 && *(_DWORD *)(a1 + 132) )
        {
          *(_DWORD *)(a1 + 128) = 0;
          *(_BYTE *)(a1 + 124) = 1;
LABEL_20:
          if ( (*(_BYTE *)(v8 + 392) & 1) == 0 )
          {
            IppMulticastTraceInfo(5LL, v8, **(_QWORD **)(a1 + 16));
            IppResetMulticastTimer(*(_QWORD *)(v8 + 720), a1 + 136, a1, 0, 0, 0);
          }
          return 0LL;
        }
        *(_DWORD *)(a1 + 128) = 0;
        *(_BYTE *)(a1 + 124) = 0;
        IppCancelMulticastTimer(*(_QWORD *)(v8 + 720), a1 + 136, a1);
      }
      if ( v10 )
        goto LABEL_20;
      return 0LL;
    }
    while ( 1 )
    {
      v18 = (_QWORD *)*v28;
      if ( *((_DWORD *)v28 + 4) || *((_DWORD *)v28 + 5) != *(_DWORD *)(a1 + 120) )
      {
        if ( (_DWORD)v26 )
        {
LABEL_62:
          v37 = 0;
          goto LABEL_64;
        }
      }
      else if ( !(_DWORD)v26 )
      {
        goto LABEL_62;
      }
      v37 = 1;
LABEL_64:
      if ( v37 != *((_BYTE *)v28 + 29) )
      {
        *((_BYTE *)v28 + 29) = v37;
        v38 = *(_QWORD *)(a1 + 8);
        if ( *(_DWORD *)(v38 + 752) == 3 )
        {
          v39 = *(_DWORD *)(v38 + 768);
          if ( *(_DWORD *)(a1 + 124) < v39 )
          {
            *((_DWORD *)v28 + 6) = v39;
            v10 = 1;
            *(_DWORD *)(a1 + 128) = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 768LL);
          }
        }
      }
      v28 = v18;
      if ( v18 == v27 )
      {
        v27 = (_QWORD *)(a1 + 104);
        goto LABEL_14;
      }
    }
  }
  return result;
}
