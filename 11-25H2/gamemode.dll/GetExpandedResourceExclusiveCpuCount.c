/*
 * XREFs of GetExpandedResourceExclusiveCpuCount
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 */

HRESULT __stdcall GetExpandedResourceExclusiveCpuCount(ULONG *exclusiveCpuCount)
{
  int LargestValidResourceRequest; // ebx
  HRESULT v3; // ebx
  ULONG v4; // eax
  DWORD pulDeviceFamily; // [rsp+30h] [rbp-39h] BYREF
  ULONG v7; // [rsp+34h] [rbp-35h] BYREF
  HRESULT v8; // [rsp+38h] [rbp-31h] BYREF
  _OWORD v9[2]; // [rsp+40h] [rbp-29h] BYREF
  __int64 v10; // [rsp+60h] [rbp-9h]
  _EVENT_DATA_DESCRIPTOR v11; // [rsp+70h] [rbp+7h] BYREF
  HRESULT *v12; // [rsp+90h] [rbp+27h]
  int v13; // [rsp+98h] [rbp+2Fh]
  int v14; // [rsp+9Ch] [rbp+33h]
  ULONG *v15; // [rsp+A0h] [rbp+37h]
  int v16; // [rsp+A8h] [rbp+3Fh]
  int v17; // [rsp+ACh] [rbp+43h]

  *exclusiveCpuCount = 0;
  pulDeviceFamily = 0;
  RtlGetDeviceFamilyInfoEnum(0LL, &pulDeviceFamily, 0LL);
  if ( pulDeviceFamily == 5 )
  {
    *exclusiveCpuCount = 6;
  }
  else
  {
    memset(v9, 0, sizeof(v9));
    v10 = 0LL;
    LargestValidResourceRequest = RmGameModeGetLargestValidResourceRequest(v9);
    if ( LargestValidResourceRequest < 0 )
    {
      v3 = LargestValidResourceRequest | 0x10000000;
      goto LABEL_7;
    }
    *exclusiveCpuCount = DWORD1(v9[0]);
  }
  v3 = 0;
LABEL_7:
  if ( (unsigned int)dword_18001A000 > 4 )
  {
    v4 = *exclusiveCpuCount;
    v17 = 0;
    v14 = 0;
    v7 = v4;
    v15 = &v7;
    v12 = &v8;
    v16 = 4;
    v13 = 4;
    v8 = v3;
    tlgWriteTransfer_EventWriteTransfer((__int64)&dword_18001A000, byte_180015E4C, 0LL, 0LL, 4u, &v11);
  }
  return v3;
}
