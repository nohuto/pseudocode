/*
 * XREFs of LCIDToLocaleName @ 0x180095370
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     GetNamedLocaleHashNode @ 0x180022EA0 (GetNamedLocaleHashNode.c)
 *     GetCurrentNlsCache @ 0x180023600 (GetCurrentNlsCache.c)
 *     MakeLocHashNode @ 0x180035204 (MakeLocHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x1800352D0 (MakeNamedLocaleHashNode.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

// local variable allocation has failed, the output may be wrong!
int __stdcall LCIDToLocaleName(LCID Locale, LPWSTR lpName, int cchName, DWORD dwFlags)
{
  __int64 v4; // r15
  unsigned __int64 v6; // rdi
  LPWSTR v7; // r14
  _QWORD *NamedLocaleHashNode; // rbx
  __int64 i; // rdx
  __int64 v10; // rsi
  WCHAR *v11; // rdx
  _WORD *v12; // rax
  _WORD *v13; // rcx
  bool v14; // zf
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // r8
  LPWSTR v18; // rcx
  DWORD v20; // ecx
  __int64 j; // rdx
  _UNICODE_STRING LocaleName; // [rsp+20h] [rbp-F8h] BYREF
  char v23; // [rsp+30h] [rbp-E8h] BYREF

  v4 = cchName;
  v6 = Locale;
  v7 = lpName;
  if ( (dwFlags & 0xF7FFFFFF) != 0 || cchName < 0 || !lpName && cchName )
    goto LABEL_55;
  if ( Locale == 127 )
  {
    NamedLocaleHashNode = (_QWORD *)gpInvLocHashN;
  }
  else
  {
    if ( Locale > 0xC00 )
    {
      if ( Locale == 4096 )
      {
        NamedLocaleHashNode = (_QWORD *)gpOneCustomHashNode;
        if ( gpOneCustomHashNode )
          goto LABEL_26;
      }
      else if ( Locale != 5120 )
      {
        goto LABEL_10;
      }
      *(_QWORD *)&LocaleName.Length = 11141120LL;
      LocaleName.Buffer = (PWCH)&v23;
      if ( RtlLcidToLocaleName(Locale, &LocaleName, 0, 0) >= 0 )
      {
        NamedLocaleHashNode = (_QWORD *)GetNamedLocaleHashNode(LocaleName.Buffer, 0LL);
        if ( NamedLocaleHashNode )
          goto LABEL_26;
      }
LABEL_10:
      NamedLocaleHashNode = (_QWORD *)gpSysLocHashN;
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
        NamedLocaleHashNode = (_QWORD *)gpSysLocHashN;
      }
      if ( (_DWORD)v6 != *(_DWORD *)NamedLocaleHashNode )
        goto LABEL_22;
      goto LABEL_21;
    }
    if ( Locale == 3072 || !Locale || Locale == 1024 )
    {
      NamedLocaleHashNode = GetCurrentNlsCache(*(__int64 *)&Locale, (__int64)lpName)[2];
    }
    else
    {
      if ( Locale != 2048 )
        goto LABEL_10;
      NamedLocaleHashNode = (_QWORD *)gpSysLocHashN;
      if ( gpSysLocHashN )
        goto LABEL_26;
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
        NamedLocaleHashNode = (_QWORD *)gpSysLocHashN;
      }
    }
  }
LABEL_21:
  if ( NamedLocaleHashNode )
    goto LABEL_26;
LABEL_22:
  v10 = ((unsigned __int8)v6 ^ (unsigned __int8)((v6 ^ (v6 >> 7)) >> 7)) & 0x7F;
  NamedLocaleHashNode = (_QWORD *)*((_QWORD *)P + v10);
  if ( NamedLocaleHashNode )
  {
    while ( *(_DWORD *)NamedLocaleHashNode != (_DWORD)v6 )
    {
      NamedLocaleHashNode = (_QWORD *)NamedLocaleHashNode[11];
      if ( !NamedLocaleHashNode )
        goto LABEL_75;
    }
LABEL_24:
    if ( (dwFlags & 0x8000000) != 0 )
      goto LABEL_26;
    NamedLocaleHashNode = (_QWORD *)NamedLocaleHashNode[13];
    if ( NamedLocaleHashNode )
      goto LABEL_26;
    goto LABEL_78;
  }
LABEL_75:
  RtlAcquireSRWLockExclusive(&gTblPtrsLock);
  NamedLocaleHashNode = (_QWORD *)*((_QWORD *)P + v10);
  if ( NamedLocaleHashNode )
  {
    while ( *(_DWORD *)NamedLocaleHashNode != (_DWORD)v6 )
    {
      NamedLocaleHashNode = (_QWORD *)NamedLocaleHashNode[11];
      if ( !NamedLocaleHashNode )
        goto LABEL_93;
    }
  }
  else
  {
LABEL_93:
    NamedLocaleHashNode = (_QWORD *)MakeLocHashNode((unsigned int)v6);
  }
  RtlReleaseSRWLockExclusive(&gTblPtrsLock);
  if ( NamedLocaleHashNode )
    goto LABEL_24;
LABEL_78:
  if ( (_DWORD)v6 == 4096 || (v6 & 0x3FF) == 0 && (unsigned int)(v6 - 0x2000) <= 0x2C00 )
    NamedLocaleHashNode = GetCurrentNlsCache(*(__int64 *)&Locale, (__int64)lpName)[2];
  if ( !NamedLocaleHashNode )
    goto LABEL_55;
LABEL_26:
  v11 = (WCHAR *)NamedLocaleHashNode[4];
  if ( v11 )
  {
    v12 = (_WORD *)NamedLocaleHashNode[4];
    v13 = v12;
    if ( *v11 )
    {
      do
      {
        if ( !*++v12 )
          break;
        v12 = v13 + 2;
        if ( !v13[2] )
          break;
        v12 = v13 + 3;
        if ( !v13[3] )
          break;
        v12 = v13 + 4;
        if ( !v13[4] )
          break;
        v12 = v13 + 5;
        if ( !v13[5] )
          break;
        v12 = v13 + 6;
        if ( !v13[6] )
          break;
        v12 = v13 + 7;
        if ( !v13[7] )
          break;
        v12 = v13 + 8;
        if ( !v13[8] )
          break;
        v12 = v13 + 9;
        if ( !v13[9] )
          break;
        v12 = v13 + 10;
        if ( !v13[10] )
          break;
        v12 = v13 + 11;
        if ( !v13[11] )
          break;
        v12 = v13 + 12;
        if ( !v13[12] )
          break;
        v12 = v13 + 13;
        if ( !v13[13] )
          break;
        v12 = v13 + 14;
        if ( !v13[14] )
          break;
        v12 = v13 + 15;
        if ( !v13[15] )
          break;
        v14 = v13[16] == 0;
        v12 = v13 + 16;
        v13 += 16;
      }
      while ( !v14 );
    }
    v15 = v12 - v11;
    if ( !(_DWORD)v4 )
      return v15 + 1;
    if ( (unsigned int)v4 > 0x7FFFFFFF || (unsigned int)v15 > 0x7FFFFFFE )
    {
      *v7 = 0;
    }
    else
    {
      v16 = (int)v15;
      v17 = v4;
      do
      {
        if ( !v16 )
          break;
        if ( !*v11 )
          break;
        *v7++ = *v11++;
        --v16;
        --v17;
      }
      while ( v17 );
      v18 = v7 - 1;
      if ( v17 )
        v18 = v7;
      *v18 = 0;
      if ( v17 )
        return v15 + 1;
    }
    v20 = 122;
    goto LABEL_56;
  }
LABEL_55:
  v20 = 87;
LABEL_56:
  SetLastError_0(v20);
  return 0;
}
