/*
 * XREFs of GetUSB3DiskSpeedDisplayInformation
 * Callers:
 *     ?_DisplayUSB3Info@CMetadataExtractorWorkItem@@AEAAXPEAVDUIXmlParser@DirectUI@@@Z
 * Callees:
 *     ?IsVolumeOnUSBDisk@@YAKGPEAE@Z
 *     ?TranslateDriveLetterToDiskNumber@@YAKGPEAK@Z
 *     GetUSBDiskSpeedInformation
 *     IsDiskExternal
 *     SystemHasXhciControllers
 */

__int64 __fastcall GetUSB3DiskSpeedDisplayInformation(unsigned __int16 a1, _DWORD *a2)
{
  __int64 result; // rax
  unsigned int v5; // [rsp+20h] [rbp-10h] BYREF
  __int64 v6; // [rsp+28h] [rbp-8h] BYREF
  unsigned __int8 v7; // [rsp+58h] [rbp+28h] BYREF
  unsigned __int8 v8; // [rsp+60h] [rbp+30h] BYREF
  char v9; // [rsp+68h] [rbp+38h] BYREF

  *a2 = 0;
  v5 = 0;
  v6 = 0LL;
  v8 = 0;
  v9 = 0;
  v7 = 0;
  if ( (unsigned int)IsVolumeOnUSBDisk(a1, (bool *)&v7) || !v7 )
  {
    return 0LL;
  }
  result = TranslateDriveLetterToDiskNumber(a1, &v5);
  if ( !(_DWORD)result )
  {
    result = IsDiskExternal(v5, &v8);
    if ( !(_DWORD)result )
    {
      if ( v8 )
      {
        result = GetUSBDiskSpeedInformation(v5, (__int64)&v6);
        if ( !(_DWORD)result )
        {
          if ( (_BYTE)v6 )
          {
            if ( HIDWORD(v6) == 3 )
            {
              *a2 = 2;
            }
            else
            {
              result = SystemHasXhciControllers(&v9);
              if ( !(_DWORD)result )
              {
                if ( v9 )
                {
                  *a2 = 1;
                }
              }
            }
          }
        }
      }
    }
  }
  return result;
}
