/*
 * XREFs of USBPORT_GetCachedRegistryKeyValueForPdo @ 0x180033620
 * Callers:
 *     USBPORTSVC_GetMiniportRegistryKeyValue @ 0x180032F60 (USBPORTSVC_GetMiniportRegistryKeyValue.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     USBPORT_AddCachedRegistryKey @ 0x180032FE4 (USBPORT_AddCachedRegistryKey.c)
 *     USBPORT_GetCahceEntry @ 0x180033734 (USBPORT_GetCahceEntry.c)
 *     USBPORT_GetRegistryKeyValueForPdo @ 0x180033A68 (USBPORT_GetRegistryKeyValueForPdo.c)
 *     memmove @ 0x180044440 (memmove.c)
 */

__int64 __fastcall USBPORT_GetCachedRegistryKeyValueForPdo(
        __int64 a1,
        __int64 a2,
        char a3,
        const void *a4,
        unsigned int a5,
        void *a6,
        unsigned int a7)
{
  int *v7; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  int RegistryKeyValueForPdo; // edi
  __int64 CahceEntry; // rax
  unsigned int v18; // ebx
  unsigned int v19; // ecx

  v7 = *(int **)(a1 + 64);
  USBPORT_AssertSig((ULONG_PTR)v7, *v7, 0x4F444648u);
  if ( (v7[332] & 0x2000) != 0 )
  {
    LOBYTE(v14) = a3;
    RegistryKeyValueForPdo = USBPORT_GetRegistryKeyValueForPdo(v13, a2, v14, a4, a5, a6, a7);
    if ( RegistryKeyValueForPdo >= 0 )
      USBPORT_AddCachedRegistryKey(a1, a3, a4, a5, a6, a7);
    return (unsigned int)RegistryKeyValueForPdo;
  }
  else
  {
    LOBYTE(v12) = a3;
    CahceEntry = USBPORT_GetCahceEntry(a1, v12, a4, a5);
    v18 = 0;
    if ( CahceEntry )
    {
      v19 = *(_DWORD *)(CahceEntry + 28);
      if ( v19 > a7 )
        return (unsigned int)-1073741789;
      else
        memmove(a6, *(const void **)(CahceEntry + 32), v19);
    }
    else
    {
      return (unsigned int)-1073741772;
    }
    return v18;
  }
}
