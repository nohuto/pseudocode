/*
 * XREFs of InitIllegalIOAddressListFromHAL
 * Callers:
 *     AMLIInitialize
 * Callees:
 *     _guard_dispatch_icall
 *     AcpiDiagTraceAmlError
 *     LogError
 *     memset
 *     PrintDebugMessage
 */

void InitIllegalIOAddressListFromHAL()
{
  int v0; // eax
  const void *v1; // rdx
  unsigned int v2; // ecx
  int v3; // eax
  __int64 v4; // rdx
  size_t v5; // rbx
  PVOID Pool2; // rax
  SIZE_T NumberOfBytes; // [rsp+40h] [rbp+8h] BYREF

  LODWORD(NumberOfBytes) = 0;
  if ( !gpBadIOAddressList )
  {
    v0 = ((__int64 (__fastcall *)(__int64, _QWORD, _QWORD, SIZE_T *))HalDispatchTable->HalQuerySystemInformation)(
           16LL,
           0LL,
           0LL,
           &NumberOfBytes);
    if ( v0 != -1073741820 )
    {
      if ( v0 == -1073741496 )
      {
        v1 = 0LL;
        v2 = 74;
      }
      else
      {
        v1 = (const void *)v0;
        v2 = 73;
      }
      goto LABEL_19;
    }
    if ( !(_DWORD)NumberOfBytes )
    {
      v1 = 0LL;
      v2 = 75;
      goto LABEL_19;
    }
    gpBadIOAddressList = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)NumberOfBytes, 'IlmA');
    if ( !gpBadIOAddressList )
    {
      LogError(-1073741670);
      AcpiDiagTraceAmlError(0LL, -1073741670);
      v1 = 0LL;
      v2 = 71;
LABEL_19:
      PrintDebugMessage(v2, v1, 0LL, 0LL, 0LL);
      return;
    }
    v3 = ((__int64 (__fastcall *)(__int64, _QWORD, PVOID, SIZE_T *))HalDispatchTable->HalQuerySystemInformation)(
           16LL,
           (unsigned int)NumberOfBytes,
           gpBadIOAddressList,
           &NumberOfBytes);
    if ( !v3 )
    {
      v4 = (unsigned int)NumberOfBytes / 0x18 - 1;
      if ( (unsigned int)NumberOfBytes / 0x18 == 1 )
      {
        return;
      }
      v5 = 4 * v4;
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 4 * v4, 'IlmA');
      gpBadIOErrorLogDoneList = Pool2;
      if ( Pool2 )
      {
        memset(Pool2, 0, v5);
        return;
      }
      LogError(-1073741670);
      AcpiDiagTraceAmlError(0LL, -1073741670);
      v1 = 0LL;
      v2 = 72;
      goto LABEL_19;
    }
    PrintDebugMessage(0x49u, (const void *)v3, 0LL, 0LL, 0LL);
    if ( gpBadIOAddressList )
    {
      ExFreePoolWithTag(gpBadIOAddressList, 0);
      gpBadIOAddressList = 0LL;
    }
    if ( gpBadIOErrorLogDoneList )
    {
      ExFreePoolWithTag(gpBadIOErrorLogDoneList, 0);
      gpBadIOErrorLogDoneList = 0LL;
    }
  }
}
