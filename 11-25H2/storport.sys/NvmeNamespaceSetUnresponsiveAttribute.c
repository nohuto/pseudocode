/*
 * XREFs of NvmeNamespaceSetUnresponsiveAttribute
 * Callers:
 *     NvmeNamespaceAttributeManagementIoctl
 * Callees:
 *     NvmeControllerResetRecovery
 *     StorEtwNvmeNamespaceEvent
 *     StorpTelemetryMarkNamespaceUnresponsive
 */

__int64 __fastcall NvmeNamespaceSetUnresponsiveAttribute(__int64 a1)
{
  int v1; // eax
  int *v2; // rdi
  wchar_t *Buffer; // rdx
  UNICODE_STRING v6; // [rsp+A0h] [rbp-18h] BYREF

  v1 = *(_DWORD *)(a1 + 112);
  v2 = *(int **)(a1 + 16);
  v6 = 0LL;
  if ( (v1 & 0x200) == 0 )
  {
    RtlStringFromGUID((const GUID *const)(a1 + 160), &v6);
    Buffer = (wchar_t *)&word_140155038;
    if ( v6.Buffer )
    {
      Buffer = v6.Buffer;
    }
    StorEtwNvmeNamespaceEvent(
      a1,
      1,
      4,
      (__int64)L"NVMe namespace clear unresponsive",
      Buffer,
      0,
      (void *)&word_140155038,
      0,
      (void *)&word_140155038,
      0,
      (void *)&word_140155038,
      0,
      (void *)&word_140155038,
      0,
      (void *)&word_140155038,
      0,
      (void *)&word_140155038,
      0,
      (void *)&word_140155038,
      0);
    StorpTelemetryMarkNamespaceUnresponsive(a1);
    *(_QWORD *)(a1 + 112) |= 0x200uLL;
    NvmeControllerResetRecovery(v2, 7);
  }
  return 0LL;
}
