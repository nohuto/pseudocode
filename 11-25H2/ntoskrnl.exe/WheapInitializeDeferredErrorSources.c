/*
 * XREFs of WheapInitializeDeferredErrorSources
 * Callers:
 *     WheaConfigureErrorSource
 * Callees:
 *     WheapCallErrorSourceInitialize
 *     WheapInitializeErrorSource
 */

__int64 __fastcall WheapInitializeDeferredErrorSources(int a1)
{
  int v1; // edi
  __int64 i; // rbx

  v1 = 0;
  for ( i = qword_140EEF1A8; v1 < dword_140EEF19C; ++v1 )
  {
    if ( *(_DWORD *)(i + 104) == a1
      && *(_BYTE *)(i + 88)
      && *(_DWORD *)(i + 108) == 1
      && (int)WheapInitializeErrorSource(i) >= 0 )
    {
      *(_DWORD *)(i + 108) = 2;
      if ( (int)WheapCallErrorSourceInitialize(i, 1u) >= 0 )
      {
        *(_BYTE *)(i + 88) = 0;
      }
      else
      {
        *(_DWORD *)(i + 108) = 1;
      }
    }
    i = *(_QWORD *)i;
  }
  return 0LL;
}
