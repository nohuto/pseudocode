/*
 * XREFs of CsrBasepDefineDosDevice @ 0x1800FF8A8
 * Callers:
 *     DefineDosDeviceW @ 0x1800FF6E0 (DefineDosDeviceW.c)
 * Callees:
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall CsrBasepDefineDosDevice(int a1, const UNICODE_STRING *a2, const UNICODE_STRING *a3)
{
  int MaximumLength; // r8d
  ULONG v7; // edx
  struct _CSR_CAPTURE_BUFFER *CaptureBuffer; // rax
  struct _CSR_CAPTURE_BUFFER *v9; // rbx
  ULONG v10; // edx
  _BYTE ApiMessage[52]; // [rsp+20h] [rbp-3E8h] BYREF
  unsigned int v13; // [rsp+54h] [rbp-3B4h]
  int v14; // [rsp+60h] [rbp-3A8h]
  _UNICODE_STRING DestinationString; // [rsp+68h] [rbp-3A0h] BYREF
  _UNICODE_STRING v16; // [rsp+78h] [rbp-390h] BYREF

  memset_0(ApiMessage, 0, 0x3B8uLL);
  MaximumLength = a3->MaximumLength;
  v7 = a2->MaximumLength;
  if ( (_WORD)MaximumLength )
    v7 += MaximumLength;
  CaptureBuffer = CsrAllocateCaptureBuffer((unsigned int)(a3->MaximumLength != 0) + 1, v7);
  v9 = CaptureBuffer;
  if ( !CaptureBuffer )
    return 3221225495LL;
  v10 = a2->MaximumLength;
  v14 = a1;
  DestinationString.MaximumLength = CsrAllocateMessagePointer(CaptureBuffer, v10, (PVOID *)&DestinationString.Buffer);
  RtlUpcaseUnicodeString(&DestinationString, a2, 0);
  if ( a3->Length )
  {
    v16.MaximumLength = CsrAllocateMessagePointer(v9, a3->MaximumLength, (PVOID *)&v16.Buffer);
    RtlCopyUnicodeString(&v16, a3);
  }
  else
  {
    RtlInitUnicodeString(&v16, 0LL);
  }
  CsrClientCallServer(ApiMessage, v9, (CSR_API_NUMBER)0x10014, 0x28u);
  CsrFreeCaptureBuffer(v9);
  return v13;
}
