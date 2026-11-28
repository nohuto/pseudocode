/*
 * XREFs of ?cicMemFree@@YAXPEAX@Z @ 0x1802BA51C
 * Callers:
 *     ??_G?$CStructArray@Utag_SKEYBOARDTOINSTALLITEM@@@@UEAAPEAXI@Z @ 0x1802B9FC0 (--_G-$CStructArray@Utag_SKEYBOARDTOINSTALLITEM@@@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall cicMemFree(void *a1)
{
  if ( a1 )
    LocalFree(a1);
}
