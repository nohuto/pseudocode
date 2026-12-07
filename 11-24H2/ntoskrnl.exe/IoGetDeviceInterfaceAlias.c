/*
 * XREFs of IoGetDeviceInterfaceAlias
 * Callers:
 *     PiCMGetDeviceInterfaceAlias
 * Callees:
 *     __security_check_cookie
 *     _CmGetDeviceInterfaceName
 *     _CmGetDeviceInterfacePathFormat
 *     _CmGetDeviceInterfaceReferenceString
 *     _CmOpenDeviceInterfaceRegKey
 *     _CmValidateDeviceInterfaceName
 *     _PnpGetObjectProperty
 *     _PnpStringFromGuid
 *     ExAcquireResourceExclusiveLite
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     memmove
 *     PiPnpRtlApplyMandatoryFilters
 *     PnpUnicodeStringToWstrFree
 *     RtlFreeAnsiString
 *     RtlInitUnicodeStringEx
 *     SeCaptureSubjectContext
 *     SeReleaseSubjectContext
 *     ZwClose
 */

NTSTATUS __stdcall IoGetDeviceInterfaceAlias(
        PUNICODE_STRING SymbolicLinkName,
        const GUID *AliasInterfaceClassGuid,
        PUNICODE_STRING AliasSymbolicLinkName)
{
  wchar_t *v5; // rsi
  WCHAR *v6; // rdi
  wchar_t *Buffer; // rcx
  unsigned __int64 Length; // rdx
  __int64 MaximumLength; // r8
  WCHAR *Pool2; // rax
  WCHAR *v11; // rbx
  WCHAR *v12; // r13
  NTSTATUS ObjectProperty; // ebx
  struct _KTHREAD *CurrentThread; // rax
  wchar_t *v15; // rax
  wchar_t *v16; // r14
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  wchar_t *v20; // rdi
  char v21; // r12
  UNICODE_STRING *v22; // r12
  __int64 v23; // r9
  __int64 v25; // rcx
  unsigned int v26; // ebx
  __int64 v27; // rcx
  size_t v28; // [rsp+30h] [rbp-D0h]
  size_t v29; // [rsp+30h] [rbp-D0h]
  __int64 v30; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v31; // [rsp+68h] [rbp-98h] BYREF
  int v32; // [rsp+70h] [rbp-90h] BYREF
  int v33; // [rsp+74h] [rbp-8Ch] BYREF
  HANDLE Handle; // [rsp+78h] [rbp-88h] BYREF
  PUNICODE_STRING DestinationString; // [rsp+80h] [rbp-80h]
  struct _SECURITY_SUBJECT_CONTEXT SubjectContext; // [rsp+88h] [rbp-78h] BYREF
  wchar_t v37[40]; // [rsp+B0h] [rbp-50h] BYREF

  DestinationString = AliasSymbolicLinkName;
  LOWORD(v30) = 0;
  Handle = 0LL;
  v32 = 0;
  v5 = 0LL;
  v33 = 0;
  v6 = 0LL;
  memset(&SubjectContext, 0, sizeof(SubjectContext));
  if ( !SymbolicLinkName )
  {
    goto LABEL_42;
  }
  Buffer = SymbolicLinkName->Buffer;
  if ( !Buffer )
  {
    goto LABEL_42;
  }
  Length = SymbolicLinkName->Length;
  if ( !(_WORD)Length )
  {
    goto LABEL_42;
  }
  MaximumLength = SymbolicLinkName->MaximumLength;
  if ( (unsigned __int16)MaximumLength >= 2u )
  {
    if ( (unsigned __int16)Length > (unsigned __int16)MaximumLength )
    {
LABEL_42:
      ObjectProperty = STATUS_INVALID_PARAMETER;
      goto LABEL_34;
    }
    if ( *Buffer
      && ((_WORD)Length != (_WORD)MaximumLength || Buffer[((unsigned __int64)SymbolicLinkName->Length >> 1) - 1])
      && (Length > MaximumLength - 2 || Buffer[(Length >> 1) - 1] && Buffer[Length >> 1]) )
    {
      Pool2 = (WCHAR *)ExAllocatePool2(POOL_FLAG_PAGED, Length + 2, 'uspP');
      v11 = Pool2;
      if ( !Pool2 )
      {
        ObjectProperty = STATUS_INSUFFICIENT_RESOURCES;
        goto LABEL_34;
      }
      memmove(Pool2, SymbolicLinkName->Buffer, SymbolicLinkName->Length);
      v6 = v11;
      v11[(unsigned __int64)SymbolicLinkName->Length >> 1] = 0;
    }
    else
    {
      v6 = Buffer;
    }
  }
  v12 = v6;
  if ( (int)CmValidateDeviceInterfaceName((__int64)Buffer, v6) < 0 )
  {
    goto LABEL_42;
  }
  SeCaptureSubjectContext(&SubjectContext);
  ObjectProperty = PiPnpRtlApplyMandatoryFilters(*(_QWORD **)&PiPnpRtlCtx, v6, 3, 0LL, &SubjectContext, (BOOLEAN *)&v30);
  SeReleaseSubjectContext(&SubjectContext);
  if ( ObjectProperty >= 0 )
  {
    if ( !(_BYTE)v30 )
    {
      ObjectProperty = STATUS_ACCESS_DENIED;
      goto LABEL_34;
    }
    ObjectProperty = PnpStringFromGuid((int *)AliasInterfaceClassGuid, v37);
    if ( ObjectProperty >= 0 )
    {
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      ExAcquireResourceExclusiveLite(&PnpRegistryDeviceResource, 1u);
      v15 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x190uLL, '  pP');
      v16 = v15;
      if ( v15 )
      {
        ObjectProperty = PnpGetObjectProperty(
                           *(_QWORD **)&PiPnpRtlCtx,
                           v6,
                           3u,
                           0LL,
                           0LL,
                           (__int64)&DEVPKEY_Device_InstanceId,
                           &v32,
                           v15,
                           0x190u,
                           (__int64)&v33,
                           0);
        if ( ObjectProperty < 0 )
        {
          goto LABEL_30;
        }
        if ( v32 != 18 )
        {
          ObjectProperty = STATUS_INVALID_PARAMETER_1;
          goto LABEL_30;
        }
        v31 = 128;
        v5 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x100uLL, '  pP');
        if ( !v5 )
        {
          goto LABEL_38;
        }
        ObjectProperty = CmGetDeviceInterfaceReferenceString(v17, v6, v5, 0x80u, &v31);
        if ( ObjectProperty != STATUS_BUFFER_TOO_SMALL )
        {
LABEL_21:
          if ( ObjectProperty == STATUS_OBJECT_NAME_NOT_FOUND )
          {
            ExFreePoolWithTag(v5, 0);
            v5 = 0LL;
          }
          else if ( ObjectProperty < 0 )
          {
            goto LABEL_30;
          }
          ObjectProperty = CmGetDeviceInterfacePathFormat(v18, v6, (_BYTE *)&v30 + 1);
          if ( ObjectProperty >= 0 )
          {
            v31 = 512;
            v20 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x400uLL, '  pP');
            if ( v20 )
            {
              v21 = BYTE1(v30);
              LODWORD(v28) = 512;
              ObjectProperty = CmGetDeviceInterfaceName(v19, v37, v16, v5, SBYTE1(v30), v20, v28, &v31);
              if ( ObjectProperty != STATUS_BUFFER_TOO_SMALL )
              {
LABEL_26:
                if ( ObjectProperty >= 0 )
                {
                  v22 = DestinationString;
                  ObjectProperty = RtlInitUnicodeStringEx(DestinationString, v20);
                  if ( ObjectProperty >= 0 )
                  {
                    ObjectProperty = CmOpenDeviceInterfaceRegKey(
                                       *(_QWORD **)&PiPnpRtlCtx,
                                       v20,
                                       48,
                                       v23,
                                       0x20019u,
                                       0,
                                       &Handle,
                                       0LL);
                    if ( ObjectProperty >= 0 )
                    {
                      ZwClose(Handle);
                    }
                    else
                    {
                      RtlFreeAnsiString(v22);
                    }
                  }
                }
                goto LABEL_30;
              }
              ExFreePoolWithTag(v20, 0);
              v26 = v31;
              v20 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 2LL * v31, '  pP');
              if ( v20 )
              {
                LODWORD(v29) = v26;
                ObjectProperty = CmGetDeviceInterfaceName(v27, v37, v16, v5, v21, v20, v29, &v31);
                goto LABEL_26;
              }
            }
            goto LABEL_38;
          }
LABEL_30:
          ExReleaseResourceLite(&PnpRegistryDeviceResource);
          KeLeaveCriticalRegion();
          v6 = v12;
          if ( v5 )
          {
            ExFreePoolWithTag(v5, 0);
          }
          if ( v16 )
          {
            ExFreePoolWithTag(v16, 0);
          }
          goto LABEL_34;
        }
        ExFreePoolWithTag(v5, 0);
        v5 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 2LL * v31, '  pP');
        if ( v5 )
        {
          ObjectProperty = CmGetDeviceInterfaceReferenceString(v25, v6, v5, v31, &v31);
          goto LABEL_21;
        }
      }
LABEL_38:
      ObjectProperty = STATUS_INSUFFICIENT_RESOURCES;
      goto LABEL_30;
    }
  }
LABEL_34:
  PnpUnicodeStringToWstrFree(v6, (__int64)SymbolicLinkName);
  return ObjectProperty;
}
