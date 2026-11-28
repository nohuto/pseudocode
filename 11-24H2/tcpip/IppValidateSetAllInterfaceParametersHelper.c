/*
 * XREFs of IppValidateSetAllInterfaceParametersHelper @ 0x1400D9E8C
 * Callers:
 *     IpFlcAddInterface @ 0x1400CD150 (IpFlcAddInterface.c)
 *     IppValidateSetAllInterfaceParameters @ 0x1400D91F0 (IppValidateSetAllInterfaceParameters.c)
 * Callees:
 *     Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline @ 0x14013CFF4 (Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline.c)
 *     IppIsRouterDiscoveryCapable @ 0x140177E2C (IppIsRouterDiscoveryCapable.c)
 *     IppWouldAdvertise @ 0x1401789DC (IppWouldAdvertise.c)
 */

__int64 __fastcall IppValidateSetAllInterfaceParametersHelper(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5)
{
  int v6; // r13d
  _BYTE *v8; // r8
  char v9; // di
  char v10; // r12
  int v11; // eax
  int v12; // r15d
  int v13; // r9d
  char v14; // al
  char v15; // cl
  unsigned int v16; // eax
  unsigned int v17; // ecx
  unsigned int v18; // edx
  __int64 v19; // rcx
  int v20; // eax
  char v21; // si
  char v22; // al
  char v23; // al
  int v24; // eax
  int v25; // eax
  char v27; // di
  int v28; // edx
  int v29; // r8d
  char v30; // di
  int v31; // edx
  int v32; // r8d

  v6 = a2;
  v8 = (_BYTE *)(a5 + 393);
  if ( a5 )
  {
    v9 = *v8 & 1;
    v10 = (*v8 & 2) != 0;
  }
  else
  {
    v9 = *(_DWORD *)(a1 + 68) == 2;
    v10 = v9;
  }
  v11 = *(_DWORD *)(a2 + 28);
  if ( (v11 & 0x10) != 0 && !*(_BYTE *)(a3 + 5) )
    return 3221225485LL;
  if ( (v11 & 0x20) == 0 && ((*(_BYTE *)a3 + 1) & 0xFE) != 0 )
    return 3221225485LL;
  v12 = *(_DWORD *)(a3 + 20);
  if ( (unsigned int)(v12 + 1) > 3 )
    return 3221225485LL;
  v13 = *(_DWORD *)(a1 + 24);
  if ( v13 == 41 )
  {
    if ( ((*(_BYTE *)(a3 + 9) + 1) & 0xFE) != 0 || ((*(_BYTE *)(a3 + 231) + 1) & 0xFD) != 0 )
      return 3221225485LL;
    v14 = *(_BYTE *)(a3 + 8);
LABEL_10:
    if ( ((v14 + 1) & 0xFE) != 0 )
      return 3221225485LL;
    goto LABEL_11;
  }
  if ( !v13 )
  {
    v14 = *(_BYTE *)(a3 + 230);
    goto LABEL_10;
  }
LABEL_11:
  v15 = *(_BYTE *)(a3 + 7);
  if ( v15 != -1 && (v13 == 41 && v15 || a5 && v15 != *v8 >> 7) || (unsigned int)(*(_DWORD *)(a3 + 24) + 1) > 4 )
    return 3221225485LL;
  v16 = *(_DWORD *)(a3 + 28);
  if ( *(_BYTE *)(a3 + 6) )
  {
    if ( v16 != -1 && a5 && v16 != *(_DWORD *)(a5 + 400) )
      return 3221225485LL;
  }
  else if ( v16 > 0x7FFFFFFF )
  {
    return 3221225485LL;
  }
  if ( *(_DWORD *)(a3 + 32) <= 0x36EE80u )
  {
    v17 = *(_DWORD *)(a3 + 120);
    if ( !v17 || v17 >= *(unsigned __int16 *)(a1 + 19684) )
    {
      v18 = *(_DWORD *)(a3 + 124);
      if ( v18 == -1 || v18 <= 8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL) )
      {
        v19 = 256LL;
        if ( (unsigned int)(*(_DWORD *)(a3 + 128) - 256) > 0xFFFFFEFE
          && (unsigned int)(*(_DWORD *)(a3 + 132) - 256) > 0xFFFFFEFE
          && (unsigned int)(*(_DWORD *)(a3 + 156) - 0x10000) > 0xFFFEFFFE )
        {
          v20 = *(_DWORD *)(a3 + 48);
          if ( (v20 == -1 || v20 == 2 || v13 != 41) && (unsigned int)(*(_DWORD *)(a3 + 184) + 1) <= 4 )
          {
            v21 = *(_BYTE *)a3;
            if ( (unsigned __int8)(*(_BYTE *)a3 - 1) > 0xFDu
              || (unsigned __int8)IppIsRouterDiscoveryCapable(a1, a5, v6, v12, *(_BYTE *)(a3 + 9)) )
            {
              v22 = *(_BYTE *)(a3 + 10);
              if ( v22 == -1
                || v22 == v9
                || (v27 = *(_BYTE *)(a3 + 9), !(unsigned __int8)IppIsRouterDiscoveryCapable(a1, a5, v6, v12, v27))
                || (unsigned __int8)IppWouldAdvertise(a1, v28, v29, v12, v27, v21) )
              {
                v23 = *(_BYTE *)(a3 + 11);
                if ( v23 == -1
                  || v23 == v10
                  || (v30 = *(_BYTE *)(a3 + 9), !(unsigned __int8)IppIsRouterDiscoveryCapable(a1, a5, v6, v12, v30))
                  || (unsigned __int8)IppWouldAdvertise(a1, v31, v32, v12, v30, v21) )
                {
                  v24 = *(_DWORD *)(a3 + 224);
                  if ( v24 == -1 || (unsigned int)(v24 - 1) <= 3 )
                  {
                    v25 = (Feature_CLAT_DHCP_Option108__private_featureState & 0x10) != 0
                        ? Feature_CLAT_DHCP_Option108__private_featureState & 1
                        : Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline(v19);
                    if ( !v25 || a4 < 0xF8 || *(_DWORD *)(a1 + 24) != 41 || *(_BYTE *)(a3 + 240) == 0xFF )
                      return 0LL;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return 3221225485LL;
}
