/*
 * XREFs of NtfsBugcheckExceptionFilter @ 0x14004D590
 * Callers:
 *     NtfsReleaseVcbCheckDelete @ 0x1400129F4 (NtfsReleaseVcbCheckDelete.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateU0q_EtwWriteTransfer @ 0x14002DD50 (McTemplateU0q_EtwWriteTransfer.c)
 */

void __fastcall __noreturn NtfsBugcheckExceptionFilter(__int64 a1, ULONG_PTR *a2)
{
  unsigned int v4; // ebx

  v4 = *(_DWORD *)*a2;
  if ( NtfsStatusDebugFlags
    && v4 != 294
    && v4
    && v4 - 298 > 1
    && v4 < 0xFFFFFFED
    && v4 != -1073741608
    && v4 != -1073741802
    && v4 != -1073741807
    && v4 + 2147483643 > 1
    && v4 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v4, 0x19097Fu);
  }
  if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
    && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x800) != 0 )
  {
    McTemplateU0q_EtwWriteTransfer(a1, (__int64)&ntfsdata_c2433, v4);
  }
  KeBugCheckEx(0x24u, 0xB60019098AuLL, *a2, a2[1], *(_QWORD *)(*a2 + 16));
}
