/*
 * XREFs of WmipReadSMBiosSysInfo
 * Callers:
 *     WmiMatchSMBiosSysInfo
 * Callees:
 *     MiUnmapContiguousMemory
 *     WmipFindSMBiosStructure
 *     WmipGetSMBiosString
 *     WmipReleaseSmbiosLockShared
 */

__int64 WmipReadSMBiosSysInfo()
{
  NTSTATUS SMBiosString; // ebx
  int SMBiosStructure; // eax
  unsigned __int64 v2; // r14
  __int64 v3; // rdi
  const char *v4; // rbp
  unsigned int v6; // [rsp+40h] [rbp+8h] BYREF
  const char *v7; // [rsp+48h] [rbp+10h] BYREF
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF

  v8 = 0LL;
  v7 = 0LL;
  v6 = 0;
  if ( WmipSysInfoStringCached == 1 )
  {
    return 0;
  }
  else
  {
    SMBiosStructure = WmipFindSMBiosStructure(1, &v8, (PVOID *)&v7, &v6);
    v2 = v6;
    SMBiosString = SMBiosStructure;
    if ( SMBiosStructure >= 0 )
    {
      v3 = v8;
      v4 = &v7[v6 - 1];
      if ( *(_BYTE *)(v8 + 4) )
      {
        if ( *(_BYTE *)(v8 + 5) )
        {
          SMBiosString = WmipGetSMBiosString(v8, *(unsigned __int8 *)(v8 + 4), &v7[v6 - 1], &WmipSysInfoManufacturerStr);
          if ( SMBiosString >= 0 )
          {
            SMBiosString = WmipGetSMBiosString(v3, *(unsigned __int8 *)(v3 + 5), v4, &WmipSysInfoProductNameStr);
            if ( SMBiosString >= 0 )
            {
              WmipSysInfoStringCached = 1;
            }
          }
        }
      }
    }
    if ( v7 )
    {
      MiUnmapContiguousMemory((unsigned __int64)v7, v2, 1);
      WmipReleaseSmbiosLockShared();
    }
  }
  return (unsigned int)SMBiosString;
}
