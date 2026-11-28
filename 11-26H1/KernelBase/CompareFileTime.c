/*
 * XREFs of CompareFileTime @ 0x1800C71E0
 * Callers:
 *     ?IsValidOverride@StateFileTime@@SA_NAEBU_FILETIME@@@Z @ 0x18014B4C8 (-IsValidOverride@StateFileTime@@SA_NAEBU_FILETIME@@@Z.c)
 *     ?IsInRange@StateFileTime@@SA_NAEBU_FILETIME@@00@Z @ 0x18014C0C8 (-IsInRange@StateFileTime@@SA_NAEBU_FILETIME@@00@Z.c)
 *     ?IsValidRange@StateFileTime@@SA_NAEBU_FILETIME@@0@Z @ 0x18014C10C (-IsValidRange@StateFileTime@@SA_NAEBU_FILETIME@@0@Z.c)
 * Callees:
 *     <none>
 */

LONG __stdcall CompareFileTime(const FILETIME *lpFileTime1, const FILETIME *lpFileTime2)
{
  if ( *(_QWORD *)lpFileTime1 < *(_QWORD *)lpFileTime2 )
    return -1;
  else
    return *(_QWORD *)lpFileTime1 > *(_QWORD *)lpFileTime2;
}
