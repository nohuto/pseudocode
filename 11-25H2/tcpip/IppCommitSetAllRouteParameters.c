/*
 * XREFs of IppCommitSetAllRouteParameters @ 0x140095738
 * Callers:
 *     Ipv4SetAllRouteParameters @ 0x140094EE0 (Ipv4SetAllRouteParameters.c)
 *     IppUpdateUnicastRouteUnderLock @ 0x140095B6C (IppUpdateUnicastRouteUnderLock.c)
 *     Ipv6SetAllRouteParameters @ 0x14011C210 (Ipv6SetAllRouteParameters.c)
 * Callees:
 *     IppDereferenceRoute @ 0x140014B80 (IppDereferenceRoute.c)
 *     IppNotifyRouteChange @ 0x14003C55C (IppNotifyRouteChange.c)
 *     IppTimerUpdateNextExpirationTick @ 0x140047DC4 (IppTimerUpdateNextExpirationTick.c)
 *     IppRefreshRouteLifetimes @ 0x14007AEB0 (IppRefreshRouteLifetimes.c)
 *     IppStartUnicastRouteTimer @ 0x14009E964 (IppStartUnicastRouteTimer.c)
 *     IppUpdateRouteDgdState @ 0x1400AB7F0 (IppUpdateRouteDgdState.c)
 *     IppInvalidateDestinationCache @ 0x1400D50E8 (IppInvalidateDestinationCache.c)
 *     IppLogRouteChangeEvents @ 0x140115724 (IppLogRouteChangeEvents.c)
 *     IppDereferenceRouteForUser @ 0x14011B7A0 (IppDereferenceRouteForUser.c)
 *     Feature_TCPIP_PathCacheInvalidationFix__private_IsEnabledDeviceUsageNoInline @ 0x140178F54 (Feature_TCPIP_PathCacheInvalidationFix__private_IsEnabledDeviceUsageNoInline.c)
 */

void __fastcall IppCommitSetAllRouteParameters(int a1, __int64 a2, __int64 a3, char *a4)
{
  int v4; // edi
  char v5; // bp
  bool v6; // r14
  int v10; // ecx
  int v11; // ecx
  __int64 v12; // rcx
  char v13; // al
  int v14; // ecx
  int v15; // r12d
  int v16; // edx
  int v17; // ecx
  int v18; // edx
  bool v19; // zf
  unsigned __int64 v20; // rcx
  int v21; // eax
  int v22; // eax
  char v23; // dl
  char v24; // cl
  int v25; // eax
  int v26; // edx
  int v27; // eax
  char v28; // cl
  char v29; // cl
  char v30; // cl
  __int64 v31; // rdx
  unsigned __int64 v32; // rcx
  unsigned int v33; // edx
  unsigned __int64 v34; // rcx
  char v35; // cl
  __int64 v36; // rdx
  unsigned __int64 v37; // rcx
  unsigned int v38; // edx
  unsigned __int64 v39; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  int v41; // eax
  int v42; // eax

  v4 = 0;
  v5 = 0;
  v6 = 0;
  if ( !a1 )
    goto LABEL_6;
  v10 = a1 - 1;
  if ( !v10 )
    goto LABEL_6;
  v11 = v10 - 1;
  if ( !v11 )
    goto LABEL_6;
  v12 = (unsigned int)(v11 - 1);
  if ( (_DWORD)v12 )
  {
    if ( (_DWORD)v12 != 3 )
      goto LABEL_76;
LABEL_6:
    if ( !a4 )
    {
LABEL_64:
      IppStartUnicastRouteTimer(a2, a3);
      if ( (*(_BYTE *)(a3 + 28) & 0x20) != 0 )
      {
        IppNotifyRouteChange(a3, 1u, 1);
        if ( (Feature_TCPIP_PathCacheInvalidationFix__private_featureState & 0x10) != 0 )
          IsEnabledDeviceUsageNoInline = Feature_TCPIP_PathCacheInvalidationFix__private_featureState & 1;
        else
          IsEnabledDeviceUsageNoInline = Feature_TCPIP_PathCacheInvalidationFix__private_IsEnabledDeviceUsageNoInline(v12);
        v6 = IsEnabledDeviceUsageNoInline != 0;
      }
      else if ( v5 )
      {
        IppNotifyRouteChange(a3, 0, v4);
        if ( (byte_1402338A5 & 8) != 0 )
          IppLogRouteChangeEvents(2LL, a2, a3, 0LL);
        if ( (Feature_TCPIP_PathCacheInvalidationFix__private_featureState & 0x10) != 0 )
          v41 = Feature_TCPIP_PathCacheInvalidationFix__private_featureState & 1;
        else
          v41 = Feature_TCPIP_PathCacheInvalidationFix__private_IsEnabledDeviceUsageNoInline(v12);
        v6 = v41 != 0;
      }
      goto LABEL_76;
    }
    v13 = *a4;
    if ( *a4 != -1 && *(_BYTE *)(a3 + 72) != v13 )
    {
      *(_BYTE *)(a3 + 72) = v13;
      v5 = 1;
      v4 = 512;
    }
    IppRefreshRouteLifetimes(a3);
    v14 = *((_DWORD *)a4 + 1);
    v15 = *(_DWORD *)(a3 + 112);
    v16 = 2 * v14;
    if ( (unsigned int)(2 * v14) >> 1 != v14 )
      v16 = -1;
    *(_DWORD *)(a3 + 112) = v16;
    v17 = *((_DWORD *)a4 + 2);
    v18 = 2 * v17;
    v19 = (unsigned int)(2 * v17) >> 1 == v17;
    v20 = 0xFFFFF78000000008uLL;
    if ( !v19 )
      v18 = -1;
    v19 = *(_DWORD *)(a3 + 48) == 3;
    *(_DWORD *)(a3 + 116) = v18;
    if ( v19 )
    {
      v20 = *(_DWORD *)(a3 + 112) + (unsigned int)(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4);
      *(_DWORD *)(a3 + 120) = v20;
    }
    if ( (Feature_TCPIP_PathCacheInvalidationFix__private_featureState & 0x10) != 0 )
      v21 = Feature_TCPIP_PathCacheInvalidationFix__private_featureState & 1;
    else
      v21 = Feature_TCPIP_PathCacheInvalidationFix__private_IsEnabledDeviceUsageNoInline(v20);
    if ( v21 && !v15 )
    {
      if ( !*(_DWORD *)(a3 + 112) )
      {
LABEL_31:
        v23 = a4[24];
        if ( v23 != -1 )
          *(_BYTE *)(a3 + 29) ^= (v23 ^ *(_BYTE *)(a3 + 29)) & 1;
        v24 = a4[25];
        if ( v24 != -1 )
          *(_BYTE *)(a3 + 29) ^= (*(_BYTE *)(a3 + 29) ^ (2 * v24)) & 2;
        v25 = *((_DWORD *)a4 + 3);
        if ( v25 != -1 && *(_DWORD *)(a3 + 124) != v25 )
        {
          *(_DWORD *)(a3 + 124) = v25;
          v5 = 1;
          v4 |= 8u;
        }
        v26 = *((_DWORD *)a4 + 7);
        if ( v26 != -1 && *(_DWORD *)(a3 + 132) != v26 )
        {
          IppUpdateRouteDgdState(a3, v26, 0, 0, 7);
          v5 = 1;
          v4 |= *((_DWORD *)a4 + 7) != 0 ? 1024 : 2048;
        }
        v27 = *((_DWORD *)a4 + 4);
        if ( v27 != -1 && *(_DWORD *)(a3 + 128) != v27 )
        {
          *(_DWORD *)(a3 + 128) = v27;
          v5 = 1;
          v4 |= 0x10u;
        }
        v28 = a4[21];
        if ( v28 != -1 && ((*(_BYTE *)(a3 + 28) & 8) != 0) != v28 )
        {
          v5 = 1;
          *(_BYTE *)(a3 + 28) ^= (*(_BYTE *)(a3 + 28) ^ (8 * v28)) & 8;
          v4 |= 0x20u;
        }
        v29 = a4[26];
        if ( v29 != -1 && ((*(_BYTE *)(a3 + 28) & 0x10) != 0) != v29 )
        {
          v5 = 1;
          *(_BYTE *)(a3 + 28) ^= (*(_BYTE *)(a3 + 28) ^ (16 * v29)) & 0x10;
          v4 |= 0x40u;
        }
        v30 = a4[22];
        if ( v30 != -1 && ((*(_BYTE *)(a3 + 28) & 2) != 0) != v30 )
        {
          v4 |= 0x80u;
          v5 = 1;
          *(_BYTE *)(a3 + 28) ^= (*(_BYTE *)(a3 + 28) ^ (2 * v30)) & 2;
          *(_DWORD *)(a2 + 140) = 1;
          v31 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
          v32 = v31 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v31) >> 1);
          v33 = 1;
          v34 = v32 >> 8;
          if ( (_DWORD)v34 != -1 )
            v33 = v34 + 1;
          IppTimerUpdateNextExpirationTick(v34, v33);
        }
        v35 = a4[23];
        if ( v35 != -1 && ((*(_BYTE *)(a3 + 28) & 4) != 0) != v35 )
        {
          v5 = 1;
          *(_BYTE *)(a3 + 28) ^= (*(_BYTE *)(a3 + 28) ^ (4 * v35)) & 4;
          v4 |= 0x100u;
        }
        if ( !*(_DWORD *)(a3 + 112) && v15 && (*(_BYTE *)(a3 + 28) & 2) != 0 )
        {
          *(_DWORD *)(a2 + 140) = 1;
          v36 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
          v37 = v36 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v36) >> 1);
          v38 = 1;
          v39 = v37 >> 8;
          if ( (_DWORD)v39 != -1 )
            v38 = v39 + 1;
          IppTimerUpdateNextExpirationTick(v39, v38);
        }
        goto LABEL_64;
      }
    }
    else if ( *(_DWORD *)(a3 + 112) )
    {
      goto LABEL_31;
    }
    v4 |= 4u;
    v5 = 1;
    goto LABEL_31;
  }
  IppDereferenceRouteForUser(a3);
  if ( (Feature_TCPIP_PathCacheInvalidationFix__private_featureState & 0x10) != 0 )
    v22 = Feature_TCPIP_PathCacheInvalidationFix__private_featureState & 1;
  else
    v22 = ((__int64 (*)(void))Feature_TCPIP_PathCacheInvalidationFix__private_IsEnabledDeviceUsageNoInline)();
  if ( v22 && *(char *)(a3 + 28) >= 0 )
    v6 = 1;
LABEL_76:
  if ( (Feature_TCPIP_PathCacheInvalidationFix__private_featureState & 0x10) != 0 )
    v42 = Feature_TCPIP_PathCacheInvalidationFix__private_featureState & 1;
  else
    v42 = Feature_TCPIP_PathCacheInvalidationFix__private_IsEnabledDeviceUsageNoInline(v12);
  if ( !v42 || v6 )
    IppInvalidateDestinationCache(a2);
  *(_BYTE *)(a3 + 28) &= ~0x20u;
  IppDereferenceRoute((volatile signed __int64 *)a3);
}
