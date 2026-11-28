/*
 * XREFs of CsrBasepSetClientTimeZoneInformation @ 0x18009A30C
 * Callers:
 *     RtlSetClientDynamicTimeZoneInformation @ 0x18009A2A8 (RtlSetClientDynamicTimeZoneInformation.c)
 * Callees:
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall CsrBasepSetClientTimeZoneInformation(PVOID MessageBuffer, __int64 *a2, int a3)
{
  struct _CSR_CAPTURE_BUFFER *CaptureBuffer; // rax
  struct _CSR_CAPTURE_BUFFER *v7; // rdi
  int v8; // eax
  unsigned int v9; // ebx
  _BYTE ApiMessage[64]; // [rsp+20h] [rbp-3F8h] BYREF
  PVOID CapturedData; // [rsp+60h] [rbp-3B8h] BYREF
  int v13; // [rsp+68h] [rbp-3B0h]
  __int64 v14; // [rsp+6Ch] [rbp-3ACh]
  int v15; // [rsp+74h] [rbp-3A4h]
  int v16; // [rsp+78h] [rbp-3A0h]

  memset_0(ApiMessage, 0, 0x3B8uLL);
  CaptureBuffer = CsrAllocateCaptureBuffer(1u, 0x1B0u);
  v7 = CaptureBuffer;
  if ( !CaptureBuffer )
    return 3221225495LL;
  CsrCaptureMessageBuffer(CaptureBuffer, MessageBuffer, 0x1B0u, &CapturedData);
  v8 = *((_DWORD *)a2 + 2);
  v14 = *a2;
  v13 = 432;
  v16 = a3;
  v15 = v8;
  v9 = CsrClientCallServer(ApiMessage, v7, (CSR_API_NUMBER)0x10016, 0x20u);
  CsrFreeCaptureBuffer(v7);
  return v9;
}
