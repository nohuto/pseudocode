/*
 * XREFs of _CmSetInstallerClassRegProp
 * Callers:
 *     _CmSetInstallerClassMappedPropertyFromRegProp
 *     PiCMSetRegistryProperty
 * Callees:
 *     __security_check_cookie
 *     _CmSetInstallerClassRegPropWorker
 *     _guard_dispatch_icall_no_overrides
 *     memset_0
 */

__int64 __fastcall CmSetInstallerClassRegProp(__int64 a1, WCHAR *a2, __int64 a3, int a4, int a5, __int64 a6, ULONG a7)
{
  __int64 v11; // r14
  int v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // ebx
  int v15; // eax
  int v16; // ecx
  unsigned int v17; // eax
  _DWORD v19[4]; // [rsp+40h] [rbp-69h] BYREF
  int v20[2]; // [rsp+50h] [rbp-59h]
  int v21; // [rsp+58h] [rbp-51h]
  int v22; // [rsp+5Ch] [rbp-4Dh]
  __int64 v23; // [rsp+60h] [rbp-49h]
  ULONG SecurityDescriptorLength; // [rsp+68h] [rbp-41h]
  __int16 v25[26]; // [rsp+6Ch] [rbp-3Dh]

  memset_0(v19, 0, 0x58uLL);
  v11 = *(_QWORD *)(a1 + 504);
  *(_DWORD *)v25 = 0;
  v22 = a5;
  *(_QWORD *)v20 = a3;
  v21 = a4;
  SecurityDescriptorLength = a7;
  v23 = a6;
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
        return v19[0];
      }
      if ( v12 )
      {
        return (unsigned int)-1073741595;
      }
    }
  }
  v13 = CmSetInstallerClassRegPropWorker(a1, a2, *(void **)v20, v21, v22, (void *)v23, SecurityDescriptorLength, v25[0]);
  v14 = v13;
  if ( !v11 )
  {
    return v14;
  }
  v19[0] = v13;
  v15 = guard_dispatch_icall_no_overrides(a1);
  v16 = v15;
  if ( v15 == -1073741822 )
  {
    return v14;
  }
  if ( v15 == -1073741536 )
  {
    return v19[0];
  }
  v17 = v14;
  if ( v16 )
  {
    return (unsigned int)-1073741595;
  }
  return v17;
}
