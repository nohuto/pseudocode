/*
 * XREFs of BiGetFirmwareType
 * Callers:
 *     BcdGetSystemStorePath
 *     BiExportStoreAlterationsToFirmware
 *     BiIsLinkedToFirmwareVariable
 *     BiOpenSystemStore
 * Callees:
 *     __security_check_cookie
 *     ZwQuerySystemInformation
 */

__int64 __fastcall BiGetFirmwareType(_QWORD *a1)
{
  unsigned int v2; // ebx
  __int128 SystemInformation; // [rsp+20h] [rbp-38h] BYREF
  __int128 v5; // [rsp+30h] [rbp-28h]

  SystemInformation = 0LL;
  v5 = 0LL;
  if ( byte_140EF0098 )
  {
    v2 = dword_140E0EFB8;
  }
  else
  {
    v2 = 1;
    if ( ZwQuerySystemInformation(SystemBootEnvironmentInformation, &SystemInformation, 0x20u, 0LL) >= 0 )
    {
      v2 = 0;
      qword_140E62238 = *((_QWORD *)&v5 + 1);
      if ( (int)v5 < 3 )
      {
        v2 = v5;
      }
    }
    dword_140E0EFB8 = v2;
    byte_140EF0098 = 1;
  }
  if ( a1 )
  {
    *a1 = qword_140E62238;
  }
  return v2;
}
