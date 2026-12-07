/*
 * XREFs of ??3@YAXPEAX@Z
 * Callers:
 *     ??_GCSidebandDevice@@UEAAPEAXI@Z
 *     ??_GCUnknown@@UEAAPEAXI@Z
 *     ?RemoveFileFromOpenHandles@CSidebandDevice@@AEAAJPEAU_FILE_OBJECT@@@Z
 * Callees:
 *     <none>
 */

void __fastcall operator delete(void *a1)
{
  if ( a1 )
  {
    ExFreePool(a1);
  }
}
