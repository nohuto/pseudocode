/*
 * XREFs of ?UmpdSecurityGateNoUmpdObj@@YA_NXZ
 * Callers:
 *     ??0XUMPDOBJ@@QEAA@XZ
 *     ?bEndDocInternal@@YAHAEAVXDCOBJ@@K@Z
 *     ?GrepDoBanding@@YAHAEAVXDCOBJ@@HPEAU_POINTL@@PEAUtagSIZE@@@Z
 *     ?GrepStartDoc@@YAHAEAVXDCOBJ@@PEAU_DOCINFOW@@PEAHHW4EntryPoint@RFONTOBJ@@@Z
 *     NtGdiEndPage
 *     NtGdiEngCreateBitmap
 *     NtGdiEngCreateDeviceSurface
 *     NtGdiStartPage
 * Callees:
 *     ?bIsProcessLocalSystem@@YAHXZ
 */

char __fastcall UmpdSecurityGateNoUmpdObj(__int64 a1, __int64 a2)
{
  char v2; // bl
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  int v7; // eax

  v2 = 0;
  v4 = *(_QWORD *)(W32GetSessionState(a1, a2) + 96);
  v7 = *(_DWORD *)(v4 + 4752);
  if ( v7 != 2 && (!v7 || !(unsigned int)bIsProcessLocalSystem(v4, v3, v5, v6)) )
  {
    return 1;
  }
  return v2;
}
