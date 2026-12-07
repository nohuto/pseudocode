/*
 * XREFs of ??0?$SEMOBJ@$0BM@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 * Callers:
 *     ?cKernPairs@PFEOBJ@@QEAAKPEAPEBU_FD_KERNINGPAIR@@@Z
 *     ?pfdg@PFEOBJ@@QEAAPEAU_FD_GLYPHSET@@XZ
 *     ?vFreepfdg@PFEOBJ@@QEAAXXZ
 * Callees:
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 *__fastcall SEMOBJ<28>::SEMOBJ<28>(__int64 *a1, __int64 a2)
{
  __int64 v3; // rcx
  struct _GRETHREAD *v4; // rax
  unsigned __int64 v5; // r8
  struct _GRETHREAD *v6; // rbx
  __int64 v7; // rdx
  int v9; // ecx
  int v10; // eax

  v3 = *(_QWORD *)(a2 + 15520);
  *a1 = v3;
  GreAcquireSemaphoreInternal(v3);
  v4 = GreGetCurrentThreadCrossSessionCheck();
  v5 = 0LL;
  v6 = v4;
  if ( v4 )
  {
    v7 = *(_QWORD *)v4;
    if ( (*(_QWORD *)v4 & 0xFFFFFFFFF0000000uLL) != 0 && (v7 & 0x10000000) == 0 )
    {
      v9 = 37;
      do
      {
        v10 = v5;
        if ( !_bittest64(&v7, v5) )
        {
          v10 = v9;
        }
        ++v5;
        v9 = v10;
      }
      while ( v5 < 0x40 );
      if ( v10 > 28 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM((unsigned int)v10);
      }
    }
    *(_QWORD *)v6 |= 0x10000000uLL;
  }
  return a1;
}
