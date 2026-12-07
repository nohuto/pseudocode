/*
 * XREFs of _PnpValidateObjectName
 * Callers:
 *     PiDmObjectCreate
 *     PiDqOpenUserObjectRegKey
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     _PnpValidateObjectNameDispatch
 *     memset_0
 */

__int64 __fastcall PnpValidateObjectName(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rsi
  __int64 v6; // rdi
  int v7; // eax
  unsigned int v8; // eax
  unsigned int v9; // ebx
  int v11; // eax
  int v12; // ecx
  unsigned int v13; // eax
  __int64 v14; // [rsp+20h] [rbp-78h]
  _DWORD v15[20]; // [rsp+40h] [rbp-58h] BYREF

  v3 = *(_QWORD *)&PiPnpRtlCtx;
  memset_0(v15, 0, sizeof(v15));
  v6 = *(_QWORD *)(v3 + 488);
  if ( v6 )
  {
    v7 = guard_dispatch_icall_no_overrides(v3, a2, a3, 1LL, 1, v15);
    if ( v7 == -1073741822 )
    {
      v6 = 0LL;
    }
    else
    {
      if ( v7 == -1073741536 )
      {
        return v15[0];
      }
      if ( v7 )
      {
        return (unsigned int)-1073741595;
      }
    }
  }
  v8 = PnpValidateObjectNameDispatch(v3, a2, a3, v15[4]);
  v9 = v8;
  if ( !v6 )
  {
    return v9;
  }
  v15[0] = v8;
  LODWORD(v14) = 2;
  v11 = guard_dispatch_icall_no_overrides(v3, a2, a3, 1LL, v14, v15);
  v12 = v11;
  if ( v11 == -1073741822 )
  {
    return v9;
  }
  if ( v11 == -1073741536 )
  {
    return v15[0];
  }
  v13 = v9;
  if ( v12 )
  {
    return (unsigned int)-1073741595;
  }
  return v13;
}
