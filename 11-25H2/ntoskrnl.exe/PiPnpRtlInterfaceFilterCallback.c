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
  __int64 (__fastcall *v16)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD); // rax
  int v17; // eax
  int ObjectPropertyWorker; // r13d
  __int64 v19; // rax
  int v20; // eax
  wchar_t *Pool2; // rax
  __int64 v22; // [rsp+20h] [rbp-E0h]
  _BYTE v23[4]; // [rsp+60h] [rbp-A0h] BYREF
  int v24; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned int v25; // [rsp+68h] [rbp-98h] BYREF
  __int64 (__fastcall *v26)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD); // [rsp+70h] [rbp-90h]
  UNICODE_STRING DestinationString; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v28[2]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v29; // [rsp+A0h] [rbp-60h]
  const DEVPROPKEY *v30; // [rsp+B0h] [rbp-50h]
  int *v31; // [rsp+B8h] [rbp-48h]
  char *v32; // [rsp+C0h] [rbp-40h]
  __int64 v33; // [rsp+C8h] [rbp-38h]
  ULONG *v34; // [rsp+D0h] [rbp-30h]
  __int64 v35; // [rsp+D8h] [rbp-28h]
  __int128 v36; // [rsp+E0h] [rbp-20h] BYREF

  v5 = 0;
  v9 = 0LL;
  v36 = 0LL;
  v23[0] = 0;
  v24 = 0;
  v25 = 0;
  if ( *(_QWORD *)a4 )
  {
    v15 = *(_QWORD **)&PiPnpRtlCtx;
    v30 = &DEVPKEY_DeviceInterface_ClassGuid;
    v31 = &v24;
    v32 = (char *)&v36;
    v16 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)&PiPnpRtlCtx + 488LL);
    v34 = &v25;
    *(_QWORD *)&DestinationString.Length = *(_QWORD *)&PiPnpRtlCtx;
    v28[0] = 0LL;
    v28[1] = 0LL;
    v33 = 16LL;
    v35 = 0LL;
    v26 = v16;
    v29 = 0LL;
    if ( v16 )
    {
      if ( v16 == PiPnpRtlObjectActionCallback )
      {
        v17 = PiPnpRtlObjectActionCallback(*(_QWORD *)&PiPnpRtlCtx, a2, 3LL, 8LL, 1, v28);
      }
      else
      {
        v17 = guard_dispatch_icall_no_overrides(*(__int64 *)&PiPnpRtlCtx, a2, 3LL);
      }
      if ( v17 == -1073741822 )
      {
        v26 = 0LL;
      }
      else
      {
        if ( v17 == -1073741536 )
        {
          ObjectPropertyWorker = v28[0];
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
                             (HANDLE)v29,
                             *((const WCHAR **)&v29 + 1),
                             (__int64)v30,
                             v31,
                             v32,
                             v33,
                             v34,
                             v35);
    if ( v26 )
    {
      LODWORD(v28[0]) = ObjectPropertyWorker;
      if ( v26 == PiPnpRtlObjectActionCallback )
      {
        LODWORD(v22) = 2;
        v20 = PiPnpRtlObjectActionCallback(*(_QWORD *)&DestinationString.Length, a2, 3LL, 8LL, v22, v28);
      }
      else
      {
        v20 = guard_dispatch_icall_no_overrides(*(__int64 *)&DestinationString.Length, a2, 3LL);
      }
      if ( v20 != -1073741822 )
      {
        if ( v20 == -1073741536 )
        {
          ObjectPropertyWorker = v28[0];
        }
        else if ( v20 )
        {
          return v5;
        }
      }
    }
LABEL_20:
    if ( ObjectPropertyWorker < 0 || v25 < 0x10 || v24 != 13 )
    {
      return v5;
    }
    v19 = **(_QWORD **)a4 - v36;
    if ( !v19 )
    {
      v19 = *(_QWORD *)(*(_QWORD *)a4 + 8LL) - *((_QWORD *)&v36 + 1);
    }
    if ( v19 )
    {
      return v5;
    }
  }
  v10 = *(_WORD **)(a4 + 8);
  if ( v10 && *v10 )
  {
    Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x190uLL, 'GpnP');
    v9 = Pool2;
    if ( !Pool2 )
    {
      return v5;
    }
    if ( (int)PnpGetObjectProperty(
                PiPnpRtlCtx,
                (_DWORD)a2,
                3,
                0,
                0LL,
                (__int64)&DEVPKEY_Device_InstanceId,
                (__int64)&v24,
                (__int64)Pool2,
                400,
                (__int64)&v25,
                0) < 0
      || v24 != 18
      || wcsicmp(*(const wchar_t **)(a4 + 8), v9) )
    {
      goto LABEL_40;
    }
  }
  if ( !*(_BYTE *)(a4 + 16)
    || (DestinationString = 0LL, RtlInitUnicodeStringEx(&DestinationString, a2) >= 0)
    && a1[36]
    && (int)guard_dispatch_icall_no_overrides((__int64)a1, &DestinationString, v23, 0LL) >= 0
    && v23[0] )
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
