/*
 * XREFs of ExpLicenseWatchInitWorker
 * Callers:
 *     ExpWatchProductTypeInitialization
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HvlQueryVsmConnection
 *     KeBugCheckEx
 */

__int64 ExpLicenseWatchInitWorker()
{
  __int64 v0; // rax
  __int64 v1; // rbx
  char VsmConnection; // al
  unsigned __int8 v3; // r11
  int v4; // ecx
  bool v5; // r10
  unsigned __int8 v6; // r8
  unsigned __int64 v7; // r9
  __int64 result; // rax

  _mm_lfence();
  v0 = *(_QWORD *)&KiProcessorBlock;
  v1 = *(_QWORD *)(*(_QWORD *)&KiProcessorBlock + 120LL);
  *(_QWORD *)(*(_QWORD *)&KiProcessorBlock + 120LL) = 0LL;
  *(_QWORD *)(v0 + 112) = 0LL;
  VsmConnection = HvlQueryVsmConnection(0LL);
  v5 = InitSafeBootMode != v4 && VsmConnection == 0;
  v6 = v4 + 1;
  v7 = __rdtsc() >> 3;
  result = 100 * ((unsigned int)v7 / 0x64);
  if ( (unsigned int)v7 % 0x64 <= 3 )
  {
    v6 = v5;
  }
  if ( !(v3 | v6) )
  {
    result = guard_dispatch_icall_no_overrides(v1);
    if ( (_DWORD)result != 1 )
    {
      KeBugCheckEx(0x9Au, 0x42424242uLL, 0xC000026AuLL, 0LL, 0LL);
    }
  }
  return result;
}
