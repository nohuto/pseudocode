/*
 * XREFs of ?DelayAllocateTLS_AllocateInternal@@YAXPEAKPEBG@Z
 * Callers:
 *     ?DelayAllocateTLS@@YAJPEAKPEBG@Z
 * Callees:
 *     ??$Allocated@AEAPEBG@DelayAllocateTLSTelemetry@@SAXAEAPEBG@Z
 */

void __fastcall DelayAllocateTLS_AllocateInternal(unsigned int *a1, const unsigned __int16 *a2)
{
  DWORD v3; // ecx
  const WCHAR *v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = a2;
  v3 = TlsAlloc();
  if ( v3 != -1 )
  {
    if ( _InterlockedCompareExchange((volatile signed __int32 *)a1, v3, -1) == -1 )
    {
      DelayAllocateTLSTelemetry::Allocated<unsigned short const * &>(&v4);
    }
    else
    {
      TlsFree(v3);
    }
  }
}
