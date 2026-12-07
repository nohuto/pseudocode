/*
 * XREFs of ?MakeConnectionThreadProc@@YAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_MakeConnection@@YAHPEAUIDataObject@@H@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall MakeConnectionThreadProc(IStream *lpThreadParameter, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF
  _EVENT_DATA_DESCRIPTOR v8; // [rsp+38h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)lpThreadParameter,
      &ShellTask_DrvX_MakeConnectionThread_Start,
      a3,
      1u,
      &v8);
  }
  ppv = 0LL;
  if ( CoGetInterfaceAndReleaseStream(lpThreadParameter, &GUID_0000010e_0000_0000_c000_000000000046, &ppv) >= 0 )
  {
    _MakeConnection((struct IDataObject *)ppv, 1);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(v4, &ShellTask_DrvX_MakeConnectionThread_Stop, v5, 1u, &v8);
  }
  return 0LL;
}
