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

void __fastcall PiSwCompleteCreate(_QWORD *SiloContext, __int64 a2)
{
  __int64 v3; // r15
  unsigned __int16 *v4; // r13
  PVOID *v5; // r14
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 *v8; // rax
  __int64 v9; // rdi
  __int64 v10; // rax
  void *v11; // rcx
  _WORD *v12; // rcx
  unsigned __int64 v13; // rdx
  signed int PWSTR; // ebx
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 *j; // rsi
  __int64 v18; // rcx
  __int64 v19; // r8
  PVOID v20; // rcx
  __int64 v21; // rax
  PVOID v22; // rcx
  unsigned __int16 **v23; // rsi
  const WCHAR *v24; // rsi
  struct _DEVICE_OBJECT *v25; // r12
  __int64 v26; // rax
  __int64 v27; // rsi
  _WORD *v28; // rax
  unsigned __int64 v29; // rdx
  unsigned __int64 i; // r8
  PVOID *v31; // rcx
  PVOID *v32; // rax
  __int64 v33; // rcx
  NTSTATUS DeviceInterfaceReferenceString; // eax
  char v35; // bl
  __int64 v36; // [rsp+38h] [rbp-D0h] BYREF
  PVOID v37; // [rsp+40h] [rbp-C8h] BYREF
  PVOID *v38; // [rsp+48h] [rbp-C0h]
  __int64 v39; // [rsp+50h] [rbp-B8h] BYREF
  PVOID *v40; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v41; // [rsp+60h] [rbp-A8h] BYREF
  PVOID Object; // [rsp+68h] [rbp-A0h]
  __int64 v43; // [rsp+70h] [rbp-98h]
  PCWSTR SourceString; // [rsp+78h] [rbp-90h] BYREF
  PVOID **v45; // [rsp+80h] [rbp-88h] BYREF
  PVOID P[2]; // [rsp+88h] [rbp-80h] BYREF
  UNICODE_STRING DestinationString; // [rsp+98h] [rbp-70h] BYREF
  __int128 v48; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v49; // [rsp+B8h] [rbp-50h]
  __int128 v50; // [rsp+C8h] [rbp-40h]
  GUID InterfaceClassGuid; // [rsp+D8h] [rbp-30h] BYREF
  WCHAR v52[264]; // [rsp+E8h] [rbp-20h] BYREF

  v38 = &v37;
  v40 = 0LL;
  LODWORD(v36) = 0;
  v37 = &v37;
  v3 = 0LL;
  LODWORD(v41) = 0;
  v4 = 0LL;
  v43 = 0LL;
  v5 = 0LL;
  v45 = 0LL;
  InterfaceClassGuid = 0LL;
  Object = 0LL;
  DestinationString = 0LL;
  LODWORD(v39) = 0;
  *(_OWORD *)P = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  v50 = 0LL;
  PiSwLock(SiloContext, a2);
  v8 = (__int64 *)SiloContext[8];
  v9 = *v8;
  if ( !*v8 )
  {
    PWSTR = -1073741811;
    goto LABEL_17;
  }
  *((_DWORD *)v8 + 2) &= 0xFFFFFFF9;
  v10 = SiloContext[39];
  v4 = (unsigned __int16 *)(*(_QWORD *)(v10 + 40) + 40LL);
  if ( (byte_140EF0314 & 0x40) != 0 )
  {
    McTemplateK0zzz_EtwWriteTransfer(
      v6,
      (const EVENT_DESCRIPTOR *)KMPnPEvt_SwDevice_DeviceEnumerated,
      v7,
      *(const wchar_t **)(v9 + 8),
      *(const wchar_t **)(v9 + 16),
      *(const wchar_t **)(*(_QWORD *)(v10 + 40) + 48LL));
  }
  v11 = *(void **)(v9 + 80);
  if ( v11 )
  {
    ExFreePoolWithTag(v11, 'WpnP');
    *(_OWORD *)(v9 + 72) = 0LL;
  }
  v12 = (_WORD *)*((_QWORD *)v4 + 1);
  v13 = ((unsigned __int64)*v4 >> 1) + 1;
  SourceString = 0LL;
  PWSTR = PnpAllocatePWSTR(v12, v13, 0x57706E50u, (PVOID *)&SourceString);
  if ( PWSTR >= 0 )
  {
    RtlInitUnicodeString((PUNICODE_STRING)(v9 + 72), SourceString);
    *(_DWORD *)(v9 + 4) |= 4u;
    if ( !*(_QWORD *)(v9 + 88) )
    {
      v16 = *(_QWORD *)(v9 + 144);
      if ( v16 )
      {
        if ( _InterlockedExchange64((volatile __int64 *)(v16 + 104), 0LL) )
        {
          v3 = *(_QWORD *)(v9 + 144);
          *(_QWORD *)(v9 + 144) = 0LL;
          if ( v3 )
          {
            v27 = *(_QWORD *)(v3 + 184);
            PWSTR = RtlStringCbCopyW(
                      *(NTSTRSAFE_PWSTR *)(v3 + 24),
                      *(unsigned int *)(v27 + 8),
                      *(NTSTRSAFE_PCWSTR *)(v9 + 80));
            if ( PWSTR >= 0 )
            {
              v28 = *(_WORD **)(v3 + 24);
              if ( v28 )
              {
                v29 = (unsigned __int64)*(unsigned int *)(v27 + 8) >> 1;
                for ( i = v29; v29; --v29 )
                {
                  if ( !*v28 )
                  {
                    break;
                  }
                  ++v28;
                }
                PWSTR = v29 == 0 ? 0xC000000D : 0;
                if ( v29 )
                {
                  v15 = i - v29;
                }
                else
                {
                  v15 = 0LL;
                }
                if ( v29 )
                {
                  v43 = 2 * v15;
                  goto LABEL_10;
                }
              }
              else
              {
                PWSTR = -1073741811;
              }
              v43 = 0LL;
            }
LABEL_16:
            v5 = v40;
            goto LABEL_17;
          }
        }
      }
LABEL_10:
      LODWORD(v39) = *(_DWORD *)(v9 + 164);
      v49 = 0x19uLL;
      *((_QWORD *)&v50 + 1) = &v39;
      v48 = DEVPKEY_Device_CreatorProcessId;
      *(_QWORD *)&v50 = 0x400000007LL;
      PWSTR = PnpCopyDevPropertyArray(*(_DWORD *)(v9 + 176), *(_QWORD *)(v9 + 168), v15, &v36, (PVOID *)&v40);
      if ( PWSTR >= 0 )
      {
        for ( j = *(__int64 **)(v9 + 184); j != (__int64 *)(v9 + 184); j = (__int64 *)*j )
        {
          PWSTR = PiSwInterfaceCreate((_WORD *)j[2], j[3], *((_DWORD *)j + 8), (PVOID *)&v45);
          if ( PWSTR < 0 )
          {
            goto LABEL_16;
          }
          v31 = v38;
          if ( *v38 != &v37 )
          {
LABEL_36:
            __fastfail(3u);
          }
          v32 = (PVOID *)v45;
          *v45 = &v37;
          v32[1] = v31;
          *v31 = v32;
          v38 = v32;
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
    v23 = (unsigned __int16 **)(v4 + 4);
    if ( !*((_QWORD *)&v50 + 1) || (PWSTR = PiSwPropertySet(*v23, 1u, (__int64)&v48, 1u), PWSTR >= 0) )
    {
      if ( !v5 || (PWSTR = PiSwPropertySet(*v23, 1u, (__int64)v5, v36), PWSTR >= 0) )
      {
        v24 = (const WCHAR *)v37;
        if ( v37 != &v37 )
        {
          v25 = (struct _DEVICE_OBJECT *)Object;
          do
          {
            PWSTR = CmGetDeviceInterfaceClassGuid(v18, *((const WCHAR **)v24 + 2), &InterfaceClassGuid);
            if ( PWSTR < 0 )
            {
              break;
            }
            DeviceInterfaceReferenceString = CmGetDeviceInterfaceReferenceString(
                                               v33,
                                               *((const WCHAR **)v24 + 2),
                                               v52,
                                               0x104u,
                                               &v41);
            PWSTR = DeviceInterfaceReferenceString;
            if ( DeviceInterfaceReferenceString == STATUS_OBJECT_NAME_NOT_FOUND )
            {
              v35 = 0;
            }
            else
            {
              if ( DeviceInterfaceReferenceString < 0 )
              {
                break;
              }
              v35 = 1;
              RtlInitUnicodeString(&DestinationString, v52);
            }
            PWSTR = IoRegisterDeviceInterface(
                      v25,
                      &InterfaceClassGuid,
                      (PUNICODE_STRING)((unsigned __int64)&DestinationString & -(__int64)(v35 != 0)),
                      (PUNICODE_STRING)P);
            if ( PWSTR < 0 )
            {
              break;
            }
            PWSTR = PiSwPropertySet(*((unsigned __int16 **)v24 + 2), 3u, *((_QWORD *)v24 + 3), *((_DWORD *)v24 + 8));
            if ( PWSTR < 0 )
            {
              break;
            }
            v24 = *(const WCHAR **)v24;
            RtlFreeAnsiString((PUNICODE_STRING)P);
          }
          while ( v24 != (const WCHAR *)&v37 );
        }
      }
    }
  }
  if ( Object )
  {
    ObfDereferenceObject(Object);
  }
  if ( v5 )
  {
    PnpFreeDevPropertyArray(v36, v5, 0x57706E50u);
  }
  while ( 1 )
  {
    v20 = v37;
    if ( v37 == &v37 )
    {
      break;
    }
    if ( *((PVOID **)v37 + 1) != &v37 )
    {
      goto LABEL_36;
    }
    v21 = *(_QWORD *)v37;
    if ( *(PVOID *)(*(_QWORD *)v37 + 8LL) != v37 )
    {
      goto LABEL_36;
    }
    v37 = *(PVOID *)v37;
    *(_QWORD *)(v21 + 8) = &v37;
    PiSwInterfaceFree(v20);
  }
  v22 = P[1];
  if ( P[1] )
  {
    ExFreePool(P[1]);
  }
  if ( v3 )
  {
    if ( PWSTR < 0 )
    {
      v26 = 0LL;
    }
    else
    {
      v26 = v43 + 2;
    }
    *(_QWORD *)(v3 + 56) = v26;
    *(_DWORD *)(v3 + 48) = PWSTR;
    IofCompleteRequest((PIRP)v3, 0);
  }
  if ( v9 && (byte_140EF0314 & 0x40) != 0 )
  {
    McTemplateK0zzd_EtwWriteTransfer(
      (__int64)v22,
      (const EVENT_DESCRIPTOR *)KMPnPEvt_SwDevice_DeviceEnumerated_Status,
      v19,
      *(const wchar_t **)(v9 + 8),
      *(const wchar_t **)(v9 + 16),
      PWSTR);
  }
}
