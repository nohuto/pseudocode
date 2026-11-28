/*
 * XREFs of EnumFindResource @ 0x180093928
 * Callers:
 *     EnumResourceNamesInternal @ 0x180091C10 (EnumResourceNamesInternal.c)
 *     EnumResourceLanguagesInternal @ 0x180093B20 (EnumResourceLanguagesInternal.c)
 * Callees:
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

NTSTATUS __fastcall EnumFindResource(
        PVOID DllHandle,
        ULONG_PTR a2,
        ULONG_PTR a3,
        unsigned __int16 a4,
        __int16 a5,
        PIMAGE_RESOURCE_DATA_ENTRY *ResourceDataEntry)
{
  ULONG v6; // eax
  _LDR_RESOURCE_INFO ResourceInfo; // [rsp+50h] [rbp-28h] BYREF

  v6 = 0;
  if ( !DllHandle || !ResourceDataEntry )
    return -1073741811;
  if ( (a5 & 0x700) != 0 )
  {
    if ( (a5 & 8) != 0 )
    {
      return LdrResFindResourceDirectory(DllHandle, a2, a3, ResourceDataEntry, 0LL, 0LL, 16);
    }
    else
    {
      if ( (a5 & 0x100) == 0 )
      {
        ResourceInfo.Type = a2;
        if ( (a5 & 0x200) != 0 )
        {
          v6 = 1;
        }
        else
        {
          ResourceInfo.Name = a3;
          v6 = 2;
        }
      }
      return LdrFindResourceEx_U(0x12u, DllHandle, &ResourceInfo, v6, ResourceDataEntry);
    }
  }
  else if ( (a5 & 8) != 0 )
  {
    return LdrResFindResource(DllHandle, a2, a3, a4, ResourceDataEntry, 0LL, 0LL, 0LL, 20);
  }
  else
  {
    ResourceInfo.Type = a2;
    ResourceInfo.Name = a3;
    ResourceInfo.Language = a4;
    return LdrFindResourceEx_U(0x14u, DllHandle, &ResourceInfo, 3u, ResourceDataEntry);
  }
}
