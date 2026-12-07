/*
 * XREFs of ExCreatePool
 * Callers:
 *     <none>
 * Callees:
 *     ExpPrivatePoolCreate
 *     ExpSecurePoolCreate
 */

NTSTATUS ExCreatePool(ULONG Flags, ULONG_PTR Tag, POOL_CREATE_EXTENDED_PARAMS *Params, HANDLE *PoolHandle)
{
  unsigned __int64 v4; // rbx
  ULONG v5; // r10d
  const UNICODE_STRING *v9; // r9
  ULONG ParameterCount; // ebp
  ULONG i; // r11d
  PPOOL_CREATE_EXTENDED_PARAMETER Parameters; // r8
  __int64 v13; // rdx
  NTSTATUS result; // eax
  ULONG v15; // ecx
  ULONG v16; // r10d
  ULONG v17; // r10d
  __int64 v18; // rdx
  unsigned int v19; // ecx
  unsigned __int64 v20; // [rsp+60h] [rbp+18h] BYREF

  v4 = 0LL;
  v5 = Flags & 0xD;
  v9 = 0LL;
  if ( Params )
  {
    ParameterCount = Params->ParameterCount;
    for ( i = 0; i < ParameterCount; ++i )
    {
      Parameters = Params->Parameters;
      v13 = 3LL * i;
      if ( Parameters[i].Type != PoolCreateExtendedParameterName || v9 )
      {
        return STATUS_INVALID_PARAMETER_3;
      }
      v9 = (UNICODE_STRING *)((char *)&Parameters->PoolName + 8 * v13);
    }
  }
  v15 = Flags & ~v5;
  v16 = v5 - 1;
  if ( !v16 )
  {
    if ( !v9 )
    {
      result = ExpSecurePoolCreate(v15, Tag);
      if ( result < 0 )
      {
        return result;
      }
      goto LABEL_20;
    }
    return STATUS_INVALID_PARAMETER_3;
  }
  v17 = v16 - 3;
  if ( !v17 )
  {
    v20 = 0LL;
    if ( v9 )
    {
      v18 = v15;
      v19 = 0;
      goto LABEL_16;
    }
    return STATUS_INVALID_PARAMETER_3;
  }
  if ( v17 != 4 )
  {
    return STATUS_INVALID_PARAMETER_1;
  }
  v20 = 0LL;
  if ( !v9 )
  {
    return STATUS_INVALID_PARAMETER_3;
  }
  v18 = v15;
  v19 = 1;
LABEL_16:
  result = ExpPrivatePoolCreate(v19, v18, Tag, v9, &v20);
  if ( result < 0 )
  {
    return result;
  }
  v4 = v20;
LABEL_20:
  *PoolHandle = (HANDLE)(qword_140E6C088 ^ v4);
  return result;
}
