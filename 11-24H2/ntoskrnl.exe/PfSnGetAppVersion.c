/*
 * XREFs of PfSnGetAppVersion
 * Callers:
 *     PfSnBeginAppLaunch
 * Callees:
 *     LdrResSearchResource
 */

__int64 __fastcall PfSnGetAppVersion(__int64 a1, __int64 a2)
{
  void *v3; // rcx
  NTSTATUS v4; // ecx
  _WORD *v5; // rdx
  unsigned __int64 v7[4]; // [rsp+48h] [rbp-20h] BYREF
  ULONG_PTR v8; // [rsp+70h] [rbp+8h] BYREF
  _WORD *v9; // [rsp+80h] [rbp+18h] BYREF

  if ( (*(_DWORD *)(a1 + 1532) & 1) != 0 )
  {
    return (unsigned int)-1073741816;
  }
  else
  {
    v3 = *(void **)(a1 + 688);
    if ( v3 )
    {
      v7[0] = 16LL;
      v7[1] = 1LL;
      v7[2] = 0LL;
      v8 = 0LL;
      v9 = 0LL;
      v4 = LdrResSearchResource(v3, v7, 3u, 0x30u, (PVOID *)&v9, &v8, 0LL, 0LL);
      if ( v4 >= 0 )
      {
        if ( v8 < 0x5C )
        {
          return (unsigned int)-1073741811;
        }
        v5 = v9;
        if ( v9[2] || v9[1] != 52 )
        {
          return (unsigned int)-1073741811;
        }
        else
        {
          *(_QWORD *)a2 = 0LL;
          *(_DWORD *)a2 = *((_DWORD *)v5 + 13);
          *(_DWORD *)(a2 + 4) = *((_DWORD *)v5 + 12);
        }
      }
    }
    else
    {
      return (unsigned int)-1073741811;
    }
  }
  return (unsigned int)v4;
}
