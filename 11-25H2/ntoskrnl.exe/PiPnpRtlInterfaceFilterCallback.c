/*
 * XREFs of PiPnpRtlInterfaceFilterCallback
 * Callers:
 *     PiDmCmObjectMatchCallback
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     _PnpGetObjectProperty
 *     _PnpGetObjectPropertyWorker
 *     _wcsicmp
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopDeviceInterfaceFilterCallback
 *     PiPnpRtlObjectActionCallback
 *     RtlInitUnicodeStringEx
 */

__int64 __fastcall PiPnpRtlInterfaceFilterCallback(_QWORD *a1, WCHAR *a2, unsigned int a3, __int64 a4)
{
  unsigned __int8 v5; // bl
  wchar_t *v9; // r15
  _WORD *v10; // rax
  BOOLEAN (__fastcall *v12)(_QWORD *, WCHAR *, int, __int64); // rax
  __int64 v13; // r9
  unsigned __int8 v14; // al
  _QWORD *v15; // r13
  __int64 (__fastcall *v16)(PVOID, unsigned __int16 *, __int64, int, int, __int64); // rax
  int v17; // eax
  int ObjectPropertyWorker; // r13d
  __int64 v19; // rax
  int v20; // eax
  GUID *Pool2; // rax
  _BYTE v22[4]; // [rsp+60h] [rbp-A0h] BYREF
  int v23; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned int v24; // [rsp+68h] [rbp-98h] BYREF
  __int64 (__fastcall *v25)(PVOID, unsigned __int16 *, __int64, int, int, __int64); // [rsp+70h] [rbp-90h]
  UNICODE_STRING DestinationString; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v27[2]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v28; // [rsp+A0h] [rbp-60h]
  const DEVPROPKEY *v29; // [rsp+B0h] [rbp-50h]
  int *v30; // [rsp+B8h] [rbp-48h]
  char *v31; // [rsp+C0h] [rbp-40h]
  __int64 v32; // [rsp+C8h] [rbp-38h]
  ULONG *v33; // [rsp+D0h] [rbp-30h]
  __int64 v34; // [rsp+D8h] [rbp-28h]
  __int128 v35; // [rsp+E0h] [rbp-20h] BYREF

  v5 = 0;
  v9 = 0LL;
  v35 = 0LL;
  v22[0] = 0;
  v23 = 0;
  v24 = 0;
  if ( *(_QWORD *)a4 )
  {
    v15 = *(_QWORD **)&PiPnpRtlCtx;
    v29 = &DEVPKEY_DeviceInterface_ClassGuid;
    v30 = &v23;
    v31 = (char *)&v35;
    v16 = *(__int64 (__fastcall **)(PVOID, unsigned __int16 *, __int64, int, int, __int64))(*(_QWORD *)&PiPnpRtlCtx
                                                                                          + 488LL);
    v33 = &v24;
    *(_QWORD *)&DestinationString.Length = *(_QWORD *)&PiPnpRtlCtx;
    v27[0] = 0LL;
    v27[1] = 0LL;
    v32 = 16LL;
    v34 = 0LL;
    v25 = v16;
    v28 = 0LL;
    if ( v16 )
    {
      if ( v16 == PiPnpRtlObjectActionCallback )
      {
        v17 = PiPnpRtlObjectActionCallback(*(PVOID *)&PiPnpRtlCtx, a2, 3LL, 8, 1, (__int64)v27);
      }
      else
      {
        v17 = guard_dispatch_icall_no_overrides(*(__int64 *)&PiPnpRtlCtx, a2, 3LL);
      }
      if ( v17 == -1073741822 )
      {
        v25 = 0LL;
      }
      else
      {
        if ( v17 == -1073741536 )
        {
          ObjectPropertyWorker = v27[0];
          goto LABEL_20;
        }
        if ( v17 )
        {
          return v5;
        }
      }
    }
    ObjectPropertyWorker = PnpGetObjectPropertyWorker(
                             v15,
                             a2,
                             3u,
                             (HANDLE)v28,
                             *((const WCHAR **)&v28 + 1),
                             v29,
                             v30,
                             v31,
                             v32,
                             v33,
                             v34);
    if ( v25 )
    {
      LODWORD(v27[0]) = ObjectPropertyWorker;
      v20 = v25 == PiPnpRtlObjectActionCallback
          ? PiPnpRtlObjectActionCallback(*(PVOID *)&DestinationString.Length, a2, 3LL, 8, 2, (__int64)v27)
          : guard_dispatch_icall_no_overrides(*(__int64 *)&DestinationString.Length, a2, 3LL);
      if ( v20 != -1073741822 )
      {
        if ( v20 == -1073741536 )
        {
          ObjectPropertyWorker = v27[0];
        }
        else if ( v20 )
        {
          return v5;
        }
      }
    }
LABEL_20:
    if ( ObjectPropertyWorker < 0 || v24 < 0x10 || v23 != 13 )
    {
      return v5;
    }
    v19 = **(_QWORD **)a4 - v35;
    if ( !v19 )
    {
      v19 = *(_QWORD *)(*(_QWORD *)a4 + 8LL) - *((_QWORD *)&v35 + 1);
    }
    if ( v19 )
    {
      return v5;
    }
  }
  v10 = *(_WORD **)(a4 + 8);
  if ( v10 && *v10 )
  {
    Pool2 = (GUID *)ExAllocatePool2(POOL_FLAG_PAGED, 0x190uLL, 'GpnP');
    v9 = (wchar_t *)Pool2;
    if ( !Pool2 )
    {
      return v5;
    }
    if ( (int)PnpGetObjectProperty(
                *(_QWORD **)&PiPnpRtlCtx,
                a2,
                3u,
                0LL,
                0LL,
                (__int64)&DEVPKEY_Device_InstanceId,
                &v23,
                Pool2,
                0x190u,
                (__int64)&v24,
                0) < 0
      || v23 != 18
      || wcsicmp(*(const wchar_t **)(a4 + 8), v9) )
    {
      goto LABEL_40;
    }
  }
  if ( !*(_BYTE *)(a4 + 16)
    || (DestinationString = 0LL, RtlInitUnicodeStringEx(&DestinationString, a2) >= 0)
    && a1[36]
    && (int)guard_dispatch_icall_no_overrides((__int64)a1, &DestinationString, v22, 0LL) >= 0
    && v22[0] )
  {
    v12 = *(BOOLEAN (__fastcall **)(_QWORD *, WCHAR *, int, __int64))(a4 + 24);
    v5 = 1;
    if ( v12 )
    {
      v13 = *(_QWORD *)(a4 + 32);
      if ( v12 == IopDeviceInterfaceFilterCallback )
      {
        v14 = IopDeviceInterfaceFilterCallback(a1, a2, a3, v13);
      }
      else
      {
        v14 = guard_dispatch_icall_no_overrides((__int64)a1, a2, a3, v13);
      }
      v5 = v14;
    }
  }
  if ( v9 )
  {
LABEL_40:
    ExFreePoolWithTag(v9, 'GpnP');
  }
  return v5;
}
