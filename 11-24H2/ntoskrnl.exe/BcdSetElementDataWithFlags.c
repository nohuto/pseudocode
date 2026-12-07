/*
 * XREFs of BcdSetElementDataWithFlags
 * Callers:
 *     BcdSetElementData
 *     BiAddBootEntryToEfiBootManagerDisplayOrder
 *     BiBindEfiBootManager
 *     BiUpdateBcdObject
 *     PopBcdCopyLoaderObjectSettings
 *     PopBcdRegenerateResumeObject
 *     PopBcdSetDefaultResumeObjectElements
 *     PopBcdSetPendingResume
 *     PopBcdSetupResumeObject
 *     SepSecureBootUpdateBcdDataForRule
 * Callees:
 *     __security_check_cookie
 *     _ultow_s
 *     BiAcquireBcdSyncMutant
 *     BiCloseKey
 *     BiConvertElementFormatToValueType
 *     BiConvertElementToRegistryData
 *     BiCreateKey
 *     BiDeleteElement
 *     BiDeleteKey
 *     BiIsLinkedToFirmwareVariable
 *     BiIsOfflineHandle
 *     BiLogMessage
 *     BiOpenKey
 *     BiReleaseBcdSyncMutant
 *     BiSetFirmwareModifiedFromObject
 *     BiSetRegistryValue
 *     ExFreePoolWithTag
 */

NTSTATUS BcdSetElementDataWithFlags(
        HANDLE BcdObjectHandle,
        ULONG BcdElement,
        BCD_FLAGS BcdFlags,
        PVOID Buffer,
        ULONG BufferSize)
{
  void *v8; // rdi
  NTSTATUS result; // eax
  int v10; // eax
  NTSTATUS v11; // ebx
  int v12; // eax
  __int64 v13; // r9
  int v14; // eax
  PVOID v15; // r15
  ULONG v16; // eax
  const wchar_t *v17; // rdx
  bool v18; // [rsp+30h] [rbp-41h] BYREF
  char IsOfflineHandle; // [rsp+31h] [rbp-40h]
  ULONG v20; // [rsp+34h] [rbp-3Dh] BYREF
  void *v21; // [rsp+38h] [rbp-39h] BYREF
  ULONG v22; // [rsp+40h] [rbp-31h] BYREF
  void *v23; // [rsp+48h] [rbp-29h] BYREF
  PVOID P; // [rsp+50h] [rbp-21h] BYREF
  wchar_t DstBuf[24]; // [rsp+58h] [rbp-19h] BYREF

  v22 = BcdElement;
  v20 = 0;
  if ( !Buffer && BufferSize )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v21 = 0LL;
  v8 = 0LL;
  v18 = 0;
  v23 = 0LL;
  P = 0LL;
  if ( !BufferSize )
  {
    BiDeleteElement(BcdObjectHandle, BcdElement);
    return 0;
  }
  IsOfflineHandle = BiIsOfflineHandle((char)BcdObjectHandle);
  result = BiAcquireBcdSyncMutant(IsOfflineHandle);
  if ( result >= 0 )
  {
    BiLogMessage(2LL, (__int64)L"Setting element %08x", BcdElement);
    v10 = BiOpenKey((__int64)BcdObjectHandle, L"Elements", 0x2001Du, &v21);
    v11 = v10;
    if ( v10 < 0 )
    {
      BiLogMessage(4LL, (__int64)L"Failed to open key for object's elements. Status: %x", (unsigned int)v10);
    }
    else
    {
      if ( ultow_s(BcdElement, DstBuf, 0x16uLL, 16) )
      {
        v11 = STATUS_UNSUCCESSFUL;
LABEL_17:
        if ( v21 )
        {
          BiCloseKey(v21);
        }
        if ( v11 >= 0 )
        {
          if ( BiIsLinkedToFirmwareVariable((__int64)BcdObjectHandle, (int *)&v22) )
          {
            BiSetFirmwareModifiedFromObject(BcdObjectHandle);
          }
        }
        BiReleaseBcdSyncMutant(IsOfflineHandle);
        return v11;
      }
      v12 = BiCreateKey((__int64)v21, DstBuf, 0x10002u, 1u, &v23, &v18);
      v11 = v12;
      if ( v12 >= 0 )
      {
        v14 = BiConvertElementToRegistryData(BcdElement, Buffer, BufferSize, v13, &P, &v20);
        v8 = v23;
        v11 = v14;
        v15 = P;
        if ( v14 < 0 )
        {
          v17 = L"Failed to convert data for element %s. Status: %x";
        }
        else
        {
          v16 = BiConvertElementFormatToValueType(HIBYTE(BcdElement) & 0xF);
          v14 = BiSetRegistryValue((__int64)v8, L"Element", 0LL, v16, v15, v20);
          v11 = v14;
          if ( v14 >= 0 )
          {
            goto LABEL_12;
          }
          v17 = L"Failed to set registry data for element %s. Status: %x";
        }
        BiLogMessage(4LL, (__int64)v17, (__int64)DstBuf, (unsigned int)v14);
LABEL_12:
        if ( v15 )
        {
          ExFreePoolWithTag(v15, 'KDCB');
        }
        if ( v11 >= 0 )
        {
          goto LABEL_15;
        }
        goto LABEL_28;
      }
      BiLogMessage(4LL, (__int64)L"Failed to open key for element %s. Status: %x", (__int64)DstBuf, (unsigned int)v12);
      v8 = v23;
    }
LABEL_28:
    if ( v18 )
    {
      BiDeleteKey((__int64)v8);
      v8 = 0LL;
    }
LABEL_15:
    if ( v8 )
    {
      BiCloseKey(v8);
    }
    goto LABEL_17;
  }
  return result;
}
