/*
 * XREFs of VmProxyGetPrefix
 * Callers:
 *     VmProxyAddPath
 *     VmProxyClearPath
 *     VmProxyReadDevicePathsFromRegistry
 *     VmProxyRemovePath
 * Callees:
 *     <none>
 */

const wchar_t **__fastcall VmProxyGetPrefix(__int64 a1, const wchar_t *a2, char a3)
{
  const wchar_t **v5; // rdi
  const wchar_t **i; // rbx
  wchar_t *Pool2; // rax
  wchar_t *v9; // rax

  if ( a2 )
  {
    v5 = (const wchar_t **)(a1 + 32);
    for ( i = *(const wchar_t ***)(a1 + 32); i != v5; i = (const wchar_t **)*i )
    {
      if ( !wcsncmp(a2, i[4], 5uLL) )
      {
        return i;
      }
    }
    if ( a3 )
    {
      i = (const wchar_t **)ExAllocatePool2(POOL_FLAG_PAGED, 0x28uLL, 'BicP');
      if ( i )
      {
        Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0xCuLL, 'BicP');
        i[4] = Pool2;
        if ( !Pool2 )
        {
          ExFreePoolWithTag(i, 'BicP');
          return 0LL;
        }
        wcsncpy_s(Pool2, 6uLL, a2, 6uLL);
        v9 = (wchar_t *)v5[1];
        if ( *(const wchar_t ***)v9 != v5 )
        {
          __fastfail(3u);
        }
        *i = (const wchar_t *)v5;
        i[1] = v9;
        *(_QWORD *)v9 = i;
        v5[1] = (const wchar_t *)i;
        i[2] = 0LL;
        *((_DWORD *)i + 6) = 0;
        return i;
      }
    }
  }
  return 0LL;
}
