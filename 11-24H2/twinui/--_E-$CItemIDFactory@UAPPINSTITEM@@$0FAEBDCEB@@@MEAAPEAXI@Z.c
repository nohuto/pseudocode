/*
 * XREFs of ??_E?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@MEAAPEAXI@Z @ 0x180283630
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180111460 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@MEAA@XZ @ 0x180283460 (--1-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@MEAA@XZ.c)
 */

_QWORD *__fastcall CItemIDFactory<APPINSTITEM,1346449985>::`vector deleting destructor'(_QWORD *a1, char a2)
{
  CItemIDFactory<APPINSTITEM,1346449985>::~CItemIDFactory<APPINSTITEM,1346449985>(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1, (const struct std::nothrow_t *)0x10);
  return a1;
}
