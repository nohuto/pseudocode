/*
 * XREFs of KappxParsePackageFullNameFromToken
 * Callers:
 *     ?RegQueryControllerInstallKey@DisjointExperienceConfig@DefaultMultiScreenConfig@@YAJPEAGKPEAK@Z
 * Callees:
 *     KappxParseString
 *     KappxSafeSearch
 *     memmove
 */

__int64 __fastcall KappxParsePackageFullNameFromToken(const void **a1, __int64 a2, __int64 a3)
{
  int v6; // ebx
  PVOID Pool2; // rax
  void *v8; // r14
  unsigned __int16 v10; // si
  unsigned __int16 v11; // si
  __int64 v12; // r15
  unsigned int i; // ebp
  unsigned __int16 v14; // ax
  void *v15; // rcx
  __int64 v16; // rdi
  __int64 v17; // r8

  v6 = 0;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, *(unsigned __int16 *)a1, 'XppA');
  v8 = Pool2;
  if ( !Pool2 )
  {
    return 3221225495LL;
  }
  v10 = *(_WORD *)a1;
  memmove(Pool2, a1[1], *(unsigned __int16 *)a1);
  v11 = v10 >> 1;
  v12 = (__int64)v8;
  for ( i = 0; i < 5; ++i )
  {
    v14 = KappxSafeSearch(v12, v11, 95);
    v16 = v14;
    if ( v14 == v11 && i != 4 )
    {
      v6 = -2147483643;
      break;
    }
    if ( i )
    {
      if ( i == 1 || i == 2 )
      {
        v6 = 0;
        goto LABEL_16;
      }
      if ( i == 3 )
      {
        v17 = 0LL;
      }
      else
      {
        v17 = a3;
      }
    }
    else
    {
      v17 = a2;
    }
    v6 = KappxParseString(v15, v14, v17);
    if ( v6 < 0 )
    {
      break;
    }
LABEL_16:
    v12 += 2 * v16 + 2;
    v11 += -1 - v16;
  }
  ExFreePoolWithTag(v8, 'XppA');
  return (unsigned int)v6;
}
