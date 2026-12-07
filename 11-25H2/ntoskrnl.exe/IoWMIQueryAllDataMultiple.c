/*
 * XREFs of IoWMIQueryAllDataMultiple
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     WmipQueryAllDataMultiple
 */

NTSTATUS __stdcall IoWMIQueryAllDataMultiple(
        PVOID *DataBlockObjectList,
        ULONG ObjectCount,
        PULONG InOutBufferSize,
        PVOID OutBuffer)
{
  ULONG v8; // eax
  NTSTATUS v9; // edx
  __int64 v11; // [rsp+40h] [rbp-98h] BYREF
  int v12; // [rsp+50h] [rbp-88h] BYREF
  _BYTE v13[76]; // [rsp+54h] [rbp-84h] BYREF

  v12 = 0;
  memset_0(v13, 0, 0x44uLL);
  LODWORD(v11) = 0;
  if ( !DataBlockObjectList || !ObjectCount || !InOutBufferSize )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v8 = *InOutBufferSize;
  if ( !OutBuffer || v8 < 0x48 )
  {
    OutBuffer = &v12;
    v8 = 72;
  }
  v9 = WmipQueryAllDataMultiple(ObjectCount, DataBlockObjectList, 0LL, 0, OutBuffer, v8, 0LL, &v11);
  if ( v9 >= 0 )
  {
    if ( (*((_DWORD *)OutBuffer + 11) & 0x20) != 0 )
    {
      *InOutBufferSize = *((_DWORD *)OutBuffer + 12);
    }
    else
    {
      *InOutBufferSize = v11;
      if ( OutBuffer != &v12 )
      {
        return v9;
      }
    }
    return STATUS_BUFFER_TOO_SMALL;
  }
  return v9;
}
