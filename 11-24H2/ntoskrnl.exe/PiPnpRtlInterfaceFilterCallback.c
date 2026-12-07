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

__int64 __fastcall PiPnpRtlInterfaceFilterCallback(_QWORD *a1, WCHAR *a2, int a3, __int64 a4)
{
  unsigned __int8 v5; // bl
  wchar_t *v9; // r15
  _WORD *v10; // rax
  BOOLEAN (__fastcall *v12)(_QWORD *, WCHAR *, int, __int64); // rax
  BOOLEAN v13; // al
  _QWORD *v14; // r13
  __int64 (__fastcall *v15)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD); // rax
  int v16; // eax
  int ObjectPropertyWorker; // r13d
  __int64 v18; // rax
  int v19; // eax
  wchar_t *Pool2; // rax
  int v21; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned int v22; // [rsp+68h] [rbp-98h] BYREF
  __int64 (__fastcall *v23)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD); // [rsp+70h] [rbp-90h]
  UNICODE_STRING DestinationString; // [rsp+78h] [rbp-88h] BYREF
  _QWORD v25[2]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v26; // [rsp+A0h] [rbp-60h]
  const DEVPROPKEY *v27; // [rsp+B0h] [rbp-50h]
  int *v28; // [rsp+B8h] [rbp-48h]
  char *v29; // [rsp+C0h] [rbp-40h]
  __int64 v30; // [rsp+C8h] [rbp-38h]
  ULONG *v31; // [rsp+D0h] [rbp-30h]
  __int64 v32; // [rsp+D8h] [rbp-28h]
  __int128 v33; // [rsp+E0h] [rbp-20h] BYREF

  v5 = 0;
  v9 = 0LL;
  v33 = 0LL;
  v21 = 0;
  v22 = 0;
  if ( *(_QWORD *)a4 )
  {
    v14 = *(_QWORD **)&PiPnpRtlCtx;
    v27 = &DEVPKEY_DeviceInterface_ClassGuid;
    v28 = &v21;
    v29 = (char *)&v33;
    v15 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))(*(_QWORD *)&PiPnpRtlCtx + 488LL);
    v31 = &v22;
    *(_QWORD *)&DestinationString.Length = *(_QWORD *)&PiPnpRtlCtx;
    v25[0] = 0LL;
    v25[1] = 0LL;
    v30 = 16LL;
    v32 = 0LL;
    v23 = v15;
    v26 = 0LL;
    if ( v15 )
    {
      if ( v15 == PiPnpRtlObjectActionCallback )
      {
        v16 = PiPnpRtlObjectActionCallback(*(_QWORD *)&PiPnpRtlCtx, a2, 3LL, 8LL, 1, v25);
      }
      else
      {
        v16 = guard_dispatch_icall_no_overrides(*(_QWORD *)&PiPnpRtlCtx);
      }
      if ( v16 == -1073741822 )
      {
        v23 = 0LL;
      }
      else
      {
        if ( v16 == -1073741536 )
        {
          ObjectPropertyWorker = v25[0];
          goto LABEL_19;
        }
        if ( v16 )
        {
          return v5;
        }
      }
    }
    ObjectPropertyWorker = PnpGetObjectPropertyWorker(
                             v14,
                             a2,
                             3,
                             (char *)v26,
                             *((const WCHAR **)&v26 + 1),
                             (__int64)v27,
                             v28,
                             v29,
                             v30,
                             v31,
                             v32);
    if ( v23 )
    {
      LODWORD(v25[0]) = ObjectPropertyWorker;
      v19 = v23 == PiPnpRtlObjectActionCallback
          ? PiPnpRtlObjectActionCallback(*(_QWORD *)&DestinationString.Length, a2, 3LL, 8LL, 2, v25)
          : guard_dispatch_icall_no_overrides(*(_QWORD *)&DestinationString.Length);
      if ( v19 != -1073741822 )
      {
        if ( v19 == -1073741536 )
        {
          ObjectPropertyWorker = v25[0];
        }
        else if ( v19 )
        {
          return v5;
        }
      }
    }
LABEL_19:
    if ( ObjectPropertyWorker < 0 || v22 < 0x10 || v21 != 13 )
    {
      return v5;
    }
    v18 = **(_QWORD **)a4 - v33;
    if ( !v18 )
    {
      v18 = *(_QWORD *)(*(_QWORD *)a4 + 8LL) - *((_QWORD *)&v33 + 1);
    }
    if ( v18 )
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
                (__int64)&v21,
                (__int64)Pool2,
                400,
                (__int64)&v22,
                0) < 0
      || v21 != 18
      || wcsicmp(*(const wchar_t **)(a4 + 8), v9) )
    {
      goto LABEL_39;
    }
  }
  if ( *(_BYTE *)(a4 + 16) )
  {
    DestinationString = 0LL;
    if ( RtlInitUnicodeStringEx(&DestinationString, a2) >= 0 && a1[36] )
    {
      guard_dispatch_icall_no_overrides(a1);
    }
  }
  else
  {
    v12 = *(BOOLEAN (__fastcall **)(_QWORD *, WCHAR *, int, __int64))(a4 + 24);
    v5 = 1;
    if ( v12 )
    {
      if ( v12 == IopDeviceInterfaceFilterCallback )
      {
        v13 = IopDeviceInterfaceFilterCallback(a1, a2, a3, *(_QWORD *)(a4 + 32));
      }
      else
      {
        v13 = guard_dispatch_icall_no_overrides(a1);
      }
      v5 = v13;
    }
  }
  if ( v9 )
  {
LABEL_39:
    ExFreePoolWithTag(v9, 'GpnP');
  }
  return v5;
}
