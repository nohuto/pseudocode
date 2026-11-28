/*
 * XREFs of TxfCreateTmInstance @ 0x14003A514
 * Callers:
 *     TxfStartRm @ 0x14029E4C4 (TxfStartRm.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x14005AFC0 (memset.c)
 */

__int64 __fastcall TxfCreateTmInstance(__int64 a1, _UNICODE_STRING *a2, HANDLE *a3)
{
  ULONG CreateOptions; // edi
  __int64 v7; // rcx
  unsigned __int32 v8; // ebx
  bool v9; // sf
  unsigned __int32 v11; // [rsp+30h] [rbp-68h]
  NTSTATUS v12; // [rsp+30h] [rbp-68h]
  unsigned __int32 v13; // [rsp+30h] [rbp-68h]
  _UNICODE_STRING Destination; // [rsp+38h] [rbp-60h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp-50h] BYREF

  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  CreateOptions = (*(_DWORD *)(a1 + 128) & 0x40000) != 0 ? 0x30 : 0;
  v7 = *(_QWORD *)(a1 + 16);
  if ( a1 == *(_QWORD *)(v7 + 6248) && (*(_DWORD *)(v7 + 4) & 4) != 0 )
    CreateOptions |= 8u;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 576;
  ObjectAttributes.ObjectName = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( (*(_DWORD *)(v7 + 6436) & 4) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000035, 0x286031u);
    goto LABEL_19;
  }
  v11 = ZwCreateTransactionManager(a3, 0xF003Fu, &ObjectAttributes, a2, CreateOptions, 0);
  v8 = v11;
  if ( NtfsStatusDebugFlags
    && v11
    && v11 != 294
    && v11 - 298 > 1
    && v11 < 0xFFFFFFED
    && v11 != -1073741608
    && v11 != -1073741802
    && v11 != -1073741807
    && v11 + 2147483643 > 1
    && v11 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v11, 0x28603Cu);
  }
  if ( v11 == -1073741771 )
  {
LABEL_19:
    *(_QWORD *)&Destination.Length = 0LL;
    Destination.Buffer = 0LL;
    *(_DWORD *)(a1 + 128) |= 0x8000u;
    Destination.MaximumLength = a2->Length + 16;
    Destination.Buffer = (PWCH)ExAllocatePoolWithTag(
                                 (POOL_TYPE)(PoolType | 0x10),
                                 Destination.MaximumLength,
                                 0x30667854u);
    memset(Destination.Buffer, 0, Destination.MaximumLength);
    RtlAppendUnicodeToString(&Destination, L"\\??\\log:");
    RtlAppendUnicodeStringToString(&Destination, a2);
    v12 = ClfsDeleteLogFile(&Destination, 0LL, 0, 0LL, 0);
    v8 = v12;
    if ( NtfsStatusDebugFlags && v12 != 294 )
    {
      v9 = v12 < 0;
      if ( !v12 )
      {
LABEL_31:
        if ( !v9 || *(int *)(a1 + 8984) < 0 )
        {
          v13 = ZwCreateTransactionManager(a3, 0xF003Fu, &ObjectAttributes, a2, CreateOptions, 0);
          v8 = v13;
          if ( NtfsStatusDebugFlags )
          {
            if ( v13 != 294
              && v13
              && v13 - 298 > 1
              && v13 < 0xFFFFFFED
              && v13 != -1073741608
              && v13 != -1073741802
              && v13 != -1073741807
              && v13 + 2147483643 > 1
              && v13 != 259 )
            {
              NtfsStatusTraceAndDebugInternal(0LL, v13, 0x286081u);
            }
          }
        }
        if ( Destination.Buffer )
          ExFreePoolWithTag(Destination.Buffer, 0);
        return v8;
      }
      if ( (unsigned int)(v12 - 298) > 1
        && (unsigned int)v12 < 0xFFFFFFED
        && v12 != -1073741608
        && v12 != -1073741802
        && v12 != -1073741807
        && (unsigned int)(v12 + 2147483643) > 1
        && v12 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v12, 0x28606Eu);
      }
    }
    v9 = v12 < 0;
    goto LABEL_31;
  }
  return v8;
}
