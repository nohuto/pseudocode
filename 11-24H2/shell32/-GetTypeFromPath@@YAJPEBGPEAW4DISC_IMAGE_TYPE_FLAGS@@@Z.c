/*
 * XREFs of ?GetTypeFromPath@@YAJPEBGPEAW4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x180451B10
 * Callers:
 *     ?GetDiskInformation@@YAJPEAXPEAUDISK_INFORMATION@@@Z @ 0x1801DBB68 (-GetDiskInformation@@YAJPEAXPEAUDISK_INFORMATION@@@Z.c)
 *     ?EjectByPath@CElevatableDiscImageMount@@UEAAJPEBG@Z @ 0x180450B90 (-EjectByPath@CElevatableDiscImageMount@@UEAAJPEBG@Z.c)
 *     ?EjectDiscImageWithElevation@@YAJPEBGPEAUHWND__@@@Z @ 0x180450CB4 (-EjectDiscImageWithElevation@@YAJPEBGPEAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetTypeFromPath(const unsigned __int16 *a1, enum DISC_IMAGE_TYPE_FLAGS *a2)
{
  const unsigned __int16 *ExtensionW; // rax

  ExtensionW = PathFindExtensionW(a1);
  return GetTypeFromExtension(ExtensionW, a2);
}
