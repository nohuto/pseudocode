/*
 * XREFs of PiPnpRtlApplyMandatoryDeviceInterfaceFilters
 * Callers:
 *     IopDeviceInterfaceFilterCallback
 *     PiPnpRtlApplyMandatoryFilters
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     _PnpGetObjectPropertyWorker
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PiPnpRtlApplyMandatoryDeviceFilters
 *     PiPnpRtlObjectActionCallback
 */

__int64 __fastcall PiPnpRtlApplyMandatoryDeviceInterfaceFilters(
        _QWORD *a1,
        WCHAR *a2,
        void *a3,
        struct _SECURITY_SUBJECT_CONTEXT *a4,
        BOOLEAN *a5)
{
  SIZE_T v5; // r12
  unsigned int v6; // eax
  PVOID Pool2; // rdi
  void *i; // rbx
  _QWORD *v10; // r15
  __int64 (__fastcall *v11)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD); // r14
  int v12; // eax
  unsigned int v13; // ebx
  int v14; // eax
  unsigned int ObjectPropertyWorker; // eax
  int v17; // eax
  __int64 v18; // [rsp+28h] [rbp-81h]
  int v19; // [rsp+68h] [rbp-41h] BYREF
  int v20; // [rsp+6Ch] [rbp-3Dh] BYREF
  _QWORD v21[2]; // [rsp+78h] [rbp-31h] BYREF
  HANDLE v22; // [rsp+88h] [rbp-21h]
  const WCHAR *v23; // [rsp+90h] [rbp-19h]
  const DEVPROPKEY *v24; // [rsp+98h] [rbp-11h]
  int *v25; // [rsp+A0h] [rbp-9h]
  char *v26; // [rsp+A8h] [rbp-1h]
  ULONG v27; // [rsp+B0h] [rbp+7h]
  int v28; // [rsp+B4h] [rbp+Bh]
  ULONG *v29; // [rsp+B8h] [rbp+Fh]
  int v30; // [rsp+C0h] [rbp+17h]
  int v31; // [rsp+C4h] [rbp+1Bh]

  v20 = 0;
  LODWORD(v5) = 0;
  v6 = 200;
  Pool2 = 0LL;
  v19 = 200;
  for ( i = a3; ; i = a3 )
  {
    if ( v6 > (unsigned int)v5 )
    {
      v5 = v6;
      if ( Pool2 )
      {
        ExFreePoolWithTag(Pool2, 'GpnP');
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v5, 'GpnP');
      if ( !Pool2 )
      {
        break;
      }
    }
    v19 = 0;
    v10 = *(_QWORD **)&PiPnpRtlCtx;
    v21[0] = 0LL;
    v21[1] = 0LL;
    v28 = 0;
    v11 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)&PiPnpRtlCtx + 488LL);
    v31 = 0;
    v23 = 0LL;
    v30 = 0;
    v24 = &DEVPKEY_Device_InstanceId;
    v25 = &v20;
    v29 = (ULONG *)&v19;
    v22 = i;
    v26 = (char *)Pool2;
    v27 = v5;
    if ( v11 )
    {
      LODWORD(v18) = 1;
      if ( v11 == PiPnpRtlObjectActionCallback )
      {
        v12 = PiPnpRtlObjectActionCallback(*(_QWORD *)&PiPnpRtlCtx, a2, 3LL, 8LL, v18, v21);
      }
      else
      {
        v12 = guard_dispatch_icall_no_overrides(*(__int64 *)&PiPnpRtlCtx, a2, 3LL);
      }
      if ( v12 == -1073741822 )
      {
        v11 = 0LL;
      }
      else
      {
        if ( v12 == -1073741536 )
        {
          goto LABEL_11;
        }
        if ( v12 )
        {
          goto LABEL_29;
        }
      }
    }
    ObjectPropertyWorker = PnpGetObjectPropertyWorker(v10, a2, 3u, v22, v23, (__int64)v24, v25, v26, v27, v29, v30);
    v13 = ObjectPropertyWorker;
    if ( v11 )
    {
      LODWORD(v21[0]) = ObjectPropertyWorker;
      LODWORD(v18) = 2;
      v17 = v11 == PiPnpRtlObjectActionCallback
          ? PiPnpRtlObjectActionCallback(v10, a2, 3LL, 8LL, v18, v21)
          : guard_dispatch_icall_no_overrides((__int64)v10, a2, 3LL);
      if ( v17 != -1073741822 )
      {
        if ( v17 == -1073741536 )
        {
LABEL_11:
          v13 = v21[0];
          goto LABEL_12;
        }
        if ( v17 )
        {
LABEL_29:
          v13 = -1073741595;
          v14 = -1073741595;
LABEL_14:
          if ( !Pool2 )
          {
            v13 = v14;
            if ( v14 < 0 )
            {
              return v13;
            }
            goto LABEL_16;
          }
LABEL_17:
          ExFreePoolWithTag(Pool2, 'GpnP');
          return v13;
        }
      }
    }
LABEL_12:
    if ( v13 != -1073741789 )
    {
      v14 = v13;
      if ( (v13 & 0x80000000) != 0 )
      {
        goto LABEL_14;
      }
      if ( !v19 && Pool2 )
      {
        ExFreePoolWithTag(Pool2, 'GpnP');
        Pool2 = 0LL;
      }
LABEL_16:
      v13 = PiPnpRtlApplyMandatoryDeviceFilters(a1, (WCHAR *)Pool2, 0LL, a4, a5);
      if ( !Pool2 )
      {
        return v13;
      }
      goto LABEL_17;
    }
    v6 = v19;
  }
  return (unsigned int)-1073741670;
}
