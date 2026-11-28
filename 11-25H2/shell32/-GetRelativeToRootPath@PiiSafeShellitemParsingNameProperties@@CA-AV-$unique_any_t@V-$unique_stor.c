/*
 * XREFs of ?GetRelativeToRootPath@PiiSafeShellitemParsingNameProperties@@CA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@AEBV23@KK@Z @ 0x180085F84
 * Callers:
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z @ 0x180087690 (-PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z.c)
 *     ?PopulatePathShape@PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@AEAAXPEAUIShellItem@@PEAUDriveTypeCache@2@@Z @ 0x1802EBE24 (-PopulatePathShape@PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@AEAAXPEAUISh.c)
 * Callees:
 *     ?make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z @ 0x180035B30 (-make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z.c)
 */

wil *__fastcall PiiSafeShellitemParsingNameProperties::GetRelativeToRootPath(
        wil *this,
        _QWORD *a2,
        int a3,
        const char *a4)
{
  __int64 v4; // r10
  const unsigned __int16 *v6; // rdx
  unsigned int v7; // r11d
  unsigned int v9; // edi
  int v10; // ecx
  __int64 v12; // r8

  v4 = (unsigned int)(a3 - 1);
  v6 = 0LL;
  v7 = 0;
  v9 = (unsigned int)a4;
  v10 = a3 - 1;
  if ( a3 == 1 )
    goto LABEL_2;
  v12 = 2 * v4;
  do
  {
    if ( v7 >= v9 )
      break;
    a4 = (const char *)(v12 + *a2);
    if ( *(_WORD *)a4 == 92 && v10 != (_DWORD)v4 )
    {
      ++v7;
      v6 = (const unsigned __int16 *)(v12 + *a2);
    }
    v12 -= 2LL;
    --v10;
  }
  while ( v10 );
  if ( !v6 )
LABEL_2:
    *(_QWORD *)this = 0LL;
  else
    wil::make_cotaskmem_string_nothrow(this, v6, 0xFFFFFFFFFFFFFFFFuLL, a4);
  return this;
}
