/*
 * XREFs of ??0?$SEMOBJ@$0P@@@QEAA@PEAVRFONT@@@Z
 * Callers:
 *     ?GrepGetGlyphOutline@@YAKAEAVUDCOBJ@@GIPEAU_GLYPHMETRICS@@KPEAXPEAU_MAT2@@HW4EntryPoint@RFONTOBJ@@@Z
 *     ?wpgdGetLinkMetricsPlus@RFONTOBJ@@QEAAPEAU_GLYPHDATA@@AEAVUDCOBJ@@PEAVESTROBJ@@PEBG2KPEAHH@Z
 * Callees:
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 *__fastcall SEMOBJ<15>::SEMOBJ<15>(__int64 *a1, __int64 a2)
{
  __int64 v3; // rcx
  struct _GRETHREAD *v4; // rax
  struct _GRETHREAD *v5; // rbx
  __int64 v6; // rdx
  char v7; // cl
  unsigned __int64 v9; // rcx
  int v10; // r8d
  int v11; // eax

  v3 = *(_QWORD *)(a2 + 856);
  *a1 = v3;
  GreAcquireSemaphoreInternal(v3);
  v4 = GreGetCurrentThreadCrossSessionCheck();
  v5 = v4;
  if ( v4 )
  {
    v6 = *(_QWORD *)v4;
    if ( (*(_QWORD *)v4 & 0xFFFFFFFFFFFF8000uLL) != 0 && (v6 & 0x8000) == 0 )
    {
      v9 = 0LL;
      v10 = 37;
      do
      {
        v11 = v9;
        if ( !_bittest64(&v6, v9) )
        {
          v11 = v10;
        }
        ++v9;
        v10 = v11;
      }
      while ( v9 < 0x40 );
      if ( v11 > 15 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(v9, v6, (unsigned int)v11);
      }
    }
    v7 = *((_BYTE *)v5 + 23);
    *((_BYTE *)v5 + 23) = v7 + 1;
    if ( !v7 )
    {
      *(_QWORD *)v5 |= 0x8000uLL;
    }
  }
  return a1;
}
