/*
 * XREFs of CsrBasepDefineDosDevice @ 0x180102B5C
 * Callers:
 *     DefineDosDeviceW @ 0x180102990 (DefineDosDeviceW.c)
 * Callees:
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall CsrBasepDefineDosDevice(int a1, const UNICODE_STRING *a2, const UNICODE_STRING *a3)
{
  ULONG MaximumLength; // edx
  struct _CSR_CAPTURE_BUFFER *CaptureBuffer; // rax
  struct _CSR_CAPTURE_BUFFER *v8; // rbx
  ULONG v9; // edx
  _BYTE ApiMessage[52]; // [rsp+20h] [rbp-3E8h] BYREF
  unsigned int v12; // [rsp+54h] [rbp-3B4h]
  int v13; // [rsp+60h] [rbp-3A8h]
  _UNICODE_STRING DestinationString; // [rsp+68h] [rbp-3A0h] BYREF
  _UNICODE_STRING v15; // [rsp+78h] [rbp-390h] BYREF

  memset_0(ApiMessage, 0, 0x3B8uLL);
  MaximumLength = a2->MaximumLength;
  if ( a3->MaximumLength )
    MaximumLength += a3->MaximumLength;
  CaptureBuffer = CsrAllocateCaptureBuffer((unsigned int)(a3->MaximumLength != 0) + 1, MaximumLength);
  v8 = CaptureBuffer;
  if ( !CaptureBuffer )
    return 3221225495LL;
  v9 = a2->MaximumLength;
  v13 = a1;
  DestinationString.MaximumLength = CsrAllocateMessagePointer(CaptureBuffer, v9, (PVOID *)&DestinationString.Buffer);
  RtlUpcaseUnicodeString(&DestinationString, a2, 0);
  if ( a3->Length )
  {
    v15.MaximumLength = CsrAllocateMessagePointer(v8, a3->MaximumLength, (PVOID *)&v15.Buffer);
    RtlCopyUnicodeString(&v15, a3);
  }
  else
  {
    RtlInitUnicodeString(&v15, 0LL);
  }
  CsrClientCallServer(ApiMessage, v8, (CSR_API_NUMBER)0x10014, 0x28u);
  CsrFreeCaptureBuffer(v8);
  return v12;
}
