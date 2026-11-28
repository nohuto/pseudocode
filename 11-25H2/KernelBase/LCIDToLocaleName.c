/*
 * XREFs of LCIDToLocaleName @ 0x1800A1880
 * Callers:
 *     <none>
 * Callees:
 *     MakeLocHashNode @ 0x18000E084 (MakeLocHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x18000E160 (MakeNamedLocaleHashNode.c)
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 *     GetNamedLocaleHashNode @ 0x180013790 (GetNamedLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x18003EC70 (GetCurrentNlsCache.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

int __stdcall LCIDToLocaleName(LCID Locale, LPWSTR lpName, int cchName, DWORD dwFlags)
{
  unsigned __int64 v4; // rbp
  unsigned __int64 v6; // rdi
  LPWSTR v7; // rsi
  _QWORD *LocHashNode; // rbx
  __int64 i; // rdx
  __int64 v10; // r15
  char *v11; // rdx
  char *v12; // rcx
  __int64 v13; // rcx
  int v14; // r9d
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // r8
  signed __int64 v18; // rdx
  WCHAR v19; // ax
  LPWSTR v20; // rax
  DWORD v22; // ecx
  __int64 j; // rdx
  _UNICODE_STRING LocaleName; // [rsp+20h] [rbp-F8h] BYREF
  char v25; // [rsp+30h] [rbp-E8h] BYREF

  v4 = cchName;
  v6 = Locale;
  v7 = lpName;
  if ( (dwFlags & 0xF7FFFFFF) != 0 || cchName < 0 || !lpName && cchName )
    goto LABEL_58;
  if ( Locale == 127 )
  {
    LocHashNode = (_QWORD *)gpInvLocHashN;
    goto LABEL_21;
  }
  if ( Locale > 0xC00 )
  {
    if ( Locale == 4096 )
    {
      LocHashNode = (_QWORD *)gpOneCustomHashNode;
      if ( gpOneCustomHashNode )
        goto LABEL_29;
    }
    else if ( Locale != 5120 )
    {
LABEL_10:
      LocHashNode = (_QWORD *)gpSysLocHashN;
      if ( !gpSysLocHashN && !BasepIsSecureProcess )
      {
        RtlAcquireSRWLockExclusive(&gTblPtrsLock);
        if ( !gpSysLocHashN )
        {
          for ( i = *((_QWORD *)P
                    + (((unsigned __int8)gSystemLocale ^ (unsigned __int8)((gSystemLocale ^ ((unsigned __int64)gSystemLocale >> 7)) >> 7)) & 0x7F));
                i;
                i = *(_QWORD *)(i + 88) )
          {
            if ( *(_DWORD *)i == gSystemLocale )
              break;
          }
          gpSysLocHashN = i;
          if ( !i )
          {
            gpSysLocHashN = MakeLocHashNode(gSystemLocale);
            if ( !gpSysLocHashN )
            {
              gpSysLocHashN = MakeNamedLocaleHashNode(L"en-US", 0);
              if ( !gpSysLocHashN )
                gpSysLocHashN = gpInvLocHashN;
            }
          }
        }
        RtlReleaseSRWLockExclusive(&gTblPtrsLock);
        LocHashNode = (_QWORD *)gpSysLocHashN;
      }
      if ( (_DWORD)v6 != *(_DWORD *)LocHashNode )
      {
LABEL_22:
        v10 = 8LL * (((unsigned __int8)v6 ^ (unsigned __int8)((v6 ^ (v6 >> 7)) >> 7)) & 0x7F);
        LocHashNode = *(_QWORD **)((char *)P + v10);
        if ( LocHashNode )
        {
          do
          {
            if ( *(_DWORD *)LocHashNode == (_DWORD)v6 )
              break;
            LocHashNode = (_QWORD *)LocHashNode[11];
          }
          while ( LocHashNode );
          if ( LocHashNode )
            goto LABEL_25;
        }
        RtlAcquireSRWLockExclusive(&gTblPtrsLock);
        LocHashNode = *(_QWORD **)((char *)P + v10);
        if ( !LocHashNode )
          goto LABEL_86;
        do
        {
          if ( *(_DWORD *)LocHashNode == (_DWORD)v6 )
            break;
          LocHashNode = (_QWORD *)LocHashNode[11];
        }
        while ( LocHashNode );
        if ( !LocHashNode )
LABEL_86:
          LocHashNode = (_QWORD *)MakeLocHashNode((unsigned int)v6);
        RtlReleaseSRWLockExclusive(&gTblPtrsLock);
        if ( LocHashNode )
        {
LABEL_25:
          if ( (dwFlags & 0x8000000) == 0 )
            LocHashNode = (_QWORD *)LocHashNode[13];
          if ( LocHashNode )
          {
LABEL_28:
            if ( !LocHashNode )
              goto LABEL_58;
            goto LABEL_29;
          }
        }
        else
        {
          LocHashNode = 0LL;
        }
        if ( (_DWORD)v6 == 4096 || (v6 & 0x3FF) == 0 && (unsigned int)(v6 - 0x2000) <= 0x2C00 )
          LocHashNode = GetCurrentNlsCache()[2];
        goto LABEL_28;
      }
      goto LABEL_21;
    }
    *(_QWORD *)&LocaleName.Length = 11141120LL;
    LocaleName.Buffer = (PWCH)&v25;
    if ( RtlLcidToLocaleName(Locale, &LocaleName, 0, 0) >= 0 )
    {
      LocHashNode = (_QWORD *)GetNamedLocaleHashNode(LocaleName.Buffer, 0);
      if ( LocHashNode )
        goto LABEL_29;
    }
    goto LABEL_10;
  }
  if ( Locale != 3072 && Locale && Locale != 1024 )
  {
    if ( Locale == 2048 )
    {
      LocHashNode = (_QWORD *)gpSysLocHashN;
      if ( gpSysLocHashN )
        goto LABEL_29;
      if ( !BasepIsSecureProcess )
      {
        RtlAcquireSRWLockExclusive(&gTblPtrsLock);
        if ( !gpSysLocHashN )
        {
          for ( j = *((_QWORD *)P
                    + (((unsigned __int8)gSystemLocale ^ (unsigned __int8)((gSystemLocale ^ ((unsigned __int64)gSystemLocale >> 7)) >> 7)) & 0x7F));
                j;
                j = *(_QWORD *)(j + 88) )
          {
            if ( *(_DWORD *)j == gSystemLocale )
              break;
          }
          gpSysLocHashN = j;
          if ( !j )
          {
            gpSysLocHashN = MakeLocHashNode(gSystemLocale);
            if ( !gpSysLocHashN )
            {
              gpSysLocHashN = MakeNamedLocaleHashNode(L"en-US", 0);
              if ( !gpSysLocHashN )
                gpSysLocHashN = gpInvLocHashN;
            }
          }
        }
        RtlReleaseSRWLockExclusive(&gTblPtrsLock);
        LocHashNode = (_QWORD *)gpSysLocHashN;
      }
      goto LABEL_21;
    }
    goto LABEL_10;
  }
  LocHashNode = GetCurrentNlsCache()[2];
LABEL_21:
  if ( !LocHashNode )
    goto LABEL_22;
LABEL_29:
  v11 = (char *)LocHashNode[4];
  if ( v11 )
  {
    v12 = (char *)LocHashNode[4];
    if ( *(_WORD *)v11 )
    {
      do
      {
        v12 += 2;
        if ( !*(_WORD *)v12 )
          break;
        v12 += 2;
        if ( !*(_WORD *)v12 )
          break;
        v12 += 2;
        if ( !*(_WORD *)v12 )
          break;
        v12 += 2;
        if ( !*(_WORD *)v12 )
          break;
        v12 += 2;
        if ( !*(_WORD *)v12 )
          break;
        v12 += 2;
        if ( !*(_WORD *)v12 )
          break;
        v12 += 2;
        if ( !*(_WORD *)v12 )
          break;
        v12 += 2;
        if ( !*(_WORD *)v12 )
          break;
        v12 += 2;
        if ( !*(_WORD *)v12 )
          break;
        v12 += 2;
        if ( !*(_WORD *)v12 )
          break;
        v12 += 2;
        if ( !*(_WORD *)v12 )
          break;
        v12 += 2;
        if ( !*(_WORD *)v12 )
          break;
        v12 += 2;
        if ( !*(_WORD *)v12 )
          break;
        v12 += 2;
        if ( !*(_WORD *)v12 )
          break;
        v12 += 2;
        if ( !*(_WORD *)v12 )
          break;
        v12 += 2;
      }
      while ( *(_WORD *)v12 );
    }
    v13 = (v12 - v11) >> 1;
    v14 = v13 + 1;
    if ( !(_DWORD)v4 )
      return v14;
    v15 = (int)v13;
    v16 = v4;
    if ( v4 > 0x7FFFFFFF || v15 > 0x7FFFFFFE )
    {
      *v7 = 0;
    }
    else
    {
      v17 = v15 - v4;
      v18 = v11 - (char *)v7;
      do
      {
        if ( !(v17 + v16) )
          break;
        v19 = *(LPWSTR)((char *)v7 + v18);
        if ( !v19 )
          break;
        *v7++ = v19;
        --v16;
      }
      while ( v16 );
      v20 = v7 - 1;
      if ( v16 )
        v20 = v7;
      *v20 = 0;
      if ( v16 )
        return v14;
    }
    v22 = 122;
    goto LABEL_59;
  }
LABEL_58:
  v22 = 87;
LABEL_59:
  SetLastError_0(v22);
  return 0;
}
