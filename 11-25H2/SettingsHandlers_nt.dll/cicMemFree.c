/*
 * XREFs of ?cicMemFree@@YAXPEAX@Z
 * Callers:
 *     ??_G?$CStructArray@Utag_SKEYBOARDTOINSTALLITEM@@@@UEAAPEAXI@Z
 * Callees:
 *     <none>
 */

void __fastcall cicMemFree(void *a1)
{
  if ( a1 )
  {
    LocalFree(a1);
  }
}
