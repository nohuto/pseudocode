/*
 * XREFs of GetUSB3DiskSpeedDisplayInformation @ 0x180594070
 * Callers:
 *     ?_DisplayUSB3Info@CMetadataExtractorWorkItem@@AEAAXPEAVDUIXmlParser@DirectUI@@@Z @ 0x180358CF8 (-_DisplayUSB3Info@CMetadataExtractorWorkItem@@AEAAXPEAVDUIXmlParser@DirectUI@@@Z.c)
 * Callees:
 *     ?IsVolumeOnUSBDisk@@YAKGPEAE@Z @ 0x180593F2C (-IsVolumeOnUSBDisk@@YAKGPEAE@Z.c)
 *     GetUSBDiskSpeedInformation @ 0x180594120 (GetUSBDiskSpeedInformation.c)
 *     IsDiskExternal @ 0x1805943A8 (IsDiskExternal.c)
 *     ?TranslateDriveLetterToDiskNumber@@YAKGPEAK@Z @ 0x1805947E8 (-TranslateDriveLetterToDiskNumber@@YAKGPEAK@Z.c)
 *     SystemHasXhciControllers @ 0x180594BE0 (SystemHasXhciControllers.c)
 */

unsigned int __fastcall GetUSB3DiskSpeedDisplayInformation(unsigned __int16 a1, _DWORD *a2)
{
  unsigned int result; // eax
  unsigned int v5; // [rsp+20h] [rbp-10h] BYREF
  __int64 v6; // [rsp+28h] [rbp-8h]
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
    return 0;
  result = TranslateDriveLetterToDiskNumber(a1, &v5);
  if ( !result )
  {
    result = IsDiskExternal(v5, &v8);
    if ( !result )
    {
      if ( v8 )
      {
        result = GetUSBDiskSpeedInformation(v5);
        if ( !result )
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
              if ( !result )
              {
                if ( v9 )
                  *a2 = 1;
              }
            }
          }
        }
      }
    }
  }
  return result;
}
