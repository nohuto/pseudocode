/*
 * XREFs of ??$FormatName@GPEBG@ReservedForLocalUse@@YA_NPEBGIAEAIPEAG@Z @ 0x18000B960
 * Callers:
 *     ?PackageFullNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x18009F04C (-PackageFullNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEA.c)
 * Callees:
 *     CompareStringOrdinalCounted @ 0x18000CBF0 (CompareStringOrdinalCounted.c)
 *     CompareStringOrdinalNullTerminated @ 0x18000D610 (CompareStringOrdinalNullTerminated.c)
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 */

char __fastcall ReservedForLocalUse::FormatName<unsigned short,unsigned short const *>(
        unsigned __int16 *a1,
        __int64 a2,
        unsigned int *a3,
        unsigned __int16 *a4)
{
  unsigned __int16 *v5; // rdi
  unsigned int i; // eax
  unsigned __int16 v7; // cx
  __int64 v8; // rdi
  unsigned __int64 j; // rbx
  int v10; // r9d
  int v11; // eax
  unsigned __int64 k; // rbx
  int v13; // edx
  int v14; // eax
  unsigned __int64 v15; // rbx
  unsigned __int64 v16; // rdi
  unsigned __int16 *v17; // rcx

  *a3 = 0;
  if ( !a1 )
    return 0;
  v5 = a1;
  for ( i = 0; ; i = *a3 )
  {
    v7 = *v5;
    if ( !*v5 )
      break;
    if ( i >= 0x32 )
      return 0;
    if ( v7 >= 0x61u )
    {
      if ( v7 > 0x7Au )
        return 0;
    }
    else if ( v7 >= 0x41u )
    {
      if ( v7 > 0x5Au )
        return 0;
    }
    else if ( (unsigned __int16)(v7 - 48) > 9u && (unsigned __int16)(v7 - 45) > 1u )
    {
      return 0;
    }
    *a4 = v7;
    ++v5;
    ++a4;
    ++*a3;
  }
  if ( i < 3 )
    return 0;
  v8 = v5 - a1;
  for ( j = 0LL; j < 0x18; ++j )
  {
    v10 = dword_1801A9FA0[4 * j];
    if ( (_DWORD)v8 != v10 )
      continue;
    if ( !(&off_1801A9FA8)[2 * j] )
    {
LABEL_23:
      SetLastError_0(0x57u);
      continue;
    }
    if ( (int)v8 >= 0 || v10 >= 0 )
    {
      v11 = CompareStringOrdinalCounted((_DWORD)a1, v8, (unsigned int)(&off_1801A9FA8)[2 * j], v10, 1);
    }
    else
    {
      if ( v10 != -1 || (_DWORD)v8 != -1 )
        goto LABEL_23;
      v11 = CompareStringOrdinalNullTerminated(a1, (&off_1801A9FA8)[2 * j], 1LL);
    }
    if ( v11 == 2 )
      return 0;
  }
  for ( k = 0LL; k < 0x17; ++k )
  {
    v13 = dword_1801A9E20[4 * k];
    if ( (unsigned int)v8 < v13 )
      continue;
    if ( !(&off_1801A9E28)[2 * k] )
    {
LABEL_48:
      SetLastError_0(0x57u);
      continue;
    }
    if ( v13 >= 0 )
    {
      v14 = CompareStringOrdinalCounted((_DWORD)a1, v13, (unsigned int)(&off_1801A9E28)[2 * k], v13, 1);
    }
    else
    {
      if ( v13 != -1 )
        goto LABEL_48;
      v14 = CompareStringOrdinalNullTerminated(a1, (&off_1801A9E28)[2 * k], 1LL);
    }
    if ( v14 == 2 )
      return 0;
  }
  if ( (_DWORD)v8 && a1[(unsigned int)v8 - 1] == 46 )
    return 0;
  if ( (unsigned int)v8 >= 5 )
  {
    v15 = 0LL;
    v16 = (unsigned int)v8 - 5LL;
    while ( v15 <= v16 )
    {
      v17 = &a1[v15];
      if ( v17 )
      {
        if ( (unsigned int)CompareStringOrdinalCounted((_DWORD)v17, 5, (unsigned int)L".xn--", 5, 1) == 2 )
          return 0;
      }
      else
      {
        SetLastError_0(0x57u);
      }
      ++v15;
    }
  }
  return 1;
}
