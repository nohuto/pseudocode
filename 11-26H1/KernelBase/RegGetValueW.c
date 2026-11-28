/*
 * XREFs of RegGetValueW @ 0x180059500
 * Callers:
 *     common_GetAcceptLanguages @ 0x18003C00C (common_GetAcceptLanguages.c)
 *     SHRegQueryUSValueW @ 0x1800477D0 (SHRegQueryUSValueW.c)
 *     ?QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z @ 0x18006A630 (-QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z.c)
 *     ?Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z @ 0x18006AE80 (-Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z.c)
 *     ?ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x18006B5FC (-ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z.c)
 *     SHRegWriteUSValueW @ 0x18006E930 (SHRegWriteUSValueW.c)
 *     ?ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x1800725CC (-ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     ?SharedLocalIsEnabled@Policy@@SAJPEAH@Z @ 0x1800741B8 (-SharedLocalIsEnabled@Policy@@SAJPEAH@Z.c)
 *     RegLoadMUIStringW @ 0x18007BEC0 (RegLoadMUIStringW.c)
 *     GetExtensionProperty2 @ 0x18009A980 (GetExtensionProperty2.c)
 *     GetPersistedRegistryValueW @ 0x1800E43D0 (GetPersistedRegistryValueW.c)
 *     GetRegistryValueWithFallbackW @ 0x1800F7EA0 (GetRegistryValueWithFallbackW.c)
 *     TelGetNumericPolicy @ 0x18010DC84 (TelGetNumericPolicy.c)
 *     ?GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z @ 0x18012E95C (-GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z.c)
 *     DeletePersistedRegistryValue @ 0x180136E70 (DeletePersistedRegistryValue.c)
 *     SetPersistedRegistryValue @ 0x180137140 (SetPersistedRegistryValue.c)
 *     UrlFixupW @ 0x180138F20 (UrlFixupW.c)
 *     _lambda_05670c9129f9d98f3f39bbd95ee70915_::operator() @ 0x180149980 (_lambda_05670c9129f9d98f3f39bbd95ee70915_--operator().c)
 *     ?WalkSetting@WalkStructuredState@@CAJPEAXAEBUtag_STATE_ENUM_ITEM@@AEBU_FILETIME@@22@Z @ 0x18014C308 (-WalkSetting@WalkStructuredState@@CAJPEAXAEBUtag_STATE_ENUM_ITEM@@AEBU_FILETIME@@22@Z.c)
 *     TelpReadRegistryDword @ 0x18015F5C0 (TelpReadRegistryDword.c)
 *     ?GetTriggeredFlightIds@FeatureStaging@@YAJPEAGPEAK@Z @ 0x1801771B0 (-GetTriggeredFlightIds@FeatureStaging@@YAJPEAGPEAK@Z.c)
 * Callees:
 *     NullTerminateRegExpandSzString @ 0x18003D9C0 (NullTerminateRegExpandSzString.c)
 *     RegQueryValueExW @ 0x180059E20 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x18005B490 (RegCloseKey.c)
 *     RegOpenKeyExInternalW @ 0x18005B770 (RegOpenKeyExInternalW.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 */

LSTATUS __stdcall RegGetValueW(
        HKEY hkey,
        LPCWSTR lpSubKey,
        LPCWSTR lpValue,
        DWORD dwFlags,
        LPDWORD pdwType,
        PVOID pvData,
        LPDWORD pcbData)
{
  BYTE *lpData; // r14
  int *v9; // r15
  DWORD v12; // ecx
  DWORD *v13; // r12
  HKEY lpcbData; // rax
  LSTATUS v15; // eax
  HKEY v16; // r15
  HKEY v17; // rdx
  ULONG cbData; // ebx
  DWORD v19; // eax
  __int64 v21; // r12
  DWORD *v22; // rdi
  DWORD *v23; // rax
  LSTATUS Value; // eax
  _DWORD *v25; // r15
  DWORD *v26; // rdx
  DWORD v27; // eax
  int v28; // eax
  int v29; // eax
  DWORD v30; // r10d
  __int64 v31; // rdi
  int v32; // r9d
  DWORD v33; // eax
  DWORD v34; // r10d
  __int64 v35; // r8
  int v36; // r9d
  DWORD v37; // eax
  DWORD v38; // eax
  DWORD v39; // eax
  DWORD v40; // eax
  DWORD v41; // eax
  DWORD v42; // eax
  DWORD v43; // eax
  DWORD v44; // eax
  DWORD v45; // eax
  __int64 v46; // rdi
  __int16 v47; // r9
  __int64 v48; // r9
  int v49; // eax
  unsigned int v50; // r10d
  int v51; // eax
  bool v52; // zf
  BYTE *v53; // rdi
  __int64 j; // rcx
  int v55; // eax
  __int64 v56; // r8
  __int16 v57; // r9
  int v58; // eax
  unsigned int v59; // r9d
  int v60; // eax
  BYTE *v61; // rdi
  __int64 i; // rcx
  int v63; // eax
  DWORD Type; // [rsp+38h] [rbp-70h]
  int v65; // [rsp+40h] [rbp-68h] BYREF
  int v66; // [rsp+44h] [rbp-64h] BYREF
  int v67; // [rsp+48h] [rbp-60h] BYREF
  int v68; // [rsp+4Ch] [rbp-5Ch] BYREF
  __int64 v69; // [rsp+50h] [rbp-58h]
  DWORD *v70; // [rsp+58h] [rbp-50h]
  int v71[2]; // [rsp+60h] [rbp-48h]
  HKEY hKey; // [rsp+B0h] [rbp+8h] BYREF
  int v73; // [rsp+C8h] [rbp+20h]

  lpData = (BYTE *)pvData;
  v9 = (int *)pcbData;
  if ( pvData && pcbData )
    v12 = *pcbData;
  else
    v12 = 0;
  LODWORD(pvData) = v12;
  if ( hkey
    && (_WORD)dwFlags
    && (!lpData || pcbData)
    && ((dwFlags & 0x30000) == 0 || (dwFlags & ((dwFlags & 0x30000) - 1) & 0x30000) == 0) )
  {
    if ( lpSubKey && *lpSubKey )
    {
      v21 = 1LL;
      hKey = 0LL;
      cbData = RegOpenKeyExInternalW(hkey, lpSubKey, (PHANDLE)&hKey, 0LL);
      if ( cbData )
      {
LABEL_56:
        v12 = (unsigned int)pvData;
        goto LABEL_29;
      }
      *(_QWORD *)v71 = hKey;
      v67 = 0;
      v65 = 0;
      if ( lpData )
        v73 = *v9;
      else
        v73 = 0;
      v22 = (DWORD *)&v67;
      if ( pdwType )
        v22 = pdwType;
      v23 = (DWORD *)&v65;
      v70 = v22;
      if ( v9 )
        v23 = (DWORD *)v9;
      v69 = (__int64)v23;
      Value = RegQueryValueExW(hKey, lpValue, 0LL, v22, lpData, v23);
      v25 = (_DWORD *)v69;
      v26 = 0LL;
      cbData = Value;
      if ( (int *)v69 != &v65 )
        v26 = (DWORD *)v69;
      if ( *v22 == 1 )
      {
        if ( !v26 )
          goto LABEL_45;
        if ( Value )
        {
          if ( Value != 234 )
            goto LABEL_45;
          goto LABEL_92;
        }
      }
      else
      {
        if ( *v22 != 2 )
        {
          if ( *v22 != 7 || !v26 )
            goto LABEL_45;
          if ( Value )
          {
            if ( Value == 234 )
LABEL_131:
              *v26 += 4;
LABEL_45:
            if ( cbData && cbData != 234 )
              goto LABEL_54;
            v27 = *v22;
            if ( *v22 == 4 )
            {
              v28 = cbData;
              if ( (dwFlags & 0x10) == 0 )
                v28 = 1630;
              cbData = v28;
              goto LABEL_54;
            }
            if ( v27 == 1 )
            {
              if ( (dwFlags & 2) == 0 )
                cbData = 1630;
              goto LABEL_54;
            }
            if ( !v27 )
            {
              if ( (dwFlags & 1) == 0 )
                cbData = 1630;
              goto LABEL_54;
            }
            v40 = v27 - 2;
            if ( !v40 )
            {
              if ( (dwFlags & 4) == 0 )
                cbData = 1630;
              goto LABEL_54;
            }
            v41 = v40 - 1;
            if ( v41 )
            {
              v43 = v41 - 4;
              if ( !v43 )
              {
                if ( (dwFlags & 0x20) == 0 )
                  cbData = 1630;
                goto LABEL_54;
              }
              if ( v43 == 4 )
              {
                if ( (dwFlags & 0x40) == 0 )
                  cbData = 1630;
                goto LABEL_54;
              }
              if ( (unsigned __int16)dwFlags == 0xFFFF )
              {
LABEL_54:
                RegCloseKey(hKey);
                goto LABEL_55;
              }
            }
            else if ( (dwFlags & 8) != 0 )
            {
              if ( (unsigned __int16)dwFlags == 72 )
              {
                if ( *v25 > 8u )
                  cbData = 1629;
              }
              else if ( (unsigned __int16)dwFlags == 24 && *v25 > 4u )
              {
                cbData = 1629;
              }
              goto LABEL_54;
            }
            cbData = 1630;
            goto LABEL_54;
          }
          if ( !lpData )
            goto LABEL_131;
          v56 = *v26 >> 1;
          if ( (unsigned int)v56 < 2 )
          {
            if ( (_DWORD)v56 == 1 && !*(_WORD *)lpData )
              goto LABEL_192;
          }
          else
          {
            v57 = *(_WORD *)&lpData[2 * (unsigned int)(v56 - 1)];
            if ( !*(_WORD *)&lpData[2 * (unsigned int)(v56 - 2)] )
            {
              if ( !v57 )
              {
                v58 = 0;
                v21 = 0LL;
LABEL_193:
                v59 = v58 + v56;
                if ( v58 + (int)v56 > (unsigned int)v73 >> 1 || v59 < (unsigned int)v56 )
                {
                  cbData = 234;
                }
                else if ( v58 )
                {
                  v61 = &lpData[2 * v56];
                  for ( i = v21; i; --i )
                  {
                    *(_WORD *)v61 = 0;
                    v61 += 2;
                  }
                  v63 = *v26;
                  v22 = v70;
                  if ( *v26 <= 2 * v59 )
                    v63 = 2 * v59;
                  *v26 = v63;
                  goto LABEL_45;
                }
                v60 = *v26;
                if ( *v26 <= 2 * v59 )
                  v60 = 2 * v59;
                *v26 = v60;
                goto LABEL_45;
              }
LABEL_192:
              v58 = v21;
              goto LABEL_193;
            }
            if ( !v57 )
              goto LABEL_192;
          }
          v21 = 2LL;
          goto LABEL_192;
        }
        v45 = dwFlags & 0x10000000;
        if ( !v26 )
        {
          if ( !v45 )
            *v22 = 1;
          goto LABEL_45;
        }
        if ( !v45 )
        {
          LOBYTE(Type) = 0;
          cbData = NullTerminateRegExpandSzString(
                     *(HKEY *)v71,
                     (const CHAR *)lpValue,
                     v22,
                     lpData,
                     v26,
                     v73,
                     cbData,
                     Type);
          *v22 = 1;
          goto LABEL_45;
        }
        if ( cbData )
        {
          if ( cbData == 234 )
            *v26 += 2;
          goto LABEL_45;
        }
      }
      if ( lpData )
      {
        v34 = *v26;
        v35 = *v26 >> 1;
        if ( !(_DWORD)v35 || *(_WORD *)&lpData[2 * (unsigned int)(v35 - 1)] )
        {
          v36 = 2;
          if ( (int)v35 + 1 > (unsigned int)v73 >> 1 || (int)v35 + 1 < (unsigned int)v35 )
            cbData = 234;
          else
            *(_WORD *)&lpData[2 * v35] = 0;
        }
        else
        {
          v36 = 0;
        }
        v37 = *v26;
        if ( *v26 <= (v34 & 0xFFFFFFFE) + v36 )
          v37 = (v34 & 0xFFFFFFFE) + v36;
        *v26 = v37;
        goto LABEL_45;
      }
LABEL_92:
      *v26 += 2;
      goto LABEL_45;
    }
    v68 = 0;
    v66 = 0;
    if ( lpData )
      v73 = *pcbData;
    else
      v73 = 0;
    v13 = (DWORD *)&v68;
    if ( pdwType )
      v13 = pdwType;
    lpcbData = (HKEY)&v66;
    if ( pcbData )
      lpcbData = (HKEY)pcbData;
    hKey = lpcbData;
    v15 = RegQueryValueExW(hkey, lpValue, 0LL, v13, lpData, (LPDWORD)lpcbData);
    v16 = hKey;
    v17 = 0LL;
    cbData = v15;
    if ( hKey != (HKEY)&v66 )
      v17 = hKey;
    if ( *v13 == 1 )
    {
      if ( !v17 )
        goto LABEL_21;
      if ( v15 )
      {
        if ( v15 != 234 )
          goto LABEL_21;
      }
      else if ( lpData )
      {
        v30 = *(_DWORD *)v17;
        v31 = *(_DWORD *)v17 >> 1;
        if ( (_DWORD)v31 && !*(_WORD *)&lpData[2 * (unsigned int)(v31 - 1)] )
        {
          v32 = 0;
LABEL_66:
          v33 = *(_DWORD *)v17;
          if ( *(_DWORD *)v17 <= (v30 & 0xFFFFFFFE) + v32 )
            v33 = (v30 & 0xFFFFFFFE) + v32;
          *(_DWORD *)v17 = v33;
          goto LABEL_21;
        }
LABEL_134:
        v32 = 2;
        if ( (int)v31 + 1 > (unsigned int)v73 >> 1 || (int)v31 + 1 < (unsigned int)v31 )
          cbData = 234;
        else
          *(_WORD *)&lpData[2 * v31] = 0;
        goto LABEL_66;
      }
    }
    else
    {
      if ( *v13 != 2 )
      {
        if ( *v13 != 7 || !v17 )
          goto LABEL_21;
        if ( v15 )
        {
          if ( v15 == 234 )
LABEL_127:
            *(_DWORD *)v17 += 4;
LABEL_21:
          if ( cbData && cbData != 234 )
            goto LABEL_55;
          v19 = *v13;
          if ( *v13 == 4 )
          {
            v29 = cbData;
            if ( (dwFlags & 0x10) == 0 )
              v29 = 1630;
            cbData = v29;
          }
          else
          {
            if ( v19 == 1 )
            {
              if ( (dwFlags & 2) == 0 )
                cbData = 1630;
              goto LABEL_55;
            }
            if ( v19 )
            {
              v38 = v19 - 2;
              if ( v38 )
              {
                v39 = v38 - 1;
                if ( !v39 )
                {
                  if ( (dwFlags & 8) != 0 )
                  {
                    if ( (unsigned __int16)dwFlags == 72 )
                    {
                      if ( *(_DWORD *)v16 > 8u )
                        cbData = 1629;
                    }
                    else if ( (unsigned __int16)dwFlags == 24 && *(_DWORD *)v16 > 4u )
                    {
                      cbData = 1629;
                    }
                    goto LABEL_55;
                  }
LABEL_111:
                  cbData = 1630;
                  goto LABEL_55;
                }
                v42 = v39 - 4;
                if ( v42 )
                {
                  if ( v42 != 4 )
                  {
                    if ( (unsigned __int16)dwFlags == 0xFFFF )
                      goto LABEL_55;
                    goto LABEL_111;
                  }
                  if ( (dwFlags & 0x40) == 0 )
                    cbData = 1630;
                }
                else if ( (dwFlags & 0x20) == 0 )
                {
                  cbData = 1630;
                }
              }
              else if ( (dwFlags & 4) == 0 )
              {
                cbData = 1630;
              }
            }
            else if ( (dwFlags & 1) == 0 )
            {
              cbData = 1630;
            }
          }
LABEL_55:
          if ( !cbData )
            return cbData;
          goto LABEL_56;
        }
        if ( !lpData )
          goto LABEL_127;
        v46 = *(_DWORD *)v17 >> 1;
        if ( (unsigned int)v46 < 2 )
        {
          if ( (_DWORD)v46 != 1 )
            goto LABEL_173;
          v52 = *(_WORD *)lpData == 0;
        }
        else
        {
          v47 = *(_WORD *)&lpData[2 * (unsigned int)(v46 - 1)];
          if ( !*(_WORD *)&lpData[2 * (unsigned int)(v46 - 2)] )
          {
            if ( !v47 )
            {
              v49 = 0;
              v48 = 0LL;
              goto LABEL_162;
            }
            v48 = 1LL;
LABEL_161:
            v49 = v48;
LABEL_162:
            v50 = v49 + v46;
            if ( v49 + (int)v46 > (unsigned int)v73 >> 1 || v50 < (unsigned int)v46 )
            {
              cbData = 234;
            }
            else if ( v49 )
            {
              v53 = &lpData[2 * v46];
              for ( j = v48; j; --j )
              {
                *(_WORD *)v53 = 0;
                v53 += 2;
              }
              v55 = *(_DWORD *)v17;
              if ( *(_DWORD *)v17 <= 2 * v50 )
                v55 = 2 * v50;
              *(_DWORD *)v17 = v55;
              goto LABEL_21;
            }
            v51 = *(_DWORD *)v17;
            if ( *(_DWORD *)v17 <= 2 * v50 )
              v51 = 2 * v50;
            *(_DWORD *)v17 = v51;
            goto LABEL_21;
          }
          v52 = v47 == 0;
        }
        if ( v52 )
        {
          v48 = 1LL;
          goto LABEL_161;
        }
LABEL_173:
        v48 = 2LL;
        goto LABEL_161;
      }
      v44 = dwFlags & 0x10000000;
      if ( !v17 )
      {
        if ( !v44 )
          *v13 = 1;
        goto LABEL_21;
      }
      if ( !v44 )
      {
        LOBYTE(Type) = 0;
        cbData = NullTerminateRegExpandSzString(
                   hkey,
                   (const CHAR *)lpValue,
                   v13,
                   lpData,
                   (DWORD *)v17,
                   v73,
                   cbData,
                   Type);
        *v13 = 1;
        goto LABEL_21;
      }
      if ( cbData )
      {
        if ( cbData == 234 )
          *(_DWORD *)v17 += 2;
        goto LABEL_21;
      }
      if ( lpData )
      {
        v30 = *(_DWORD *)v17;
        v31 = *(_DWORD *)v17 >> 1;
        if ( (_DWORD)v31 && !*(_WORD *)&lpData[2 * (unsigned int)(v31 - 1)] )
        {
          v32 = 0;
          goto LABEL_66;
        }
        goto LABEL_134;
      }
    }
    *(_DWORD *)v17 += 2;
    goto LABEL_21;
  }
  cbData = 87;
LABEL_29:
  if ( (dwFlags & 0x20000000) != 0 && v12 )
    memset_0(lpData, 0, v12);
  return cbData;
}
