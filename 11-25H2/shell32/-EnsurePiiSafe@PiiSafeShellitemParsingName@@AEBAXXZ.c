/*
 * XREFs of ?EnsurePiiSafe@PiiSafeShellitemParsingName@@AEBAXXZ @ 0x1800862D4
 * Callers:
 *     ??0PiiSafeShellitemParsingNameProperties@@AEAA@AEBVPiiSafeShellitemParsingName@@@Z @ 0x1800861F0 (--0PiiSafeShellitemParsingNameProperties@@AEAA@AEBVPiiSafeShellitemParsingName@@@Z.c)
 *     ?Get@PiiSafeShellitemParsingName@@QEBAPEBGXZ @ 0x1801C9284 (-Get@PiiSafeShellitemParsingName@@QEBAPEBGXZ.c)
 *     ??0PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@QEAA@AEBVPiiSafeShellitemParsingName@@PEAUIShellItem@@AEBV?$shared_ptr@UDriveTypeCache@FileExplorerTelemetryCommon@@@std@@P6APEBVPiiSafeKnownFolder@@PEBG@Z@Z @ 0x1802DA584 (--0PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@QEAA@AEBVPiiSafeShellitemPar.c)
 *     ?ClassifyAndLogActionSource@ActionSourceTelemetry@FileExplorerTelemetryCommon@@CAXAEBUActionSourceContext@12@AEBUTraceOriginContext@2@@Z @ 0x1802DE818 (-ClassifyAndLogActionSource@ActionSourceTelemetry@FileExplorerTelemetryCommon@@CAXAEBUActionSour.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetShellitemNameType@PiiSafeShellitemParsingName@@CA?AW4ShellItemParsingNameType@@PEBG@Z @ 0x180086448 (-GetShellitemNameType@PiiSafeShellitemParsingName@@CA-AW4ShellItemParsingNameType@@PEBG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

void __fastcall PiiSafeShellitemParsingName::EnsurePiiSafe(PiiSafeShellitemParsingName *this)
{
  __int64 v2; // rdi
  int ShellitemNameType; // eax
  unsigned __int64 v4; // rax
  int v5; // eax
  LPCWCH *v6; // rdi
  _QWORD v7[7]; // [rsp+38h] [rbp-59h] BYREF
  char v8; // [rsp+70h] [rbp-21h] BYREF
  WCHAR String1[48]; // [rsp+78h] [rbp-19h] BYREF

  if ( !*((_BYTE *)this + 8) )
  {
    v2 = *(_QWORD *)this;
    if ( !*(_QWORD *)this || !*(_WORD *)v2 )
    {
      *((_WORD *)this + 4) = 1;
      return;
    }
    ShellitemNameType = PiiSafeShellitemParsingName::GetShellitemNameType(*(_QWORD *)this);
    *((_DWORD *)this + 3) = ShellitemNameType;
    if ( ShellitemNameType != 11 )
    {
      *((_BYTE *)this + 9) = 1;
LABEL_6:
      *((_BYTE *)this + 8) = 1;
      return;
    }
    v4 = -1LL;
    do
      ++v4;
    while ( *(_WORD *)(v2 + 2 * v4) );
    *((_BYTE *)this + 9) = 1;
    if ( v4 == 40 )
    {
      if ( *(_WORD *)(v2 + 78) == 125 )
      {
LABEL_13:
        *((_BYTE *)this + 9) = 0;
        goto LABEL_6;
      }
    }
    else if ( v4 < 0x28 )
    {
      goto LABEL_6;
    }
    String1[0] = 0;
    v5 = StringCchCopyW((char *)String1, 41LL, (char *)v2);
    if ( (int)(v5 + 0x80000000) < 0 || v5 == -2147024774 )
    {
      v7[0] = L"::{F874310E-B6B7-47DC-BC84-B9E6B38F5903}";
      v6 = (LPCWCH *)v7;
      v7[1] = L"::{E88865EA-0E1C-4E20-9AA6-EDCD0212C87C}";
      v7[2] = L"::{C58C4893-3BE0-4B45-ABB5-A63E4B8C8651}";
      v7[3] = L"::{17CD9488-1228-4B2F-88CE-4298E93E0966}";
      v7[4] = L"::{F942C606-0914-47AB-BE56-1321B8035096}";
      v7[5] = L"::{26EE0668-A00A-44D7-9371-BEB064C98683}";
      v7[6] = L"::{21EC2020-3AEA-1069-A2DD-08002B30309D}";
      while ( v6 != (LPCWCH *)&v8 )
      {
        if ( CompareStringOrdinal(String1, -1, *v6, -1, 1) == 2 )
          goto LABEL_13;
        ++v6;
      }
    }
    goto LABEL_6;
  }
}
