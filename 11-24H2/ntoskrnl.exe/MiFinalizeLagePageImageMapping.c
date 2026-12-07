/*
 * XREFs of MiFinalizeLagePageImageMapping
 * Callers:
 *     MiMapViewOfSection
 * Callees:
 *     memmove
 *     MiMapViewOfImageSection
 *     MiUnmapViewOfSection
 */

__int64 __fastcall MiFinalizeLagePageImageMapping(
        __int64 a1,
        __int64 a2,
        void *a3,
        _QWORD *a4,
        __int64 a5,
        int a6,
        int a7)
{
  int v9; // edi
  void *Src; // [rsp+40h] [rbp-18h] BYREF

  Src = 0LL;
  v9 = MiMapViewOfImageSection(a1, a2, (unsigned __int64 *)&Src, a4, a5, a6, a7, 16);
  if ( v9 >= 0 )
  {
    memmove(a3, Src, *(_QWORD *)(a2 + 24));
  }
  if ( Src )
  {
    MiUnmapViewOfSection(*(PRKPROCESS *)(a2 + 88), (__int64)Src, 0, 0);
  }
  return (unsigned int)v9;
}
