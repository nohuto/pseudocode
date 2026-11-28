/*
 * XREFs of NtfsValidateUsnPage @ 0x140215FF0
 * Callers:
 *     NtfsReadUsnJournal @ 0x1402179B0 (NtfsReadUsnJournal.c)
 * Callees:
 *     Feature_1015009594__private_IsEnabledDeviceUsageNoInline @ 0x14003F1C0 (Feature_1015009594__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 */

char __fastcall NtfsValidateUsnPage(__int64 a1, __int64 a2, _QWORD *a3, __int64 a4, char *a5, __int64 *a6)
{
  char v7; // cl
  unsigned int v9; // esi
  char *v10; // r12
  __int16 v11; // ax
  bool v12; // cf
  unsigned int v13; // edi
  __int16 v14; // ax
  bool v15; // zf
  char result; // al
  int i; // eax
  char v18; // [rsp+10h] [rbp-10h] BYREF

  v7 = 0;
  v9 = 4096;
  if ( a4 < a2 + 4096 )
    v9 = a4 - a2;
  v10 = a5;
  if ( a5 )
  {
    *a5 = 0;
  }
  else
  {
    v10 = &v18;
    v18 = 1;
  }
  for ( *a6 = a2; ; a2 = *a6 )
  {
    if ( !v9 )
      return 1;
    if ( v9 < 4 || !*(_DWORD *)a1 )
      break;
    v11 = *(_WORD *)(a1 + 4);
    if ( v11 == 2 )
    {
      v12 = v9 < 0x3E;
    }
    else
    {
      if ( v11 != 4 )
        return 0;
      v12 = v9 < 0x50;
    }
    if ( v12 )
      return 0;
    v13 = *(_DWORD *)a1;
LABEL_14:
    if ( (v13 & 7) != 0 || v13 > v9 )
      return 0;
    v14 = *(_WORD *)(a1 + 4);
    if ( v14 == 2 )
    {
      v15 = *(_QWORD *)(a1 + 24) == *a6;
    }
    else
    {
      if ( v14 != 4 )
        goto LABEL_19;
      v15 = *(_QWORD *)(a1 + 40) == *a6;
    }
    if ( !v15 )
      return 0;
LABEL_19:
    if ( (unsigned int)Feature_1015009594__private_IsEnabledDeviceUsageNoInline()
      && *(_WORD *)(a1 + 4) == 2
      && (v13 != ((*(unsigned __int16 *)(a1 + 56) + 67LL) & 0xFFFFFFFFFFFFFFF8uLL) || *(_WORD *)(a1 + 58) != 60) )
    {
      return 0;
    }
    v7 = 1;
    if ( !*v10 && *a6 == *a3 )
      *v10 = 1;
    v9 -= v13;
    a1 += v13;
    *a6 += v13;
  }
  if ( !*v10 && v9 < 0x3E && a2 == *a3 )
  {
    *v10 = 1;
    return 1;
  }
  if ( v9 < 0x3E )
    return 1;
  v13 = *(_DWORD *)a1;
  if ( *(_DWORD *)a1 )
    goto LABEL_14;
  if ( !v7 )
    return 0;
  for ( i = 62; i; --i )
  {
    if ( *(_BYTE *)a1 )
      return 0;
    ++a1;
  }
  if ( *v10 )
    return 1;
  result = 1;
  if ( *a6 == *a3 )
    *v10 = 1;
  return result;
}
