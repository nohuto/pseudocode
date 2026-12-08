/*
 * XREFs of ACPIEcGetResources
 * Callers:
 *     ACPIEcStartDeviceWorker
 * Callees:
 *     <none>
 */

__int64 __fastcall ACPIEcGetResources(_IO_SECURITY_CONTEXT *a1, _DWORD *a2, __int64 a3)
{
  unsigned int v3; // r9d
  unsigned int v6; // r11d
  unsigned int *p_FullCreateOptions; // rdx
  __int64 v8; // r10
  _DWORD *v9; // rax

  v3 = 0;
  if ( !a1 )
  {
    return 2147483674LL;
  }
  if ( !LODWORD(a1->SecurityQos) )
  {
    return 3221225473LL;
  }
  v6 = 0;
  if ( a1->DesiredAccess )
  {
    p_FullCreateOptions = &a1->FullCreateOptions;
    do
    {
      if ( *(_BYTE *)p_FullCreateOptions == 1 )
      {
        v8 = p_FullCreateOptions[1];
        if ( v6 )
        {
          if ( v6 == 1 )
          {
            *(_QWORD *)(a3 + 32) = v8;
            *(_QWORD *)(a3 + 40) = v8;
          }
        }
        else
        {
          *(_QWORD *)(a3 + 24) = v8;
        }
      }
      if ( *(_BYTE *)p_FullCreateOptions == 2 && !*(_DWORD *)(a3 + 2308) )
      {
        *(_DWORD *)(a3 + 2308) = p_FullCreateOptions[2];
        *(_BYTE *)(a3 + 2212) = 1;
      }
      ++v6;
      p_FullCreateOptions += 5;
    }
    while ( v6 < a1->DesiredAccess );
  }
  if ( *a2 && *(_BYTE *)(a3 + 2212) )
  {
    v9 = a2 + 5;
    while ( v3 < a2[4] )
    {
      if ( *(_BYTE *)v9 == 2 )
      {
        *(_OWORD *)(a3 + 2288) = *(_OWORD *)v9;
        *(_DWORD *)(a3 + 2304) = v9[4];
        return 0LL;
      }
      ++v3;
      v9 += 5;
    }
  }
  return 0LL;
}
