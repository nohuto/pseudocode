/*
 * XREFs of ?GetTypeFromExtension@@YAJPEBGPEAW4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x18045D9D0
 * Callers:
 *     ?GetTypeFromItem@@YAJPEAUIShellItem@@PEAW4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x18045DA7C (-GetTypeFromItem@@YAJPEAUIShellItem@@PEAW4DISC_IMAGE_TYPE_FLAGS@@@Z.c)
 *     ?GetTypeFromPath@@YAJPEBGPEAW4DISC_IMAGE_TYPE_FLAGS@@@Z @ 0x18045DB50 (-GetTypeFromPath@@YAJPEBGPEAW4DISC_IMAGE_TYPE_FLAGS@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetTypeFromExtension(const unsigned __int16 *a1, enum DISC_IMAGE_TYPE_FLAGS *a2)
{
  unsigned int v4; // edi

  v4 = 0;
  if ( (unsigned int)_o__wcsicmp(a1, L".iso") )
  {
    if ( (unsigned int)_o__wcsicmp(a1, L".img") )
    {
      if ( (unsigned int)_o__wcsicmp(a1, L".vhd") && (unsigned int)_o__wcsicmp(a1, L".vhdx") )
        return (unsigned int)-2147023266;
      else
        *(_DWORD *)a2 |= 4u;
    }
    else
    {
      *(_DWORD *)a2 |= 2u;
    }
  }
  else
  {
    *(_DWORD *)a2 |= 1u;
  }
  return v4;
}
