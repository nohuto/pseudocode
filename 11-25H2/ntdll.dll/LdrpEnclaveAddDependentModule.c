/*
 * XREFs of LdrpEnclaveAddDependentModule
 * Callers:
 *     LdrpEnclaveAddDelayloadModules
 *     LdrpEnclaveAddForwarderModules
 * Callees:
 *     __security_check_cookie
 *     LdrpAppendAnsiStringToFilenameBuffer
 *     LdrpFindOrPrepareEnclaveModule
 *     LdrpPreprocessDllName
 *     memset$thunk$772440563353939046
 *     RtlpSysVolFree
 */

__int64 __fastcall LdrpEnclaveAddDependentModule(__int64 a1, const ANSI_STRING *a2)
{
  int appended; // ebx
  int v6; // [rsp+40h] [rbp-C0h] BYREF
  __int64 *v7; // [rsp+48h] [rbp-B8h] BYREF
  UNICODE_STRING OriginalName; // [rsp+50h] [rbp-B0h] BYREF
  _WORD v9[128]; // [rsp+60h] [rbp-A0h] BYREF
  UNICODE_STRING v10; // [rsp+160h] [rbp+60h] BYREF
  _WORD v11[128]; // [rsp+170h] [rbp+70h] BYREF

  memset_thunk_772440563353939046(&v10, 0, 0x110uLL);
  memset_thunk_772440563353939046(&OriginalName, 0, 0x110uLL);
  *(_DWORD *)&OriginalName.Length = 0x1000000;
  OriginalName.Buffer = v9;
  *(_DWORD *)&v10.Length = 0x1000000;
  v10.Buffer = v11;
  v9[0] = 0;
  v11[0] = 0;
  appended = LdrpAppendAnsiStringToFilenameBuffer(&OriginalName.Length, a2);
  if ( appended >= 0 )
  {
    v6 = 0x800000;
    appended = LdrpPreprocessDllName(&OriginalName, &v10, 0LL, &v6);
    if ( appended >= 0 )
    {
      appended = LdrpFindOrPrepareEnclaveModule(
                   *(_QWORD **)(a1 + 176),
                   &v10,
                   *(_QWORD *)(a1 + 16),
                   v6,
                   *(_QWORD *)(a1 + 56),
                   &v7,
                   *(_QWORD *)(a1 + 40));
    }
  }
  if ( v9 != OriginalName.Buffer )
  {
    RtlpSysVolFree(OriginalName.Buffer);
  }
  OriginalName.Buffer = v9;
  *(_DWORD *)&OriginalName.Length = 0x1000000;
  v9[0] = 0;
  if ( v11 != v10.Buffer )
  {
    RtlpSysVolFree(v10.Buffer);
  }
  return (unsigned int)appended;
}
