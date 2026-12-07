/*
 * XREFs of IopTestConfiguration
 * Callers:
 *     PnpFindBestConfigurationWorker
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PnpLogDeviceConflictingResource
 *     PnpLookupArbitersNewResources
 */

__int64 __fastcall IopTestConfiguration(_QWORD *a1, unsigned int a2, __int64 **a3)
{
  __int64 *v3; // rdi
  int v7; // esi
  __int64 v8; // rbp
  char v9; // cl
  __int128 v11; // [rsp+30h] [rbp-38h] BYREF
  __int128 v12; // [rsp+40h] [rbp-28h] BYREF

  v3 = *a3;
  v11 = 0LL;
  v12 = 0LL;
  v7 = 0;
  while ( v3 != (__int64 *)a3 )
  {
    if ( *((_BYTE *)v3 + 17) )
    {
      v8 = *(v3 - 8);
      DWORD2(v11) = 0;
      PnpLookupArbitersNewResources(
        a1,
        a2,
        *(v3 - 7),
        *((_BYTE *)v3 - 72),
        &v12,
        (unsigned int *)&v11 + 2,
        (__int64)(v3 - 6),
        *((__int64 *)&v11 + 1),
        0LL);
      v7 = guard_dispatch_icall_no_overrides(*(_QWORD *)(v8 + 8), 0LL, &v11);
      if ( v7 < 0 )
      {
        PnpLogDeviceConflictingResource((__int64)(v3 - 11), *(_QWORD *)(v8 + 8));
        *((_BYTE *)v3 + 16) |= 2u;
        return (unsigned int)v7;
      }
      v9 = v3[2] & 0xFD;
      *((_BYTE *)v3 + 17) = 0;
      *((_BYTE *)v3 + 16) = v9 | 1;
    }
    else if ( (v3[2] & 2) != 0 )
    {
      return (unsigned int)-1073741823;
    }
    v3 = (__int64 *)*v3;
  }
  return (unsigned int)v7;
}
