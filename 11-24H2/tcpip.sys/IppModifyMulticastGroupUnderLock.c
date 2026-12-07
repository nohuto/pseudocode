/*
 * XREFs of IppModifyMulticastGroupUnderLock
 * Callers:
 *     IppCreateMulticastSessionStateComplete
 *     IppModifyMulticastGroup
 *     Ipv6pFindAndReleaseSolicitedNodeGroup
 *     Ipv6pFindOrCreateSolicitedNodeGroup
 * Callees:
 *     _guard_dispatch_icall
 *     IgmppIsMulticastDiscoveryAllowed
 *     IppAddSourcesToMulticastGroup
 *     IppCancelMulticastTimer
 *     IppCleanSourceListOfMulticastGroup
 *     IppFindLocalMulticastSource
 *     IppMulticastTraceInfo
 *     IppResetMulticastTimer
 */

__int64 __fastcall IppModifyMulticastGroupUnderLock(
        __int64 a1,
        int a2,
        unsigned int a3,
        __int64 a4,
        int a5,
        unsigned int a6,
        __int64 a7,
        __int64 *a8)
{
  __int64 v8; // rsi
  __int64 **v9; // rdi
  char v10; // r12
  __int64 v13; // r10
  _DWORD *v14; // rcx
  bool (__fastcall *v15)(_DWORD *); // rax
  bool IsMulticastDiscoveryAllowed; // al
  __int64 result; // rax
  int v18; // eax
  int v19; // eax
  bool v20; // zf
  _QWORD *v21; // r14
  unsigned int v22; // ebp
  char v23; // r9
  unsigned int v24; // r15d
  int v25; // r8d
  _QWORD *v26; // rdi
  _QWORD *v27; // rcx
  char v28; // al
  int v29; // ecx
  __int64 v30; // rcx
  const void *v31; // rdx
  _QWORD *v32; // rdx
  _QWORD *LocalMulticastSource; // rax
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
    || ((v14 = (_DWORD *)**v9,
         v15 = *(bool (__fastcall **)(_DWORD *))(v13 + 280),
         v15 != IgmppIsMulticastDiscoveryAllowed)
      ? (IsMulticastDiscoveryAllowed = v15(v14))
      : (IsMulticastDiscoveryAllowed = IgmppIsMulticastDiscoveryAllowed(v14)),
        !IsMulticastDiscoveryAllowed) )
  {
    IppMulticastTraceInfo(6, (_DWORD *)v8, **v9, 0);
    return 0LL;
  }
  if ( *(_DWORD *)(a1 + 120) || (v40 = 0, *(_QWORD *)(a1 + 104) != a1 + 104) )
  {
    v40 = 1;
  }
  result = IppAddSourcesToMulticastGroup(a1, a5, a6, a7, a8);
  if ( (int)result >= 0 )
  {
    if ( a2 != a5 )
    {
      v18 = *(_DWORD *)(a1 + 120);
      if ( a2 == 1 )
      {
        v19 = v18 - 1;
        v20 = v19 == 0;
      }
      else
      {
        v19 = v18 + 1;
        v20 = v19 == 1;
      }
      *(_DWORD *)(a1 + 120) = v19;
      if ( v20 && *(_DWORD *)(v8 + 752) == 3 )
      {
        v30 = *(_QWORD *)(a1 + 8);
        v10 = 1;
        *(_DWORD *)(a1 + 124) = *(_DWORD *)(v30 + 768);
        *(_DWORD *)(a1 + 128) = *(_DWORD *)(v30 + 768);
      }
    }
    v21 = 0LL;
    v22 = 0;
    v23 = v10;
    v24 = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 40LL) + 16LL) + 6LL);
    if ( a3 )
    {
      do
      {
        if ( a4 )
        {
          v31 = (const void *)(a4 + v22 * v24);
        }
        else
        {
          v31 = v21 + 2;
          v21 = (_QWORD *)*v21;
        }
        LocalMulticastSource = IppFindLocalMulticastSource((_QWORD *)(a1 + 104), v31, v24);
        v34 = LocalMulticastSource;
        if ( a2 )
        {
          --*((_DWORD *)LocalMulticastSource + 5);
        }
        else
        {
          --*((_DWORD *)LocalMulticastSource + 4);
        }
        if ( v10
          && !*((_DWORD *)LocalMulticastSource + 4)
          && !*((_DWORD *)LocalMulticastSource + 5)
          && !*((_DWORD *)LocalMulticastSource + 6)
          && !*((_BYTE *)LocalMulticastSource + 28) )
        {
          v35 = (_QWORD *)*LocalMulticastSource;
          if ( *(_QWORD **)(*LocalMulticastSource + 8LL) != LocalMulticastSource
            || (v36 = (void **)LocalMulticastSource[1], *v36 != v34) )
          {
            __fastfail(3u);
          }
          *v36 = v35;
          v35[1] = v36;
          ExFreePoolWithTag(v34, 0);
        }
        ++v22;
      }
      while ( v22 < a3 );
      IppMulticastTraceInfo(4, *(_DWORD **)(a1 + 8), **v9, a3);
      v23 = v10;
    }
    v25 = *(_DWORD *)(a1 + 120);
    v26 = (_QWORD *)(a1 + 104);
    v27 = *(_QWORD **)(a1 + 104);
    if ( v27 == (_QWORD *)(a1 + 104) )
    {
LABEL_14:
      if ( !v23 )
      {
        IppCleanSourceListOfMulticastGroup(a1);
      }
      v28 = *(_DWORD *)(a1 + 120) || (_QWORD *)*v26 != v26;
      v29 = *(_DWORD *)(v8 + 752);
      if ( v29 != 3 && v40 != v28 )
      {
        if ( v28 )
        {
          *(_BYTE *)(a1 + 124) = 1;
          *(_DWORD *)(a1 + 128) = *(_DWORD *)(v8 + 768) - 1;
          goto LABEL_20;
        }
        if ( v29 == 2 && *(_DWORD *)(a1 + 132) )
        {
          *(_DWORD *)(a1 + 128) = 0;
          *(_BYTE *)(a1 + 124) = 1;
LABEL_20:
          if ( (*(_BYTE *)(v8 + 392) & 1) == 0 )
          {
            IppMulticastTraceInfo(5, (_DWORD *)v8, **(_QWORD **)(a1 + 16), 0);
            IppResetMulticastTimer(*(_QWORD *)(v8 + 720), a1 + 136, a1, 0, 0, 0);
          }
          return 0LL;
        }
        *(_DWORD *)(a1 + 128) = 0;
        *(_BYTE *)(a1 + 124) = 0;
        IppCancelMulticastTimer(*(_QWORD *)(v8 + 720), (_QWORD *)(a1 + 136), (_QWORD *)a1);
      }
      if ( v10 )
      {
        goto LABEL_20;
      }
      return 0LL;
    }
    while ( 1 )
    {
      v32 = (_QWORD *)*v27;
      if ( *((_DWORD *)v27 + 4) || *((_DWORD *)v27 + 5) != *(_DWORD *)(a1 + 120) )
      {
        if ( v25 )
        {
LABEL_62:
          v37 = 0;
          goto LABEL_64;
        }
      }
      else if ( !v25 )
      {
        goto LABEL_62;
      }
      v37 = 1;
LABEL_64:
      if ( v37 != *((_BYTE *)v27 + 29) )
      {
        *((_BYTE *)v27 + 29) = v37;
        v38 = *(_QWORD *)(a1 + 8);
        if ( *(_DWORD *)(v38 + 752) == 3 )
        {
          v39 = *(_DWORD *)(v38 + 768);
          if ( *(_DWORD *)(a1 + 124) < v39 )
          {
            *((_DWORD *)v27 + 6) = v39;
            v10 = 1;
            *(_DWORD *)(a1 + 128) = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 768LL);
          }
        }
      }
      v27 = v32;
      if ( v32 == v26 )
      {
        v26 = (_QWORD *)(a1 + 104);
        goto LABEL_14;
      }
    }
  }
  return result;
}
