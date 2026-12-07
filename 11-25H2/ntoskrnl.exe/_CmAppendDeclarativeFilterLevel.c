/*
 * XREFs of _CmAppendDeclarativeFilterLevel
 * Callers:
 *     _CmAppendDeclarativeDefaultFilters
 *     _CmGetDeclarativeFilterList
 * Callees:
 *     _PnpCtxRegEnumValue
 *     _PnpCtxRegOpenKey
 *     _PnpCtxRegQueryInfoKey
 *     _PnpMultiSzAppend
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ZwClose
 */

__int64 __fastcall CmAppendDeclarativeFilterLevel(
        __int64 a1,
        __int64 a2,
        const WCHAR *a3,
        wchar_t *a4,
        unsigned int a5,
        _DWORD *a6)
{
  ULONG v6; // r14d
  wchar_t *v7; // r15
  int v8; // ebx
  int v9; // esi
  PVOID Pool2; // rdi
  unsigned int v11; // r13d
  int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rcx
  int v15; // r12d
  char v16; // al
  ULONG v18; // [rsp+40h] [rbp-20h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-18h] BYREF
  wchar_t *v20; // [rsp+50h] [rbp-10h] BYREF
  unsigned int v21; // [rsp+A8h] [rbp+48h] BYREF

  v6 = 0;
  v7 = a4;
  v20 = a4;
  Handle = 0LL;
  v8 = 0;
  v18 = 0;
  *a6 = 0;
  v9 = 0;
  v21 = 0;
  Pool2 = 0LL;
  v11 = 0;
  v12 = PnpCtxRegOpenKey(a1, a2, a3, 0, 0x80000000, &Handle);
  if ( v12 < 0 || (v12 = PnpCtxRegQueryInfoKey(v13, Handle, 0LL, 0LL, &v18, &v21, 0LL), v12 < 0) )
  {
    v8 = v12;
  }
  else if ( !v7 || (v11 = v21 + 1, (Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 2LL * (v21 + 1), 'RPNP')) != 0LL) )
  {
    while ( 1 )
    {
      v15 = v8;
      if ( v6 >= v18 )
      {
        break;
      }
      v21 = v11;
      v8 = PnpCtxRegEnumValue(v14, Handle, v6, Pool2, &v21, 0LL, 0LL, 0LL);
      if ( v8 == -1073741789 )
      {
        v9 += v21;
        v8 = -1073741789;
      }
      else
      {
        if ( v8 < 0 )
        {
          break;
        }
        v9 += v21;
        v8 = v15;
        if ( v7 )
        {
          v21 = a5;
          ++v9;
          v16 = PnpMultiSzAppend(v7, &v21, (const wchar_t *)Pool2, &v20);
          v7 = v20;
          if ( !v16 )
          {
            v8 = -1073741789;
          }
        }
      }
      ++v6;
    }
    *a6 = 2 * v9;
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
  }
  else
  {
    v8 = -1073741801;
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return (unsigned int)v8;
}
