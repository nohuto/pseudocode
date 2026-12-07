/*
 * XREFs of ?ElevationRequiredForTypes@@YA_NW4DISC_IMAGE_TYPE_FLAGS@@@Z
 * Callers:
 *     ?EjectDiscImageWithElevation@@YAJPEBGPEAUHWND__@@@Z
 *     ?MountThreadProc@@YAKPEAX@Z
 *     MountCheckedImages
 * Callees:
 *     ?ElevationRequired@@YA_NXZ
 */

char __fastcall ElevationRequiredForTypes(char a1)
{
  char result; // al

  if ( (a1 & 4) != 0 )
  {
    return 1;
  }
  result = 0;
  if ( (a1 & 3) != 0 )
  {
    return ElevationRequired();
  }
  return result;
}
