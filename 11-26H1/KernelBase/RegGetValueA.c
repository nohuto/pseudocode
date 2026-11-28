/*
 * XREFs of RegGetValueA @ 0x18003C840
 * Callers:
 *     SHRegQueryUSValueA @ 0x180048100 (SHRegQueryUSValueA.c)
 *     ?ReportCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ @ 0x180109D10 (-ReportCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ.c)
 *     ?_load@TipRegistryAggregateResultsStorage@details@tip2@@AEAAXXZ @ 0x180129FD4 (-_load@TipRegistryAggregateResultsStorage@details@tip2@@AEAAXXZ.c)
 *     SHRegWriteUSValueA @ 0x1801433A0 (SHRegWriteUSValueA.c)
 * Callees:
 *     QueryValueInternalA @ 0x18003CD04 (QueryValueInternalA.c)
 *     RegQueryValueExA @ 0x18003D040 (RegQueryValueExA.c)
 *     RegOpenKeyExInternalA @ 0x18003D550 (RegOpenKeyExInternalA.c)
 *     NullTerminateRegExpandSzString @ 0x18003D9C0 (NullTerminateRegExpandSzString.c)
 *     RegCloseKey @ 0x18005B490 (RegCloseKey.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 */

LSTATUS __stdcall RegGetValueA(
        HKEY hkey,
        LPCSTR lpSubKey,
        LPCSTR lpValue,
        DWORD dwFlags,
        LPDWORD pdwType,
        PVOID pvData,
        LPDWORD pcbData)
{
  BYTE *v7; // r14
  DWORD *v9; // rdi
  int v10; // r13d
  int v11; // r15d
  DWORD v12; // r12d
  HKEY v13; // rsi
  DWORD *lpcbData; // rax
  LSTATUS Value; // eax
  _DWORD *v16; // rdx
  BYTE *v17; // rdi
  DWORD cbData; // ebx
  HKEY v19; // rdi
  bool v20; // zf
  __int64 v22; // rdx
  int v23; // ecx
  unsigned int v24; // eax
  unsigned int v25; // ecx
  unsigned int v26; // esi
  bool v27; // cc
  DWORD v28; // eax
  DWORD v29; // eax
  size_t v30; // rax
  size_t v31; // r8
  unsigned int v32; // r15d
  __int64 v33; // rdx
  BYTE v34; // r9
  int v35; // eax
  bool v36; // zf
  LPBYTE lpData; // [rsp+20h] [rbp-68h]
  DWORD Type; // [rsp+38h] [rbp-50h]
  int v39; // [rsp+40h] [rbp-48h] BYREF
  int v40; // [rsp+44h] [rbp-44h] BYREF
  __int64 v41; // [rsp+48h] [rbp-40h]
  HKEY hKey; // [rsp+90h] [rbp+8h] BYREF
  int v43; // [rsp+A8h] [rbp+20h]

  v7 = (BYTE *)pvData;
  v9 = pcbData;
  v10 = (int)lpValue;
  v11 = (int)hkey;
  if ( pvData && pcbData )
    LODWORD(pvData) = *pcbData;
  else
    LODWORD(pvData) = 0;
  if ( hkey )
  {
    v43 = (unsigned __int16)dwFlags;
    if ( (_WORD)dwFlags )
    {
      if ( (!v7 || pcbData) && ((dwFlags & 0x30000) == 0 || (dwFlags & ((dwFlags & 0x30000) - 1) & 0x30000) == 0) )
      {
        if ( lpSubKey && *lpSubKey )
        {
          if ( (dwFlags & 0x10000) != 0 )
          {
            v26 = 257;
          }
          else
          {
            v26 = 1;
            if ( (dwFlags & 0x20000) != 0 )
              v26 = 513;
          }
          hKey = 0LL;
          cbData = RegOpenKeyExInternalA(hkey, lpSubKey, 0LL, v26, &hKey, 0LL);
          if ( cbData )
            goto LABEL_35;
          cbData = QueryValueInternalA((int)hKey, v10, v7, v9);
          RegCloseKey(hKey);
          goto LABEL_34;
        }
        v40 = 0;
        v39 = 0;
        if ( v7 )
          v12 = *pcbData;
        else
          v12 = 0;
        v13 = (HKEY)&v40;
        if ( pdwType )
          v13 = (HKEY)pdwType;
        lpcbData = (DWORD *)&v39;
        hKey = v13;
        if ( pcbData )
          lpcbData = pcbData;
        v41 = (__int64)lpcbData;
        Value = RegQueryValueExA(hkey, lpValue, 0LL, (LPDWORD)v13, v7, lpcbData);
        v16 = (_DWORD *)v41;
        v17 = 0LL;
        cbData = Value;
        if ( (int *)v41 != &v39 )
          v17 = (BYTE *)v41;
        if ( *(_DWORD *)v13 == 1 )
        {
          if ( !v17 )
            goto LABEL_21;
        }
        else
        {
          if ( *(_DWORD *)v13 != 2 )
          {
            if ( *(_DWORD *)v13 != 7 || !v17 )
              goto LABEL_21;
            if ( Value )
            {
              if ( Value == 234 )
LABEL_79:
                *(_DWORD *)v17 += 2;
LABEL_21:
              v19 = hKey;
LABEL_22:
              if ( cbData && cbData != 234 )
                goto LABEL_34;
              switch ( *(_DWORD *)v19 )
              {
                case 0:
                  v35 = cbData;
                  if ( (dwFlags & 1) == 0 )
                    v35 = 1630;
                  cbData = v35;
                  goto LABEL_34;
                case 1:
                  v20 = (dwFlags & 2) == 0;
                  break;
                case 2:
                  v20 = (dwFlags & 4) == 0;
                  break;
                case 3:
                  if ( (dwFlags & 8) != 0 )
                  {
                    if ( v43 == 72 )
                    {
                      v27 = *v16 <= 8u;
                    }
                    else
                    {
                      if ( v43 != 24 )
                        goto LABEL_34;
                      v27 = *v16 <= 4u;
                    }
                    if ( !v27 )
                      cbData = 1629;
LABEL_34:
                    if ( !cbData )
                      return cbData;
                    goto LABEL_35;
                  }
LABEL_33:
                  cbData = 1630;
                  goto LABEL_34;
                case 4:
                  v20 = (dwFlags & 0x10) == 0;
                  break;
                case 7:
                  v20 = (dwFlags & 0x20) == 0;
                  break;
                case 0xB:
                  v20 = (dwFlags & 0x40) == 0;
                  break;
                default:
                  if ( v43 == 0xFFFF )
                    goto LABEL_34;
                  goto LABEL_33;
              }
              if ( !v20 )
                goto LABEL_34;
              goto LABEL_33;
            }
            if ( !v7 )
              goto LABEL_79;
            v33 = *(unsigned int *)v17;
            if ( (unsigned int)v33 < 2 )
            {
              if ( (_DWORD)v33 != 1 )
                goto LABEL_83;
              v36 = *v7 == 0;
            }
            else
            {
              v34 = v7[(unsigned int)(v33 - 1)];
              if ( !v7[(unsigned int)(v33 - 2)] )
              {
                v30 = v34 != 0;
                v31 = v30;
                goto LABEL_84;
              }
              v36 = v34 == 0;
            }
            if ( v36 )
            {
              LODWORD(v30) = 1;
              v31 = 1LL;
LABEL_84:
              v32 = v30 + v33;
              if ( (int)v30 + (int)v33 > v12 || v32 < (unsigned int)v33 )
              {
                cbData = 234;
              }
              else if ( (_DWORD)v30 )
              {
                memset_0(&v7[v33], 0, v31);
              }
              v24 = *(_DWORD *)v17;
              if ( *(_DWORD *)v17 <= v32 )
                v24 = v32;
LABEL_90:
              v16 = (_DWORD *)v41;
              *(_DWORD *)v17 = v24;
              goto LABEL_21;
            }
LABEL_83:
            LODWORD(v30) = 2;
            v31 = 2LL;
            goto LABEL_84;
          }
          v28 = dwFlags & 0x10000000;
          if ( !v17 )
          {
            v19 = hKey;
            if ( v28 )
              goto LABEL_22;
LABEL_75:
            *(_DWORD *)v19 = 1;
            goto LABEL_22;
          }
          if ( !v28 )
          {
            LOBYTE(Type) = 1;
            lpData = v17;
            v19 = hKey;
            v29 = NullTerminateRegExpandSzString(v11, v10, (int)hKey, (int)v7, (__int64)lpData, v12, cbData, Type);
            v16 = (_DWORD *)v41;
            cbData = v29;
            goto LABEL_75;
          }
        }
        if ( cbData )
        {
          if ( cbData != 234 )
            goto LABEL_21;
        }
        else if ( v7 )
        {
          v22 = *(unsigned int *)v17;
          if ( !(_DWORD)v22 || v7[(unsigned int)(v22 - 1)] )
          {
            v23 = 1;
            if ( (int)v22 + 1 > v12 || (int)v22 + 1 < (unsigned int)v22 )
              cbData = 234;
            else
              v7[v22] = 0;
          }
          else
          {
            v23 = 0;
          }
          v24 = *(_DWORD *)v17;
          v25 = v22 + v23;
          if ( *(_DWORD *)v17 <= v25 )
            v24 = v25;
          goto LABEL_90;
        }
        ++*(_DWORD *)v17;
        goto LABEL_21;
      }
    }
  }
  cbData = 87;
LABEL_35:
  if ( (dwFlags & 0x20000000) != 0 && (_DWORD)pvData )
    memset_0(v7, 0, (unsigned int)pvData);
  return cbData;
}
