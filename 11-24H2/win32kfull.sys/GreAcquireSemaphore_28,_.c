/*
 * XREFs of ??$GreAcquireSemaphore@$0BM@$$V@@YAXAEAUGLOBALS@Font@Gre@@@Z
 * Callers:
 *     ?cKernPairs@PFEOBJ@@QEAAKPEAPEBU_FD_KERNINGPAIR@@@Z
 *     ?pfdg@PFEOBJ@@QEAAPEAU_FD_GLYPHSET@@XZ
 * Callees:
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

void __fastcall GreAcquireSemaphore<28,>(__int64 a1)
{
  __int64 v1; // rbx
  __int64 *v2; // rax
  unsigned __int64 v3; // rdx
  __int64 *v4; // rbx
  __int64 v5; // rcx
  int v6; // r8d
  int v7; // eax

  v1 = *(_QWORD *)(a1 + 15520);
  EtwTraceGreLockAcquireSemaphoreExclusive((__int64)L"GlyphSet", v1, 0LL);
  GreAcquireSemaphoreInternal(v1);
  v2 = (__int64 *)GreGetCurrentThreadCrossSessionCheck();
  v3 = 0LL;
  v4 = v2;
  if ( v2 )
  {
    v5 = *v2;
    if ( (*v2 & 0xFFFFFFFFF0000000uLL) != 0 && (v5 & 0x10000000) == 0 )
    {
      v6 = 37;
      do
      {
        v7 = v3;
        if ( !_bittest64(&v5, v3) )
        {
          v7 = v6;
        }
        ++v3;
        v6 = v7;
      }
      while ( v3 < 0x40 );
      if ( v7 > 28 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(v5, v3, (unsigned int)v7);
      }
    }
    *v4 |= 0x10000000uLL;
  }
}
