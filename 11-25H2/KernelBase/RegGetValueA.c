/*
 * XREFs of RegGetValueA @ 0x1800887E0
 * Callers:
 *     SHRegQueryUSValueA @ 0x1800AA4A0 (SHRegQueryUSValueA.c)
 *     SHRegWriteUSValueA @ 0x18013A1B0 (SHRegWriteUSValueA.c)
 *     ?ReportCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ @ 0x180174C14 (-ReportCachedResults@ShutdownTestReporter@details@tip2@@QEAAXXZ.c)
 * Callees:
 *     RegCloseKey @ 0x18004C600 (RegCloseKey.c)
 *     NullTerminateRegExpandSzString @ 0x18004ED60 (NullTerminateRegExpandSzString.c)
 *     QueryValueInternalA @ 0x180088C6C (QueryValueInternalA.c)
 *     RegQueryValueExA @ 0x180088FB0 (RegQueryValueExA.c)
 *     RegOpenKeyExInternalA @ 0x180089400 (RegOpenKeyExInternalA.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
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
  DWORD v12; // ecx
  DWORD v13; // r12d
  _DWORD *p_pvData; // rsi
  DWORD *lpcbData; // rax
  LSTATUS Value; // eax
  DWORD *v17; // rdx
  unsigned int *v18; // rdi
  DWORD Type; // ebx
  _DWORD *v20; // rdi
  bool v21; // zf
  __int64 v23; // rdx
  int v24; // ecx
  unsigned int v25; // eax
  unsigned int v26; // ecx
  unsigned int v27; // esi
  bool v28; // cc
  DWORD v29; // eax
  ULONG v30; // eax
  __int64 v31; // rax
  unsigned int v32; // r15d
  __int64 v33; // rdx
  BYTE v34; // r8
  int v35; // eax
  unsigned int *lpData; // [rsp+20h] [rbp-68h]
  DWORD cbData; // [rsp+38h] [rbp-50h]
  int v38; // [rsp+40h] [rbp-48h] BYREF
  _DWORD *v39; // [rsp+48h] [rbp-40h]
  DWORD *v40; // [rsp+90h] [rbp+8h]
  DWORD Size; // [rsp+A8h] [rbp+20h]

  v7 = (BYTE *)pvData;
  v9 = pcbData;
  if ( pvData && pcbData )
    Size = *pcbData;
  else
    Size = 0;
  v12 = dwFlags & 0x30000;
  if ( hkey && (_WORD)dwFlags && (!pvData || pcbData) && (!v12 || ((v12 - 1) & v12) == 0) )
  {
    if ( lpSubKey && *lpSubKey )
    {
      v27 = 1;
      if ( (dwFlags & 0x10000) != 0 )
      {
        v27 = 257;
      }
      else if ( (dwFlags & 0x20000) != 0 )
      {
        v27 = 513;
      }
      pvData = 0LL;
      Type = RegOpenKeyExInternalA(hkey, lpSubKey, 0LL, v27, &pvData, 0LL);
      if ( Type )
        goto LABEL_35;
      Type = QueryValueInternalA((HKEY)pvData, lpValue, v7, v9);
      RegCloseKey((HKEY)pvData);
      goto LABEL_34;
    }
    LODWORD(pvData) = 0;
    v38 = 0;
    if ( v7 )
      v13 = *pcbData;
    else
      v13 = 0;
    p_pvData = &pvData;
    lpcbData = (DWORD *)&v38;
    if ( pdwType )
      p_pvData = pdwType;
    v39 = p_pvData;
    if ( pcbData )
      lpcbData = pcbData;
    v40 = lpcbData;
    Value = RegQueryValueExA(hkey, lpValue, 0LL, p_pvData, v7, lpcbData);
    v17 = v40;
    v18 = 0LL;
    Type = Value;
    if ( v40 != (DWORD *)&v38 )
      v18 = v40;
    if ( *p_pvData == 1 )
    {
      if ( !v18 )
        goto LABEL_21;
    }
    else
    {
      if ( *p_pvData != 2 )
      {
        if ( *p_pvData != 7 || !v18 )
          goto LABEL_21;
        if ( Value )
        {
          if ( Value == 234 )
LABEL_79:
            *v18 += 2;
LABEL_21:
          v20 = v39;
LABEL_22:
          if ( Type && Type != 234 )
            goto LABEL_34;
          switch ( *v20 )
          {
            case 0:
              v35 = Type;
              if ( (dwFlags & 1) == 0 )
                v35 = 1630;
              Type = v35;
              goto LABEL_34;
            case 1:
              v21 = (dwFlags & 2) == 0;
              break;
            case 2:
              v21 = (dwFlags & 4) == 0;
              break;
            case 3:
              if ( (dwFlags & 8) != 0 )
              {
                if ( (unsigned __int16)dwFlags == 72 )
                {
                  v28 = *v17 <= 8;
                }
                else
                {
                  if ( (unsigned __int16)dwFlags != 24 )
                    goto LABEL_34;
                  v28 = *v17 <= 4;
                }
                if ( !v28 )
                  Type = 1629;
LABEL_34:
                if ( !Type )
                  return Type;
                goto LABEL_35;
              }
LABEL_33:
              Type = 1630;
              goto LABEL_34;
            case 4:
              v21 = (dwFlags & 0x10) == 0;
              break;
            case 7:
              v21 = (dwFlags & 0x20) == 0;
              break;
            case 0xB:
              v21 = (dwFlags & 0x40) == 0;
              break;
            default:
              if ( (_WORD)dwFlags == 0xFFFF )
                goto LABEL_34;
              goto LABEL_33;
          }
          if ( !v21 )
            goto LABEL_34;
          goto LABEL_33;
        }
        if ( !v7 )
          goto LABEL_79;
        v33 = *v18;
        if ( (unsigned int)v33 < 2 )
        {
          if ( (_DWORD)v33 != 1 || (LODWORD(v31) = 1, *v7) )
            LODWORD(v31) = 2;
        }
        else
        {
          v34 = v7[(unsigned int)(v33 - 1)];
          if ( v7[(unsigned int)(v33 - 2)] )
            LODWORD(v31) = (v34 != 0) + 1;
          else
            v31 = v34 != 0;
        }
        v32 = v31 + v33;
        if ( (int)v31 + (int)v33 > v13 || v32 < (unsigned int)v33 )
        {
          Type = 234;
        }
        else if ( (_DWORD)v31 )
        {
          memset_0(&v7[v33], 0, (unsigned int)v31);
        }
        if ( *v18 > v32 )
          v32 = *v18;
        *v18 = v32;
LABEL_91:
        v17 = v40;
        goto LABEL_21;
      }
      v29 = dwFlags & 0x10000000;
      if ( !v18 )
      {
        v20 = v39;
        if ( v29 )
          goto LABEL_22;
LABEL_75:
        *v20 = 1;
        goto LABEL_22;
      }
      if ( !v29 )
      {
        LOBYTE(cbData) = 1;
        lpData = v18;
        v20 = v39;
        v30 = NullTerminateRegExpandSzString(hkey, lpValue, v39, v7, lpData, v13, Type, cbData);
        v17 = v40;
        Type = v30;
        goto LABEL_75;
      }
    }
    if ( Type )
    {
      if ( Type != 234 )
        goto LABEL_21;
    }
    else if ( v7 )
    {
      v23 = *v18;
      if ( !(_DWORD)v23 || v7[(unsigned int)(v23 - 1)] )
      {
        v24 = 1;
        if ( (int)v23 + 1 > v13 || (int)v23 + 1 < (unsigned int)v23 )
          Type = 234;
        else
          v7[v23] = 0;
      }
      else
      {
        v24 = 0;
      }
      v25 = *v18;
      v26 = v23 + v24;
      if ( *v18 <= v26 )
        v25 = v26;
      *v18 = v25;
      goto LABEL_91;
    }
    ++*v18;
    goto LABEL_21;
  }
  Type = 87;
LABEL_35:
  if ( (dwFlags & 0x20000000) != 0 && Size )
    memset_0(v7, 0, Size);
  return Type;
}
