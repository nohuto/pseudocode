/*
 * XREFs of _CmAddDeviceToContainer
 * Callers:
 *     _CmMoveBaseContainer
 *     IopInitializePlugPlayServices
 *     PiDcUpdateDeviceContainerMembership
 * Callees:
 *     __security_check_cookie
 *     _CmAddDeviceToContainerWorker
 *     _guard_dispatch_icall_no_overrides
 *     _PnpObjectRaiseDevicesChangeEvent
 *     memset_0
 */

__int64 __fastcall CmAddDeviceToContainer(__int64 a1, const WCHAR *a2, const WCHAR *a3, WCHAR *a4, _BYTE *a5)
{
  __int64 v9; // rsi
  int v10; // eax
  int v11; // eax
  int v12; // ebx
  int v13; // eax
  int v15[4]; // [rsp+40h] [rbp-51h] BYREF
  const WCHAR *v16; // [rsp+50h] [rbp-41h]
  WCHAR *v17; // [rsp+58h] [rbp-39h]
  _BYTE v18[64]; // [rsp+60h] [rbp-31h] BYREF

  memset_0(v15, 0, 0x58uLL);
  v9 = *(_QWORD *)(a1 + 504);
  v17 = a4;
  v16 = a3;
  if ( v9 )
  {
    v10 = guard_dispatch_icall_no_overrides(a1, a2, 5LL);
    if ( v10 == -1073741822 )
    {
      v9 = 0LL;
    }
    else
    {
      if ( v10 == -1073741536 )
      {
        goto LABEL_17;
      }
      if ( v10 )
      {
        return (unsigned int)-1073741595;
      }
    }
  }
  v11 = CmAddDeviceToContainerWorker(a1, a2, v16, v17, v18);
  v12 = v11;
  if ( !v9 || (v15[0] = v11, v13 = guard_dispatch_icall_no_overrides(a1, a2, 5LL), v13 == -1073741822) )
  {
LABEL_8:
    if ( !v18[0] )
    {
      PnpObjectRaiseDevicesChangeEvent(a1, (__int64)a2, 5LL);
    }
    goto LABEL_10;
  }
  if ( v13 != -1073741536 )
  {
    if ( !v13 )
    {
      goto LABEL_8;
    }
    return (unsigned int)-1073741595;
  }
LABEL_17:
  v12 = v15[0];
LABEL_10:
  if ( v12 >= 0 && a5 )
  {
    *a5 = v18[0];
  }
  return (unsigned int)v12;
}
