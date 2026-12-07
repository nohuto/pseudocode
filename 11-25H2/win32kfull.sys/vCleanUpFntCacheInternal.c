/*
 * XREFs of ?vCleanUpFntCacheInternal@@YAXXZ
 * Callers:
 *     ?vCleanUpFntCache@@YAXXZ
 *     EngCloseFNTCache
 *     InitFNTCache
 * Callees:
 *     vUnmapFontCacheFile
 */

void __fastcall vCleanUpFntCacheInternal(__int64 a1, __int64 a2)
{
  __int64 v2; // rdx
  __int64 v3; // rbx
  void *v4; // rcx
  _QWORD *v5; // rax
  void *v6; // rcx

  v3 = *(_QWORD *)(W32GetSessionState(a1, a2) + 96);
  v4 = *(void **)(v3 + 19616);
  if ( v4 )
  {
    ZwClose(v4);
    *(_QWORD *)(v3 + 19616) = 0LL;
  }
  v5 = *(_QWORD **)(v3 + 19600);
  if ( v5 )
  {
    if ( *v5 )
    {
      vUnmapFontCacheFile((__int64)v4, v2);
    }
    v6 = *(void **)(*(_QWORD *)(v3 + 19600) + 96LL);
    if ( v6 )
    {
      ZwClose(v6);
      *(_QWORD *)(*(_QWORD *)(v3 + 19600) + 96LL) = 0LL;
    }
    Win32FreePool(*(void **)(v3 + 19600));
    *(_QWORD *)(v3 + 19600) = 0LL;
  }
  *(_DWORD *)(v3 + 19592) = 0;
  *(_BYTE *)(v3 + 19612) = 1;
}
