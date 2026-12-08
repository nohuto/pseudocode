/*
 * XREFs of PpRegStateReadCreateClassCreationSettings
 * Callers:
 *     IoDevObjCreateDeviceSecure
 * Callees:
 *     CmRegUtilOpenExistingWstrKey
 *     CmRegUtilUcValueSetUcString
 *     CmRegUtilWstrValueSetWstrString
 *     PiRegStateOpenClassKey
 *     PiRegStateReadStackCreationSettingsFromKey
 *     WdmlibRtlInitUnicodeStringEx
 */

NTSTATUS __fastcall PpRegStateReadCreateClassCreationSettings(unsigned int *a1, PDRIVER_OBJECT a2, __int64 a3)
{
  NTSTATUS result; // eax
  NTSTATUS inited; // ebx
  NTSTATUS StackCreationSettingsFromKey; // eax
  void *v8; // rcx
  HANDLE v9; // rdi
  unsigned __int16 *v10; // r9
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF
  ULONG v12; // [rsp+60h] [rbp+20h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp+28h] BYREF

  *(_DWORD *)a3 = 0;
  *(_QWORD *)(a3 + 8) = 0LL;
  *(_DWORD *)(a3 + 4) = 0;
  *(_DWORD *)(a3 + 16) = 0;
  *(_DWORD *)(a3 + 20) = 0;
  v12 = 0;
  Handle = 0LL;
  *(_QWORD *)&DestinationString.Length = 0LL;
  result = PiRegStateOpenClassKey(a1, (__int64)a2, 1, &v12, &Handle);
  if ( result >= 0 )
  {
    if ( v12 == 2 )
    {
      inited = CmRegUtilOpenExistingWstrKey((__int64)Handle, L"Properties", 131097LL, (HANDLE *)&DestinationString);
      ZwClose(Handle);
      if ( inited < 0 )
      {
        if ( inited == STATUS_OBJECT_NAME_NOT_FOUND )
        {
          return 0;
        }
        return inited;
      }
      StackCreationSettingsFromKey = PiRegStateReadStackCreationSettingsFromKey(
                                       *(HANDLE *)&DestinationString.Length,
                                       a3);
      v8 = *(void **)&DestinationString.Length;
      inited = StackCreationSettingsFromKey;
    }
    else
    {
      v9 = Handle;
      if ( a2->DriverExtension == (_DRIVER_EXTENSION *)-24LL )
      {
        inited = STATUS_INSUFFICIENT_RESOURCES;
      }
      else
      {
        DestinationString = 0LL;
        inited = WdmlibRtlInitUnicodeStringEx(&DestinationString, L"Class");
        if ( inited >= 0 )
        {
          inited = CmRegUtilUcValueSetUcString(v9, &DestinationString, v10);
          if ( inited >= 0 )
          {
            v12 = 49;
            inited = CmRegUtilWstrValueSetWstrString((__int64)v9, (__int64)L"NoDisplayClass", (const WCHAR *)&v12);
            if ( inited >= 0 )
            {
              inited = CmRegUtilWstrValueSetWstrString((__int64)v9, (__int64)L"NoUseClass", (const WCHAR *)&v12);
            }
          }
        }
      }
      v8 = v9;
    }
    ZwClose(v8);
    return inited;
  }
  return result;
}
