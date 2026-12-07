/*
 * XREFs of ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 * Callers:
 *     ?Allocate@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 *     ?AllocatePagedLookasideList@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_KIII@Z
 *     ?AllocateRegion@RGNMEMOBJ@@SAPEAVREGION@@K@Z
 *     ?QueryPoolSize@CLeakTrackingAllocator@NSInstrumentation@@QEAA_KPEAXI@Z
 *     ?vInitialize@RGNMEMOBJ@@QEAAXK@Z
 *     ?Win32AllocPoolImpl@@YAPEAX_K0K@Z
 *     AllocFreeTmpBuffer
 *     AllocThreadBufferWithTag
 *     DrvEnumDisplayDevices
 *     EngAllocMem
 *     NSInstrumentation::CLeakTrackingAllocator::AllocateCommon__lambda_0557cbb2832d1680ca92e9237d413628___
 *     NSInstrumentation::CLeakTrackingAllocator::AllocateCommon__lambda_70f2a9c1e788ab7a3937d193d982bb8e___
 *     PALLOCNOZ
 *     Win32AllocPool
 * Callees:
 *     <none>
 */

char __fastcall NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(
        NSInstrumentation::CLeakTrackingAllocator *this,
        int a2,
        unsigned __int64 *a3)
{
  unsigned __int64 v4; // r9
  unsigned __int64 v5; // rax
  _DWORD *v6; // rcx

  if ( (a2 & *((_DWORD *)this + 20)) == a2 )
  {
    v4 = *((unsigned int *)this + 21);
    v5 = 0LL;
    v6 = (_DWORD *)((char *)this + 48);
    while ( v5 < v4 )
    {
      if ( *v6 == a2 )
      {
        *a3 = v5;
        return 1;
      }
      ++v5;
      ++v6;
    }
  }
  return 0;
}
