/*
 * XREFs of FlpLogInterfaceBindFailure @ 0x1400FD8E0
 * Callers:
 *     FlBindAdapter @ 0x1400FC470 (FlBindAdapter.c)
 *     FlpOpenAdapterComplete @ 0x1400FD23C (FlpOpenAdapterComplete.c)
 *     FlpAddInterface @ 0x1400FD6BC (FlpAddInterface.c)
 *     FlpAddInterfaceComplete @ 0x14019ACFC (FlpAddInterfaceComplete.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140002F30 (McTemplateK0z_EtwWriteTransfer.c)
 *     McTemplateK0qqqq_EtwWriteTransfer @ 0x14006E590 (McTemplateK0qqqq_EtwWriteTransfer.c)
 *     RtlStringCchPrintfExW @ 0x14019BF10 (RtlStringCchPrintfExW.c)
 */

void __fastcall FlpLogInterfaceBindFailure(int a1, __int16 a2, __int64 a3, int a4)
{
  int v6; // ebx
  const wchar_t *v8; // r9
  wchar_t *ErrorLogEntry; // rax
  wchar_t *v10; // rdi
  wchar_t *v11; // rcx
  const wchar_t *pszFormat; // rax
  __int64 v13; // [rsp+30h] [rbp-38h]
  size_t pcchRemaining; // [rsp+40h] [rbp-28h] BYREF
  NTSTRSAFE_PWSTR ppszDestEnd; // [rsp+48h] [rbp-20h] BYREF

  pcchRemaining = 16LL;
  v6 = a3;
  if ( !(_DWORD)a3 )
  {
    if ( byte_1402339C3 >= 0 )
      goto LABEL_8;
    v8 = L"interface (FLNG)";
    goto LABEL_7;
  }
  if ( (_DWORD)a3 == 1 && byte_1402339C3 < 0 )
  {
    v8 = L"client interface (FLNG)";
LABEL_7:
    McTemplateK0z_EtwWriteTransfer((__int64)MICROSOFT_TCPIP_PROVIDER_Context, (__int64)&TCPIP_MEMORY_FAILURES, a3, v8);
  }
LABEL_8:
  if ( (byte_1402339CD & 2) != 0 )
    McTemplateK0qqqq_EtwWriteTransfer(
      (__int64)MICROSOFT_TCPIP_PROVIDER_Context,
      (__int64)&TCPIP_FRAMING_INTERFACE_BIND_FAILURE,
      (__int64)&MICROSOFT_TCPIP_PROVIDER,
      a1,
      a2,
      v6,
      a4);
  ErrorLogEntry = (wchar_t *)IoAllocateErrorLogEntry(FlpDeviceObject, 0x50u);
  v10 = ErrorLogEntry;
  if ( ErrorLogEntry )
  {
    *((_DWORD *)ErrorLogEntry + 4) = v6;
    v11 = ErrorLogEntry + 24;
    *((_DWORD *)ErrorLogEntry + 3) = -1073737617;
    *((_DWORD *)ErrorLogEntry + 5) = a4;
    *((_DWORD *)ErrorLogEntry + 1) = 3145730;
    ErrorLogEntry[1] = 0;
    pszFormat = L"IPv4";
    ppszDestEnd = v11;
    if ( a2 != 2 )
      pszFormat = L"IPv6";
    RtlStringCchPrintfExW(v11, 0x10uLL, &ppszDestEnd, &pcchRemaining, 0x800u, pszFormat);
    LODWORD(v13) = a1;
    RtlStringCchPrintfExW(ppszDestEnd + 1, pcchRemaining - 1, &ppszDestEnd, &pcchRemaining, 0x800u, L"%lu", v13);
    IoWriteErrorLogEntry(v10);
  }
}
