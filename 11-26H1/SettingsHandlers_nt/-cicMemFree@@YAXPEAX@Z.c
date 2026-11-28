/*
 * XREFs of ?cicMemFree@@YAXPEAX@Z @ 0x180264E98
 * Callers:
 *     ??_G?$CStructArray@Utag_SKEYBOARDTOINSTALLITEM@@@@UEAAPEAXI@Z @ 0x180264940 (--_G-$CStructArray@Utag_SKEYBOARDTOINSTALLITEM@@@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall cicMemFree(void *a1)
{
  if ( a1 )
    LocalFree(a1);
}
