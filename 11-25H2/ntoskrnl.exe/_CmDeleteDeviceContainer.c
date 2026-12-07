/*
 * XREFs of _CmDeleteDeviceContainer
 * Callers:
 *     _CmAddDeviceToContainerWorker
 *     _CmRemoveDeviceFromContainerWorker
 * Callees:
 *     __security_check_cookie
 *     _CmDeleteDeviceContainerWorker
 *     _guard_dispatch_icall_no_overrides
 *     memset_0
 */

__int64 __fastcall CmDeleteDeviceContainer(__int64 a1, const WCHAR *a2)
{
  __int64 v4; // r9
  __int64 v5; // rdi
  int v6; // eax
  unsigned int v7; // eax
  unsigned int v8; // ebx
  int v9; // eax
  int v10; // ecx
  unsigned int v11; // eax
  _DWORD v13[24]; // [rsp+40h] [rbp-88h] BYREF

  memset_0(v13, 0, 0x58uLL);
  v5 = *(_QWORD *)(a1 + 504);
  if ( v5 )
  {
    v6 = guard_dispatch_icall_no_overrides(a1, a2, 5LL);
    if ( v6 == -1073741822 )
    {
      v5 = 0LL;
    }
    else
    {
      if ( v6 == -1073741536 )
      {
        return v13[0];
      }
      if ( v6 )
      {
        return (unsigned int)-1073741595;
      }
    }
  }
  v7 = CmDeleteDeviceContainerWorker(a1, a2, v13[4], v4);
  v8 = v7;
  if ( !v5 )
  {
    return v8;
  }
  v13[0] = v7;
  v9 = guard_dispatch_icall_no_overrides(a1, a2, 5LL);
  v10 = v9;
  if ( v9 == -1073741822 )
  {
    return v8;
  }
  if ( v9 == -1073741536 )
  {
    return v13[0];
  }
  v11 = v8;
  if ( v10 )
  {
    return (unsigned int)-1073741595;
  }
  return v11;
}
