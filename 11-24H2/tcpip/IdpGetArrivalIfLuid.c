/*
 * XREFs of IdpGetArrivalIfLuid @ 0x140284134
 * Callers:
 *     IdpCalloutClassifyV4 @ 0x1402836B0 (IdpCalloutClassifyV4.c)
 *     IdpCalloutClassifyV6 @ 0x140283870 (IdpCalloutClassifyV6.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x14002BF10 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x14003E800 (WfpReportError.c)
 *     IppInspectFindInterfaceByIndex @ 0x1400BF710 (IppInspectFindInterfaceByIndex.c)
 *     IppInspectDereferenceInterface @ 0x1400F3A10 (IppInspectDereferenceInterface.c)
 */

__int64 __fastcall IdpGetArrivalIfLuid(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // r9
  int v5; // r8d
  __int64 v6; // rbx
  _QWORD *InterfaceByIndex; // rax
  __int64 v8; // rax

  v3 = *(_QWORD *)(a2 + 8);
  v5 = *(_DWORD *)(a1 + 272);
  v6 = 0LL;
  if ( !v5 || v5 == *(_DWORD *)(v3 + 88) )
  {
    *a3 = **(_QWORD **)(v3 + 56);
  }
  else
  {
    InterfaceByIndex = IppInspectFindInterfaceByIndex(0, 0, v5);
    if ( InterfaceByIndex )
    {
      *a3 = InterfaceByIndex[2];
      IppInspectDereferenceInterface(InterfaceByIndex);
    }
    else
    {
      v8 = WfpReportSysErrorAsNtStatus(0LL, (int)"IdpGetArrivalIfLuid", -1073741275);
      v6 = v8;
      if ( v8 )
        WfpReportError(v8, (int)"IdpGetArrivalIfLuid");
    }
  }
  return v6;
}
