/*
 * XREFs of IoWMIQuerySingleInstanceMultiple
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     WmipQuerySingleMultiple
 */

NTSTATUS __stdcall IoWMIQuerySingleInstanceMultiple(
        PVOID *DataBlockObjectList,
        PUNICODE_STRING InstanceNames,
        ULONG ObjectCount,
        PULONG InOutBufferSize,
        PVOID OutBuffer)
{
  _DWORD *v5; // rbx
  ULONG v7; // r9d
  NTSTATUS SingleMultiple; // edx
  ULONG v10; // [rsp+50h] [rbp-68h] BYREF
  _OWORD v11[3]; // [rsp+58h] [rbp-60h] BYREF
  __int64 v12; // [rsp+88h] [rbp-30h]

  v10 = 0;
  v5 = OutBuffer;
  memset(v11, 0, sizeof(v11));
  v12 = 0LL;
  if ( !DataBlockObjectList || !InstanceNames || !ObjectCount || !InOutBufferSize )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v7 = *InOutBufferSize;
  if ( !OutBuffer || v7 < 0x38 )
  {
    v5 = v11;
    v7 = 56;
  }
  SingleMultiple = WmipQuerySingleMultiple(
                     0LL,
                     0,
                     v5,
                     v7,
                     0LL,
                     ObjectCount,
                     (__int64)DataBlockObjectList,
                     (__int64)InstanceNames,
                     (__int64)&v10);
  if ( SingleMultiple >= 0 )
  {
    if ( (v5[11] & 0x20) != 0 )
    {
      *InOutBufferSize = v5[12];
    }
    else
    {
      *InOutBufferSize = v10;
      if ( v5 != (_DWORD *)v11 )
      {
        return SingleMultiple;
      }
    }
    return STATUS_BUFFER_TOO_SMALL;
  }
  return SingleMultiple;
}
