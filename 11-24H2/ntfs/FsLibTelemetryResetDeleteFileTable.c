/*
 * XREFs of FsLibTelemetryResetDeleteFileTable @ 0x1400BCCBC
 * Callers:
 *     FsLibTelemetrySummarizeDeleteFileTable @ 0x1402816B8 (FsLibTelemetrySummarizeDeleteFileTable.c)
 * Callees:
 *     memset @ 0x14005AFC0 (memset.c)
 */

void *__fastcall FsLibTelemetryResetDeleteFileTable(__int64 a1)
{
  void *v2; // rcx
  void *result; // rax

  if ( a1 )
  {
    v2 = *(void **)a1;
    if ( v2 )
    {
      result = memset(v2, 0, 0x640uLL);
      *(_DWORD *)(a1 + 36) = 0;
      *(_DWORD *)(a1 + 8) = 0;
      *(_DWORD *)(a1 + 12) = 0;
      *(_DWORD *)(a1 + 16) = 0;
      *(_DWORD *)(a1 + 20) = 0;
      *(_DWORD *)(a1 + 24) = 0;
      *(_DWORD *)(a1 + 28) = 0;
      *(_DWORD *)(a1 + 32) = 0;
    }
  }
  return result;
}
