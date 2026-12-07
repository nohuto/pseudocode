/*
 * XREFs of IppCommitSetAllRouteParameters
 * Callers:
 *     IppUpdateUnicastRouteUnderLock
 *     Ipv4SetAllRouteParameters
 *     Ipv6SetAllRouteParameters
 * Callees:
 *     Feature_TCPIP_PathCacheInvalidationFix__private_IsEnabledDeviceUsageNoInline
 *     IppDereferenceRoute
 *     IppDereferenceRouteForUser
 *     IppInvalidateDestinationCache
 *     IppLogRouteChangeEvents
 *     IppNotifyRouteChange
 *     IppRefreshRouteLifetimes
 *     IppStartUnicastRouteTimer
 *     IppTimerUpdateNextExpirationTick
 *     IppUpdateRouteDgdState
 */

void __fastcall IppCommitSetAllRouteParameters(int a1, _DWORD *a2, __int64 a3, char *a4)
{
  int v4; // edi
  char v5; // bp
  bool v6; // r14
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  char v13; // al
  int v14; // ecx
  int v15; // r12d
  int v16; // edx
  int v17; // ecx
  int v18; // edx
  bool v19; // zf
  int v20; // eax
  int v21; // eax
  char v22; // dl
  char v23; // cl
  int v24; // eax
  int v25; // edx
  int v26; // eax
  char v27; // cl
  char v28; // cl
  char v29; // cl
  __int64 v30; // rdx
  unsigned __int64 v31; // rcx
  unsigned int v32; // edx
  unsigned __int64 v33; // rcx
  char v34; // cl
  __int64 v35; // rdx
  unsigned __int64 v36; // rcx
  unsigned int v37; // edx
  unsigned __int64 v38; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  int v40; // eax
  int v41; // eax

  v4 = 0;
  v5 = 0;
  v6 = 0;
  if ( !a1 )
  {
    goto LABEL_6;
  }
  v10 = a1 - 1;
  if ( !v10 )
  {
    goto LABEL_6;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    goto LABEL_6;
  }
  v12 = v11 - 1;
  if ( v12 )
  {
    if ( v12 != 3 )
    {
      goto LABEL_76;
    }
LABEL_6:
    if ( !a4 )
    {
LABEL_64:
      IppStartUnicastRouteTimer((__int64)a2, a3);
      if ( (*(_BYTE *)(a3 + 28) & 0x20) != 0 )
      {
        IppNotifyRouteChange(a3, 1u, 1);
        if ( (Feature_TCPIP_PathCacheInvalidationFix__private_featureState & 0x10) != 0 )
        {
          IsEnabledDeviceUsageNoInline = Feature_TCPIP_PathCacheInvalidationFix__private_featureState & 1;
        }
        else
        {
          IsEnabledDeviceUsageNoInline = Feature_TCPIP_PathCacheInvalidationFix__private_IsEnabledDeviceUsageNoInline();
        }
        v6 = IsEnabledDeviceUsageNoInline != 0;
      }
      else if ( v5 )
      {
        IppNotifyRouteChange(a3, 0, v4);
        if ( (unk_1402338A5 & 8) != 0 )
        {
          IppLogRouteChangeEvents(2, a2, a3, 0);
        }
        if ( (Feature_TCPIP_PathCacheInvalidationFix__private_featureState & 0x10) != 0 )
        {
          v40 = Feature_TCPIP_PathCacheInvalidationFix__private_featureState & 1;
        }
        else
        {
          v40 = Feature_TCPIP_PathCacheInvalidationFix__private_IsEnabledDeviceUsageNoInline();
        }
        v6 = v40 != 0;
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
    {
      v16 = -1;
    }
    *(_DWORD *)(a3 + 112) = v16;
    v17 = *((_DWORD *)a4 + 2);
    v18 = 2 * v17;
    if ( (unsigned int)(2 * v17) >> 1 != v17 )
    {
      v18 = -1;
    }
    v19 = *(_DWORD *)(a3 + 48) == 3;
    *(_DWORD *)(a3 + 116) = v18;
    if ( v19 )
    {
      *(_DWORD *)(a3 + 120) = *(_DWORD *)(a3 + 112)
                            + *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
    }
    if ( (Feature_TCPIP_PathCacheInvalidationFix__private_featureState & 0x10) != 0 )
    {
      v20 = Feature_TCPIP_PathCacheInvalidationFix__private_featureState & 1;
    }
    else
    {
      v20 = Feature_TCPIP_PathCacheInvalidationFix__private_IsEnabledDeviceUsageNoInline();
    }
    if ( v20 && !v15 )
    {
      if ( !*(_DWORD *)(a3 + 112) )
      {
LABEL_31:
        v22 = a4[24];
        if ( v22 != -1 )
        {
          *(_BYTE *)(a3 + 29) ^= (v22 ^ *(_BYTE *)(a3 + 29)) & 1;
        }
        v23 = a4[25];
        if ( v23 != -1 )
        {
          *(_BYTE *)(a3 + 29) ^= (*(_BYTE *)(a3 + 29) ^ (2 * v23)) & 2;
        }
        v24 = *((_DWORD *)a4 + 3);
        if ( v24 != -1 && *(_DWORD *)(a3 + 124) != v24 )
        {
          *(_DWORD *)(a3 + 124) = v24;
          v5 = 1;
          v4 |= 8u;
        }
        v25 = *((_DWORD *)a4 + 7);
        if ( v25 != -1 && *(_DWORD *)(a3 + 132) != v25 )
        {
          IppUpdateRouteDgdState(a3, v25, 0, 0, 7);
          v5 = 1;
          v4 |= *((_DWORD *)a4 + 7) != 0 ? 1024 : 2048;
        }
        v26 = *((_DWORD *)a4 + 4);
        if ( v26 != -1 && *(_DWORD *)(a3 + 128) != v26 )
        {
          *(_DWORD *)(a3 + 128) = v26;
          v5 = 1;
          v4 |= 0x10u;
        }
        v27 = a4[21];
        if ( v27 != -1 && ((*(_BYTE *)(a3 + 28) & 8) != 0) != v27 )
        {
          v5 = 1;
          *(_BYTE *)(a3 + 28) ^= (*(_BYTE *)(a3 + 28) ^ (8 * v27)) & 8;
          v4 |= 0x20u;
        }
        v28 = a4[26];
        if ( v28 != -1 && ((*(_BYTE *)(a3 + 28) & 0x10) != 0) != v28 )
        {
          v5 = 1;
          *(_BYTE *)(a3 + 28) ^= (*(_BYTE *)(a3 + 28) ^ (16 * v28)) & 0x10;
          v4 |= 0x40u;
        }
        v29 = a4[22];
        if ( v29 != -1 && ((*(_BYTE *)(a3 + 28) & 2) != 0) != v29 )
        {
          v4 |= 0x80u;
          v5 = 1;
          *(_BYTE *)(a3 + 28) ^= (*(_BYTE *)(a3 + 28) ^ (2 * v29)) & 2;
          a2[35] = 1;
          v30 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
          v31 = v30 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v30) >> 1);
          v32 = 1;
          v33 = v31 >> 8;
          if ( (_DWORD)v33 != -1 )
          {
            v32 = v33 + 1;
          }
          IppTimerUpdateNextExpirationTick(v33, v32);
        }
        v34 = a4[23];
        if ( v34 != -1 && ((*(_BYTE *)(a3 + 28) & 4) != 0) != v34 )
        {
          v5 = 1;
          *(_BYTE *)(a3 + 28) ^= (*(_BYTE *)(a3 + 28) ^ (4 * v34)) & 4;
          v4 |= 0x100u;
        }
        if ( !*(_DWORD *)(a3 + 112) && v15 && (*(_BYTE *)(a3 + 28) & 2) != 0 )
        {
          a2[35] = 1;
          v35 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
          v36 = v35 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v35) >> 1);
          v37 = 1;
          v38 = v36 >> 8;
          if ( (_DWORD)v38 != -1 )
          {
            v37 = v38 + 1;
          }
          IppTimerUpdateNextExpirationTick(v38, v37);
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
  IppDereferenceRouteForUser(a3, (__int64)a2);
  if ( (Feature_TCPIP_PathCacheInvalidationFix__private_featureState & 0x10) != 0 )
  {
    v21 = Feature_TCPIP_PathCacheInvalidationFix__private_featureState & 1;
  }
  else
  {
    v21 = Feature_TCPIP_PathCacheInvalidationFix__private_IsEnabledDeviceUsageNoInline();
  }
  if ( v21 && *(char *)(a3 + 28) >= 0 )
  {
    v6 = 1;
  }
LABEL_76:
  if ( (Feature_TCPIP_PathCacheInvalidationFix__private_featureState & 0x10) != 0 )
  {
    v41 = Feature_TCPIP_PathCacheInvalidationFix__private_featureState & 1;
  }
  else
  {
    v41 = Feature_TCPIP_PathCacheInvalidationFix__private_IsEnabledDeviceUsageNoInline();
  }
  if ( !v41 || v6 )
  {
    IppInvalidateDestinationCache((__int64)a2, (__int64)a2, a3);
  }
  *(_BYTE *)(a3 + 28) &= ~0x20u;
  IppDereferenceRoute((volatile signed __int64 *)a3);
}
