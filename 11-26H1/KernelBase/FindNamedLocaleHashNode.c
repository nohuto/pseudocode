/*
 * XREFs of FindNamedLocaleHashNode @ 0x180024D40
 * Callers:
 *     GetNamedLocaleHashNode @ 0x180022EA0 (GetNamedLocaleHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x1800352D0 (MakeNamedLocaleHashNode.c)
 *     Internal_EnumSystemLocales @ 0x18008A720 (Internal_EnumSystemLocales.c)
 *     ResolveLocaleName @ 0x1800BDDA0 (ResolveLocaleName.c)
 *     ResolveLocaleHashNode @ 0x1800BE360 (ResolveLocaleHashNode.c)
 *     GetHashNodeIfNamedLocaleExists @ 0x1800BE70C (GetHashNodeIfNamedLocaleExists.c)
 *     CreateTransientParentChain @ 0x18010C688 (CreateTransientParentChain.c)
 * Callees:
 *     MakeLocHashNode @ 0x180035204 (MakeLocHashNode.c)
 *     MakeNamedLocaleHashNode @ 0x1800352D0 (MakeNamedLocaleHashNode.c)
 */

__int64 __fastcall FindNamedLocaleHashNode(__int16 *a1)
{
  __int16 *v1; // rbx
  int v2; // eax
  __int16 *v3; // rdx
  int i; // r8d
  int v5; // ecx
  __int16 v6; // ax
  int v7; // eax
  int v8; // edi
  __int64 v9; // rdx
  __int16 *v10; // r10
  int v11; // r11d
  __int16 *j; // r9
  __int64 result; // rax
  __int16 v14; // r8
  __int16 v15; // cx
  const wchar_t *k; // r10
  __int64 m; // rdx
  __int16 v18; // r8
  __int16 v19; // r9

  v1 = a1;
  v2 = 12;
  if ( a1 )
  {
    v3 = a1;
    for ( i = 10; *v3; v2 = v5 ^ v7 )
    {
      if ( !i )
        break;
      v5 = 2 * v2;
      v6 = *v3;
      if ( *v3 == 45 || v6 == 95 )
        v7 = i;
      else
        v7 = v6 & 0xDF;
      ++v3;
      --i;
    }
  }
  v8 = 85;
  v9 = *((_QWORD *)qword_1803AFC60 + (((_BYTE)v2 + BYTE1(v2)) & 0x7F));
  if ( v9 )
  {
    while ( 2 )
    {
      v10 = *(__int16 **)(v9 + 8);
      v11 = 85;
      for ( j = v1; v11 > 0; ++j )
      {
        v14 = *j;
        if ( !*j )
          break;
        v15 = *v10;
        if ( !*v10 )
          goto LABEL_28;
        if ( (unsigned __int16)(v14 - 65) <= 0x19u )
          v14 |= 0x20u;
        if ( (unsigned __int16)(v15 - 65) <= 0x19u )
          v15 |= 0x20u;
        if ( v14 == 95 )
          v14 = 45;
        if ( v15 == 95 )
          v15 = 45;
        if ( v14 != v15 )
          goto LABEL_28;
        --v11;
        ++v10;
      }
      if ( !*j && !*v10 )
        return v9;
LABEL_28:
      v9 = *(_QWORD *)(v9 + 96);
      if ( v9 )
        continue;
      break;
    }
  }
  for ( k = L"!x-sys-default-locale"; v8 > 0; ++k )
  {
    v18 = *v1;
    if ( !*v1 )
      break;
    v19 = *k;
    if ( !*k )
      return v9;
    if ( (unsigned __int16)(v18 - 65) <= 0x19u )
      v18 |= 0x20u;
    if ( (unsigned __int16)(v19 - 65) <= 0x19u )
      v19 |= 0x20u;
    if ( v18 == 95 )
      v18 = 45;
    if ( v19 == 95 )
      v19 = 45;
    if ( v18 != v19 )
      return v9;
    --v8;
    ++v1;
  }
  if ( *v1 || *k )
    return v9;
  result = gpSysLocHashN;
  if ( !gpSysLocHashN && !BasepIsSecureProcess )
  {
    RtlAcquireSRWLockExclusive(&gTblPtrsLock);
    if ( !gpSysLocHashN )
    {
      for ( m = *((_QWORD *)P
                + (gSystemLocale & 0x7F ^ (unsigned __int64)(((gSystemLocale ^ (gSystemLocale >> 7)) >> 7) & 0x7F)));
            m;
            m = *(_QWORD *)(m + 88) )
      {
        if ( *(_DWORD *)m == gSystemLocale )
          break;
      }
      gpSysLocHashN = m;
      if ( !m )
      {
        gpSysLocHashN = MakeLocHashNode(gSystemLocale);
        if ( !gpSysLocHashN )
        {
          gpSysLocHashN = MakeNamedLocaleHashNode(L"en-US", 0LL);
          if ( !gpSysLocHashN )
            gpSysLocHashN = gpInvLocHashN;
        }
      }
    }
    RtlReleaseSRWLockExclusive(&gTblPtrsLock);
    return gpSysLocHashN;
  }
  return result;
}
