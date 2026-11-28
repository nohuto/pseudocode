/*
 * XREFs of ??0PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@QEAA@$$QEAV01@@Z @ 0x1802DA3E8
 * Callers:
 *     ?TryCreateFromItem@PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@SA?AV?$optional@VPiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@@std@@PEAUIShellItem@@AEBV?$shared_ptr@UDriveTypeCache@FileExplorerTelemetryCommon@@@4@@Z @ 0x1802F173C (-TryCreateFromItem@PiiSafeShellitemTelemetryProperties@FileExplorerTelemetryCommon@@SA-AV-$optio.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FileExplorerTelemetryCommon::PiiSafeShellitemTelemetryProperties::PiiSafeShellitemTelemetryProperties(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax

  *(_BYTE *)a1 = *(_BYTE *)a2;
  *(_BYTE *)(a1 + 1) = *(_BYTE *)(a2 + 1);
  *(_BYTE *)(a1 + 2) = *(_BYTE *)(a2 + 2);
  *(_BYTE *)(a1 + 3) = *(_BYTE *)(a2 + 3);
  *(_WORD *)(a1 + 4) = *(_WORD *)(a2 + 4);
  *(_DWORD *)(a1 + 8) = *(_DWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 16) = *(_QWORD *)(a2 + 16);
  v2 = *(_QWORD *)(a2 + 24);
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = v2;
  *(_QWORD *)(a2 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 32);
  *(_DWORD *)(a1 + 40) = *(_DWORD *)(a2 + 40);
  *(_BYTE *)(a1 + 72) = 0;
  if ( *(_BYTE *)(a2 + 72) )
  {
    *(_WORD *)(a1 + 48) = *(_WORD *)(a2 + 48);
    *(_DWORD *)(a1 + 52) = *(_DWORD *)(a2 + 52);
    *(_QWORD *)(a1 + 56) = *(_QWORD *)(a2 + 56);
    v3 = *(_QWORD *)(a2 + 64);
    *(_QWORD *)(a2 + 56) = 0LL;
    *(_QWORD *)(a1 + 64) = v3;
    *(_QWORD *)(a2 + 64) = 0LL;
    *(_BYTE *)(a1 + 72) = 1;
  }
  *(_BYTE *)(a1 + 104) = 0;
  if ( *(_BYTE *)(a2 + 104) )
  {
    *(_QWORD *)(a1 + 80) = *(_QWORD *)(a2 + 80);
    v4 = *(_QWORD *)(a2 + 88);
    *(_QWORD *)(a2 + 80) = 0LL;
    *(_QWORD *)(a1 + 88) = v4;
    *(_QWORD *)(a2 + 88) = 0LL;
    *(_DWORD *)(a1 + 96) = *(_DWORD *)(a2 + 96);
    *(_BYTE *)(a1 + 100) = *(_BYTE *)(a2 + 100);
    *(_BYTE *)(a1 + 104) = 1;
  }
  *(_BYTE *)(a1 + 144) = 0;
  if ( *(_BYTE *)(a2 + 144) )
  {
    *(_QWORD *)(a1 + 120) = *(_QWORD *)(a2 + 120);
    *(_QWORD *)(a1 + 128) = *(_QWORD *)(a2 + 128);
    v5 = *(_QWORD *)(a2 + 112);
    *(_QWORD *)(a2 + 112) = 0LL;
    *(_QWORD *)(a2 + 128) = 0LL;
    *(_QWORD *)(a2 + 120) = 0LL;
    *(_QWORD *)(a1 + 112) = v5;
    *(_DWORD *)(a1 + 136) = *(_DWORD *)(a2 + 136);
    *(_BYTE *)(a1 + 140) = *(_BYTE *)(a2 + 140);
    *(_BYTE *)(a1 + 144) = 1;
  }
  v6 = *(_QWORD *)(a2 + 152);
  *(_QWORD *)(a2 + 152) = 0LL;
  *(_QWORD *)(a1 + 152) = v6;
  *(_QWORD *)(a1 + 160) = 0LL;
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_QWORD *)(a1 + 160) = *(_QWORD *)(a2 + 160);
  *(_QWORD *)(a1 + 168) = *(_QWORD *)(a2 + 168);
  *(_QWORD *)(a2 + 160) = 0LL;
  *(_QWORD *)(a2 + 168) = 0LL;
  *(_QWORD *)(a1 + 176) = *(_QWORD *)(a2 + 176);
  *(_DWORD *)(a1 + 184) = *(_DWORD *)(a2 + 184);
  *(_BYTE *)(a1 + 188) = *(_BYTE *)(a2 + 188);
  *(_BYTE *)(a1 + 189) = *(_BYTE *)(a2 + 189);
  return a1;
}
