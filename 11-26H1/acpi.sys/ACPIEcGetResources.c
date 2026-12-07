/*
 * XREFs of ACPIEcGetResources
 * Callers:
 *     ACPIEcStartDeviceWorker
 * Callees:
 *     <none>
 */

__int64 __fastcall ACPIEcGetResources(_DWORD *a1, _DWORD *a2, __int64 a3)
{
  unsigned int v5; // r11d
  _DWORD *i; // rdx
  __int64 v7; // r9
  _DWORD *v8; // rax
  unsigned int j; // ecx

  if ( !a1 )
  {
    return 2147483674LL;
  }
  if ( !*a1 )
  {
    return 3221225473LL;
  }
  v5 = 0;
  for ( i = a1 + 5; v5 < a1[4]; i += 5 )
  {
    if ( *(_BYTE *)i == 1 )
    {
      v7 = (unsigned int)i[1];
      if ( v5 )
      {
        if ( v5 == 1 )
        {
          *(_QWORD *)(a3 + 32) = v7;
          *(_QWORD *)(a3 + 40) = v7;
        }
      }
      else
      {
        *(_QWORD *)(a3 + 24) = v7;
      }
    }
    if ( *(_BYTE *)i == 2 && !*(_DWORD *)(a3 + 2316) )
    {
      *(_DWORD *)(a3 + 2316) = i[2];
      *(_BYTE *)(a3 + 2220) = 1;
    }
    ++v5;
  }
  if ( *a2 && *(_BYTE *)(a3 + 2220) )
  {
    v8 = a2 + 5;
    for ( j = 0; j < a2[4]; ++j )
    {
      if ( *(_BYTE *)v8 == 2 )
      {
        *(_OWORD *)(a3 + 2296) = *(_OWORD *)v8;
        *(_DWORD *)(a3 + 2312) = v8[4];
        return 0LL;
      }
      v8 += 5;
    }
  }
  return 0LL;
}
