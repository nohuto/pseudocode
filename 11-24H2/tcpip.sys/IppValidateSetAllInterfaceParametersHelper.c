/*
 * XREFs of IppValidateSetAllInterfaceParametersHelper
 * Callers:
 *     IpFlcAddInterface
 *     IppValidateSetAllInterfaceParameters
 * Callees:
 *     Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline
 *     IppIsRouterDiscoveryCapable
 *     IppWouldAdvertise
 */

__int64 __fastcall IppValidateSetAllInterfaceParametersHelper(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5)
{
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
  int v19; // eax
  char v20; // si
  char v21; // al
  char v22; // al
  int v23; // eax
  int v24; // eax
  char v26; // di
  __int64 v27; // rdx
  __int64 v28; // r8
  char v29; // di
  __int64 v30; // rdx
  __int64 v31; // r8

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
  {
    return 3221225485LL;
  }
  if ( (v11 & 0x20) == 0 && ((*(_BYTE *)a3 + 1) & 0xFE) != 0 )
  {
    return 3221225485LL;
  }
  v12 = *(_DWORD *)(a3 + 20);
  if ( (unsigned int)(v12 + 1) > 3 )
  {
    return 3221225485LL;
  }
  v13 = *(_DWORD *)(a1 + 24);
  if ( v13 == 41 )
  {
    if ( ((*(_BYTE *)(a3 + 9) + 1) & 0xFE) != 0 || ((*(_BYTE *)(a3 + 231) + 1) & 0xFD) != 0 )
    {
      return 3221225485LL;
    }
    v14 = *(_BYTE *)(a3 + 8);
LABEL_10:
    if ( ((v14 + 1) & 0xFE) != 0 )
    {
      return 3221225485LL;
    }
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
  {
    return 3221225485LL;
  }
  v16 = *(_DWORD *)(a3 + 28);
  if ( *(_BYTE *)(a3 + 6) )
  {
    if ( v16 != -1 && a5 && v16 != *(_DWORD *)(a5 + 400) )
    {
      return 3221225485LL;
    }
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
      if ( (v18 == -1 || v18 <= 8 * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL))
        && (unsigned int)(*(_DWORD *)(a3 + 128) - 256) > 0xFFFFFEFE
        && (unsigned int)(*(_DWORD *)(a3 + 132) - 256) > 0xFFFFFEFE
        && (unsigned int)(*(_DWORD *)(a3 + 156) - 0x10000) > 0xFFFEFFFE )
      {
        v19 = *(_DWORD *)(a3 + 48);
        if ( (v19 == -1 || v19 == 2 || v13 != 41) && (unsigned int)(*(_DWORD *)(a3 + 184) + 1) <= 4 )
        {
          v20 = *(_BYTE *)a3;
          if ( (unsigned __int8)(*(_BYTE *)a3 - 1) > 0xFDu
            || IppIsRouterDiscoveryCapable(a1, a5, a2, v12, *(_BYTE *)(a3 + 9)) )
          {
            v21 = *(_BYTE *)(a3 + 10);
            if ( v21 == -1
              || v21 == v9
              || (v26 = *(_BYTE *)(a3 + 9), !IppIsRouterDiscoveryCapable(a1, a5, a2, v12, v26))
              || IppWouldAdvertise(a1, v27, v28, v12, v26, v20) )
            {
              v22 = *(_BYTE *)(a3 + 11);
              if ( v22 == -1
                || v22 == v10
                || (v29 = *(_BYTE *)(a3 + 9), !IppIsRouterDiscoveryCapable(a1, a5, a2, v12, v29))
                || IppWouldAdvertise(a1, v30, v31, v12, v29, v20) )
              {
                v23 = *(_DWORD *)(a3 + 224);
                if ( v23 == -1 || (unsigned int)(v23 - 1) <= 3 )
                {
                  v24 = (Feature_CLAT_DHCP_Option108__private_featureState & 0x10) != 0
                      ? Feature_CLAT_DHCP_Option108__private_featureState & 1
                      : Feature_CLAT_DHCP_Option108__private_IsEnabledDeviceUsageNoInline();
                  if ( !v24 || a4 < 0xF8 || *(_DWORD *)(a1 + 24) != 41 || *(_BYTE *)(a3 + 240) == 0xFF )
                  {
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
