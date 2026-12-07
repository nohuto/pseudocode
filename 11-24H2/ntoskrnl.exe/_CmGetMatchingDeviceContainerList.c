/*
 * XREFs of _CmGetMatchingDeviceContainerList
 * Callers:
 *     _PnpDispatchDeviceContainer
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     _PnpCtxGetCachedContextBaseKey
 *     _PnpGetGenericObjectList
 *     memset_0
 */

__int64 __fastcall CmGetMatchingDeviceContainerList(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _WORD *a4,
        unsigned int a5,
        __int64 a6,
        int a7)
{
  __int64 v11; // r15
  int v12; // eax
  _DWORD *v13; // rdi
  unsigned int v14; // esi
  _WORD *v15; // r14
  __int64 v16; // r12
  int CachedContextBaseKey; // ebx
  __int64 v18; // r8
  int v19; // eax
  unsigned int v20; // ecx
  void *v22; // [rsp+40h] [rbp-91h] BYREF
  __int64 v23; // [rsp+48h] [rbp-89h]
  _QWORD v24[2]; // [rsp+50h] [rbp-81h] BYREF
  unsigned int v25[4]; // [rsp+60h] [rbp-71h] BYREF
  __int64 v26; // [rsp+70h] [rbp-61h]
  __int64 v27; // [rsp+78h] [rbp-59h]
  _WORD *v28; // [rsp+80h] [rbp-51h]
  unsigned int v29; // [rsp+88h] [rbp-49h]
  __int64 v30; // [rsp+90h] [rbp-41h]
  int v31; // [rsp+98h] [rbp-39h]

  memset_0(v25, 0, 0x58uLL);
  v11 = *(_QWORD *)(a1 + 504);
  v29 = a5;
  v31 = a7;
  v26 = a2;
  v27 = a3;
  v28 = a4;
  v30 = a6;
  if ( v11 )
  {
    v12 = guard_dispatch_icall_no_overrides(a1);
    if ( v12 == -1073741822 )
    {
      v11 = 0LL;
    }
    else
    {
      if ( v12 == -1073741536 )
      {
        return v25[0];
      }
      if ( v12 )
      {
        return (unsigned int)-1073741595;
      }
    }
  }
  v13 = (_DWORD *)v30;
  v14 = v29;
  v15 = v28;
  v16 = v27;
  v22 = 0LL;
  v23 = v26;
  CachedContextBaseKey = PnpCtxGetCachedContextBaseKey(a1, 10, &v22);
  if ( CachedContextBaseKey >= 0 )
  {
    v24[0] = v23;
    v24[1] = v16;
    CachedContextBaseKey = PnpGetGenericObjectList(a1, v22, v18, (__int64)v24, v15, v14, v13);
  }
  if ( v11 )
  {
    v25[0] = CachedContextBaseKey;
    v19 = guard_dispatch_icall_no_overrides(a1);
    if ( v19 != -1073741822 )
    {
      if ( v19 != -1073741536 )
      {
        v20 = CachedContextBaseKey;
        if ( v19 )
        {
          return (unsigned int)-1073741595;
        }
        return v20;
      }
      return v25[0];
    }
  }
  return (unsigned int)CachedContextBaseKey;
}
