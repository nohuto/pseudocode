/*
 * XREFs of ??0?$SEMOBJ@$0CC@@@QEAA@PEAVEWNDOBJ@@@Z
 * Callers:
 *     ?vForceClientRgnUpdate@@YAXXZ
 *     ?vUpdateClientRgnOnSpriteOverlap@@YAXPEAVEWNDOBJ@@AEAVRGNOBJ@@@Z
 *     GreClientRgnUpdated
 *     GreDeleteWnd
 *     GreSetClientRgn
 * Callees:
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 *__fastcall SEMOBJ<34>::SEMOBJ<34>(__int64 *a1, __int64 a2)
{
  __int64 v3; // rcx
  struct _GRETHREAD *v4; // rax
  unsigned __int64 v5; // r8
  struct _GRETHREAD *v6; // rbx
  __int64 v7; // r9
  int v8; // ecx
  int v9; // eax

  v3 = *(_QWORD *)(a2 + 200);
  *a1 = v3;
  GreAcquireSemaphoreInternal(v3);
  v4 = GreGetCurrentThreadCrossSessionCheck();
  v5 = 0LL;
  v6 = v4;
  if ( v4 )
  {
    v7 = *(_QWORD *)v4;
    if ( (*(_QWORD *)v4 & 0xFFFFFFFC00000000uLL) != 0 && (*(_QWORD *)v4 & 0x400000000LL) == 0 )
    {
      v8 = 37;
      do
      {
        v9 = v5;
        if ( !_bittest64(&v7, v5) )
        {
          v9 = v8;
        }
        ++v5;
        v8 = v9;
      }
      while ( v5 < 0x40 );
      if ( v9 > 34 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM((unsigned int)v9);
      }
    }
    *(_QWORD *)v6 |= 0x400000000uLL;
  }
  return a1;
}
