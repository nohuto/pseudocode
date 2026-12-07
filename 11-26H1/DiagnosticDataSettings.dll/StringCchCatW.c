/*
 * XREFs of ?StringCchCatW@@YAJPEAG_KPEBG@Z
 * Callers:
 *     TelGetRegionalSettingsValue
 *     TelIsOsInProcessorMode
 *     TelpReadOfflineSoftwareRegistryDword
 *     TelpReadOfflineSoftwareRegistryString
 *     TelpReadUsersPolicySetting
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCchCatW(unsigned __int16 *a1, __int64 a2, unsigned __int16 *a3)
{
  unsigned __int16 *v5; // rax
  __int64 v6; // rdx
  __int64 result; // rax
  __int64 v8; // rcx
  unsigned __int16 *v9; // rax
  unsigned __int16 *v10; // rcx

  v5 = a1;
  v6 = 260LL;
  do
  {
    if ( !*v5 )
    {
      break;
    }
    ++v5;
    --v6;
  }
  while ( v6 );
  result = v6 == 0 ? 0x80070057 : 0;
  if ( v6 )
  {
    v8 = 2147483646LL;
    v9 = &a1[260 - v6];
    do
    {
      if ( !v8 )
      {
        break;
      }
      if ( !*a3 )
      {
        break;
      }
      *v9++ = *a3++;
      --v8;
      --v6;
    }
    while ( v6 );
    v10 = v9 - 1;
    if ( v6 )
    {
      v10 = v9;
    }
    result = v6 == 0 ? 0x8007007A : 0;
    *v10 = 0;
  }
  return result;
}
