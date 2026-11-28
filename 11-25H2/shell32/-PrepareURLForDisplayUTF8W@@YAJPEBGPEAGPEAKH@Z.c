/*
 * XREFs of ?PrepareURLForDisplayUTF8W@@YAJPEBGPEAGPEAKH@Z @ 0x18053DE90
 * Callers:
 *     <none>
 * Callees:
 *     SHCleanupUrlForDisplay @ 0x18002303C (SHCleanupUrlForDisplay.c)
 *     ?PrepareStringForDisplayUTF8W@@YAJPEBGPEAGPEAKHI@Z @ 0x18053DD1C (-PrepareStringForDisplayUTF8W@@YAJPEBGPEAGPEAKHI@Z.c)
 */

__int64 __fastcall PrepareURLForDisplayUTF8W(WCHAR *a1, unsigned __int16 *a2, unsigned int *a3, int a4)
{
  int v6; // ebx

  v6 = PrepareStringForDisplayUTF8W(a1, a2, a3, a4);
  if ( v6 >= 0 )
    SHCleanupUrlForDisplay((char *)a2, *a3);
  return (unsigned int)v6;
}
