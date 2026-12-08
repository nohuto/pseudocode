/*
 * XREFs of PiSwCompleteCreate
 * Callers:
 *     PiSwPdoPnPDispatch
 * Callees:
 *     __security_check_cookie
 *     _CmGetDeviceInterfaceClassGuid
 *     _CmGetDeviceInterfaceReferenceString
 *     ExFreePool
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     IofCompleteRequest
 *     IoRegisterDeviceInterface
 *     KeLeaveCriticalRegion
 *     McTemplateK0zzd_EtwWriteTransfer
 *     McTemplateK0zzz_EtwWriteTransfer
 *     ObfDereferenceObject
 *     PiSwInterfaceCreate
 *     PiSwInterfaceFree
 *     PiSwLock
 *     PiSwPropertySet
 *     PnpAllocatePWSTR
 *     PnpCopyDevPropertyArray
 *     PnpFreeDevPropertyArray
 *     PsReferenceSiloContext
 *     RtlFreeAnsiString
 *     RtlInitUnicodeString
 *     RtlStringCbCopyW
 */

void __fastcall PiSwCompleteCreate(_QWORD *SiloContext)
{
  __int64 v2; // r15
  unsigned __int16 *v3; // r13
  PVOID *v4; // r14
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 *v7; // rax
  __int64 v8; // rdi
  __int64 v9; // rax
  void *v10; // rcx
  _WORD *v11; // rcx
  unsigned __int64 v12; // rdx
  signed int PWSTR; // ebx
  __int64 v14; // r8
  __int64 v15; // rcx
  __int64 *j; // rsi
  __int64 v17; // rcx
  __int64 v18; // r8
  PVOID v19; // rcx
  __int64 v20; // rax
  PVOID v21; // rcx
  unsigned __int16 **v22; // rsi
  const WCHAR *v23; // rsi
  struct _DEVICE_OBJECT *v24; // r12
  __int64 v25; // rax
  __int64 v26; // rsi
  _WORD *v27; // rax
  unsigned __int64 v28; // rdx
  unsigned __int64 i; // r8
  PVOID *v30; // rcx
  PVOID *v31; // rax
  __int64 v32; // rcx
  NTSTATUS DeviceInterfaceReferenceString; // eax
  char v34; // bl
  __int64 v35; // [rsp+38h] [rbp-D0h] BYREF
  PVOID v36; // [rsp+40h] [rbp-C8h] BYREF
  PVOID *v37; // [rsp+48h] [rbp-C0h]
  __int64 v38; // [rsp+50h] [rbp-B8h] BYREF
  PVOID *v39; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v40; // [rsp+60h] [rbp-A8h] BYREF
  PVOID Object; // [rsp+68h] [rbp-A0h]
  __int64 v42; // [rsp+70h] [rbp-98h]
  PCWSTR SourceString; // [rsp+78h] [rbp-90h] BYREF
  PVOID **v44; // [rsp+80h] [rbp-88h] BYREF
  PVOID P[2]; // [rsp+88h] [rbp-80h] BYREF
  UNICODE_STRING DestinationString; // [rsp+98h] [rbp-70h] BYREF
  _GUID fmtid; // [rsp+A8h] [rbp-60h] BYREF
  __int128 pid; // [rsp+B8h] [rbp-50h]
  __int128 v49; // [rsp+C8h] [rbp-40h]
  GUID InterfaceClassGuid; // [rsp+D8h] [rbp-30h] BYREF
  WCHAR v51[264]; // [rsp+E8h] [rbp-20h] BYREF

  v37 = &v36;
  v39 = 0LL;
  LODWORD(v35) = 0;
  v36 = &v36;
  v2 = 0LL;
  LODWORD(v40) = 0;
  v3 = 0LL;
  v42 = 0LL;
  v4 = 0LL;
  v44 = 0LL;
  InterfaceClassGuid = 0LL;
  Object = 0LL;
  DestinationString = 0LL;
  LODWORD(v38) = 0;
  *(_OWORD *)P = 0LL;
  fmtid = 0LL;
  pid = 0LL;
  v49 = 0LL;
  PiSwLock();
  v7 = (__int64 *)SiloContext[8];
  v8 = *v7;
  if ( !*v7 )
  {
    PWSTR = -1073741811;
    goto LABEL_17;
  }
  *((_DWORD *)v7 + 2) &= 0xFFFFFFF9;
  v9 = SiloContext[39];
  v3 = (unsigned __int16 *)(*(_QWORD *)(v9 + 40) + 40LL);
  if ( (byte_140EF0314 & 0x40) != 0 )
  {
    McTemplateK0zzz_EtwWriteTransfer(
      v5,
      (const EVENT_DESCRIPTOR *)KMPnPEvt_SwDevice_DeviceEnumerated,
      v6,
      *(const wchar_t **)(v8 + 8),
      *(const wchar_t **)(v8 + 16),
      *(const wchar_t **)(*(_QWORD *)(v9 + 40) + 48LL));
  }
  v10 = *(void **)(v8 + 80);
  if ( v10 )
  {
    ExFreePoolWithTag(v10, 'WpnP');
    *(_OWORD *)(v8 + 72) = 0LL;
  }
  v11 = (_WORD *)*((_QWORD *)v3 + 1);
  v12 = ((unsigned __int64)*v3 >> 1) + 1;
  SourceString = 0LL;
  PWSTR = PnpAllocatePWSTR(v11, v12, 0x57706E50u, (PVOID *)&SourceString);
  if ( PWSTR >= 0 )
  {
    RtlInitUnicodeString((PUNICODE_STRING)(v8 + 72), SourceString);
    *(_DWORD *)(v8 + 4) |= 4u;
    if ( !*(_QWORD *)(v8 + 88) )
    {
      v15 = *(_QWORD *)(v8 + 144);
      if ( v15 )
      {
        if ( _InterlockedExchange64((volatile __int64 *)(v15 + 104), 0LL) )
        {
          v2 = *(_QWORD *)(v8 + 144);
          *(_QWORD *)(v8 + 144) = 0LL;
          if ( v2 )
          {
            v26 = *(_QWORD *)(v2 + 184);
            PWSTR = RtlStringCbCopyW(
                      *(NTSTRSAFE_PWSTR *)(v2 + 24),
                      *(unsigned int *)(v26 + 8),
                      *(NTSTRSAFE_PCWSTR *)(v8 + 80));
            if ( PWSTR >= 0 )
            {
              v27 = *(_WORD **)(v2 + 24);
              if ( v27 )
              {
                v28 = (unsigned __int64)*(unsigned int *)(v26 + 8) >> 1;
                for ( i = v28; v28; --v28 )
                {
                  if ( !*v27 )
                  {
                    break;
                  }
                  ++v27;
                }
                PWSTR = v28 == 0 ? 0xC000000D : 0;
                if ( v28 )
                {
                  v14 = i - v28;
                }
                else
                {
                  v14 = 0LL;
                }
                if ( v28 )
                {
                  v42 = 2 * v14;
                  goto LABEL_10;
                }
              }
              else
              {
                PWSTR = -1073741811;
              }
              v42 = 0LL;
            }
LABEL_16:
            v4 = v39;
            goto LABEL_17;
          }
        }
      }
LABEL_10:
      LODWORD(v38) = *(_DWORD *)(v8 + 164);
      pid = DEVPKEY_Device_CreatorProcessId.pid;
      *((_QWORD *)&v49 + 1) = &v38;
      fmtid = DEVPKEY_Device_CreatorProcessId.fmtid;
      *(_QWORD *)&v49 = 0x400000007LL;
      PWSTR = PnpCopyDevPropertyArray(*(_DWORD *)(v8 + 176), *(_QWORD *)(v8 + 168), v14, &v35, (PVOID *)&v39);
      if ( PWSTR >= 0 )
      {
        for ( j = *(__int64 **)(v8 + 184); j != (__int64 *)(v8 + 184); j = (__int64 *)*j )
        {
          PWSTR = PiSwInterfaceCreate((_WORD *)j[2], j[3], *((_DWORD *)j + 8), (PVOID *)&v44);
          if ( PWSTR < 0 )
          {
            goto LABEL_16;
          }
          v30 = v37;
          if ( *v37 != &v36 )
          {
LABEL_36:
            __fastfail(3u);
          }
          v31 = (PVOID *)v44;
          *v44 = &v36;
          v31[1] = v30;
          *v30 = v31;
          v37 = v31;
        }
        Object = SiloContext;
        PsReferenceSiloContext(SiloContext);
      }
      goto LABEL_16;
    }
  }
LABEL_17:
  ExReleaseResourceLite(&PiSwLockObj);
  KeLeaveCriticalRegion();
  if ( PWSTR >= 0 )
  {
    v22 = (unsigned __int16 **)(v3 + 4);
    if ( !*((_QWORD *)&v49 + 1) || (PWSTR = PiSwPropertySet(*v22, 1u, (__int64)&fmtid, 1u), PWSTR >= 0) )
    {
      if ( !v4 || (PWSTR = PiSwPropertySet(*v22, 1u, (__int64)v4, v35), PWSTR >= 0) )
      {
        v23 = (const WCHAR *)v36;
        if ( v36 != &v36 )
        {
          v24 = (struct _DEVICE_OBJECT *)Object;
          do
          {
            PWSTR = CmGetDeviceInterfaceClassGuid(v17, *((const WCHAR **)v23 + 2), &InterfaceClassGuid);
            if ( PWSTR < 0 )
            {
              break;
            }
            DeviceInterfaceReferenceString = CmGetDeviceInterfaceReferenceString(
                                               v32,
                                               *((const WCHAR **)v23 + 2),
                                               v51,
                                               0x104u,
                                               &v40);
            PWSTR = DeviceInterfaceReferenceString;
            if ( DeviceInterfaceReferenceString == STATUS_OBJECT_NAME_NOT_FOUND )
            {
              v34 = 0;
            }
            else
            {
              if ( DeviceInterfaceReferenceString < 0 )
              {
                break;
              }
              v34 = 1;
              RtlInitUnicodeString(&DestinationString, v51);
            }
            PWSTR = IoRegisterDeviceInterface(
                      v24,
                      &InterfaceClassGuid,
                      (PUNICODE_STRING)((unsigned __int64)&DestinationString & -(__int64)(v34 != 0)),
                      (PUNICODE_STRING)P);
            if ( PWSTR < 0 )
            {
              break;
            }
            PWSTR = PiSwPropertySet(*((unsigned __int16 **)v23 + 2), 3u, *((_QWORD *)v23 + 3), *((_DWORD *)v23 + 8));
            if ( PWSTR < 0 )
            {
              break;
            }
            v23 = *(const WCHAR **)v23;
            RtlFreeAnsiString((PUNICODE_STRING)P);
          }
          while ( v23 != (const WCHAR *)&v36 );
        }
      }
    }
  }
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  if ( v4 )
  {
    PnpFreeDevPropertyArray(v35, v4, 0x57706E50u);
  }
  while ( 1 )
  {
    v19 = v36;
    if ( v36 == &v36 )
    {
      break;
    }
    if ( *((PVOID **)v36 + 1) != &v36 )
    {
      goto LABEL_36;
    }
    v20 = *(_QWORD *)v36;
    if ( *(PVOID *)(*(_QWORD *)v36 + 8LL) != v36 )
    {
      goto LABEL_36;
    }
    v36 = *(PVOID *)v36;
    *(_QWORD *)(v20 + 8) = &v36;
    PiSwInterfaceFree(v19);
  }
  v21 = P[1];
  if ( P[1] )
  {
    ExFreePool(P[1]);
  }
  if ( v2 )
  {
    if ( PWSTR < 0 )
    {
      v25 = 0LL;
    }
    else
    {
      v25 = v42 + 2;
    }
    *(_QWORD *)(v2 + 56) = v25;
    *(_DWORD *)(v2 + 48) = PWSTR;
    IofCompleteRequest((PIRP)v2, 0);
  }
  if ( v8 && (byte_140EF0314 & 0x40) != 0 )
  {
    McTemplateK0zzd_EtwWriteTransfer(
      (__int64)v21,
      (const EVENT_DESCRIPTOR *)KMPnPEvt_SwDevice_DeviceEnumerated_Status,
      v18,
      *(const wchar_t **)(v8 + 8),
      *(const wchar_t **)(v8 + 16),
      PWSTR);
  }
}
