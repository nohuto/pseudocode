/*
 * XREFs of ?ndisIsNetSetupV2Interface@@YA_NAEBU_UNICODE_STRING@@@Z
 * Callers:
 *     ?ndisCheckIfDeviceNeedsPseudoMigration@@YAJAEAVKRegKey@@AEAV?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@AEA_N@Z
 * Callees:
 *     ?RtlStringCchPrintfW@@YAJPEA_W_KPEB_WZZ
 *     __security_check_cookie
 *     memset
 */

char __fastcall ndisIsNetSetupV2Interface(const struct _UNICODE_STRING *a1)
{
  wchar_t *v2; // rax
  __int64 v3; // rcx
  int v4; // eax
  HANDLE KeyHandle; // [rsp+20h] [rbp-268h] BYREF
  __int128 v7; // [rsp+28h] [rbp-260h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+38h] [rbp-250h] BYREF
  wchar_t v9[256]; // [rsp+70h] [rbp-218h] BYREF

  memset(v9, 0, 0x100uLL);
  if ( (int)RtlStringCchPrintfW(
              v9,
              256LL,
              L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\NetworkSetup2\\Interfaces\\%wZ",
              a1) < 0 )
  {
    return 0;
  }
  v2 = v9;
  v7 = 0LL;
  v3 = 0x7FFFLL;
  do
  {
    if ( !*v2 )
    {
      break;
    }
    ++v2;
    --v3;
  }
  while ( v3 );
  v4 = -1073741811;
  if ( v3 )
  {
    v4 = 0;
    *((_QWORD *)&v7 + 1) = v9;
    LOWORD(v7) = 2 * (0x7FFF - v3);
    WORD1(v7) = v7 + 2;
  }
  if ( v4 < 0 )
  {
    return 0;
  }
  KeyHandle = 0LL;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&v7;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( ZwOpenKey(&KeyHandle, KEY_QUERY_VALUE, &ObjectAttributes) < 0 )
  {
    if ( KeyHandle )
    {
      ZwClose(KeyHandle);
    }
    return 0;
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  return 1;
}
