/*
 * XREFs of ?GetCustomFlick@@YAHPEAUtagCUSTOM_FLICK@@@Z
 * Callers:
 *     ReadPointerDeviceSettingsFull
 * Callees:
 *     ?GetCustomFlickPath@@YAHAEBU_GUID@@PEAU_UNICODE_STRING@@@Z
 *     ?OpenDeviceCfgKey@@YAJKPEAGKPEAPEAXH@Z
 *     ?ReadPointerDeviceCfgStringSetting@@YAJPEAXPEBGPEAGK@Z
 */

_BOOL8 __fastcall GetCustomFlick(GUID *a1)
{
  int PointerDeviceCfgDWORDSetting; // ebx
  HANDLE v3; // rcx
  HANDLE v4; // rcx
  UNICODE_STRING Destination; // [rsp+30h] [rbp-30h] BYREF
  const WCHAR *v7; // [rsp+40h] [rbp-20h] BYREF
  __int64 v8; // [rsp+48h] [rbp-18h]
  const WCHAR *v9; // [rsp+50h] [rbp-10h] BYREF
  __int64 v10; // [rsp+58h] [rbp-8h]
  HANDLE Handle; // [rsp+70h] [rbp+10h] BYREF

  Destination = 0LL;
  Handle = 0LL;
  PointerDeviceCfgDWORDSetting = -1073741595;
  if ( (unsigned int)GetCustomFlickPath(a1, &Destination) )
  {
    Destination.Buffer[(unsigned __int64)Destination.Length >> 1] = 0;
    PointerDeviceCfgDWORDSetting = OpenDeviceCfgKey(Destination.MaximumLength, Destination.Buffer, 0x20019u, &Handle, 0);
    if ( PointerDeviceCfgDWORDSetting >= 0 )
    {
      v7 = L"ModifierKeys";
      v8 = 0LL;
      v9 = L"KeyCode";
      v10 = 0LL;
      PointerDeviceCfgDWORDSetting = ReadPointerDeviceCfgDWORDSetting((__int64)Handle, (__int64)&v7);
      if ( PointerDeviceCfgDWORDSetting >= 0 )
      {
        v3 = Handle;
        a1[1].Data1 = HIDWORD(v8);
        PointerDeviceCfgDWORDSetting = ReadPointerDeviceCfgDWORDSetting((__int64)v3, (__int64)&v9);
        if ( PointerDeviceCfgDWORDSetting >= 0 )
        {
          v4 = Handle;
          *(_DWORD *)&a1[1].Data2 = HIDWORD(v10);
          PointerDeviceCfgDWORDSetting = ReadPointerDeviceCfgStringSetting(
                                           v4,
                                           L"FriendlyName",
                                           (char *)&a1[1].Data4[4],
                                           0x104u);
        }
      }
    }
    if ( Handle )
    {
      ZwClose(Handle);
    }
    Win32FreePool(Destination.Buffer);
  }
  return PointerDeviceCfgDWORDSetting >= 0;
}
