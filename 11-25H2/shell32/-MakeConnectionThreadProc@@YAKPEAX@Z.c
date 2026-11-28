/*
 * XREFs of ?MakeConnectionThreadProc@@YAKPEAX@Z @ 0x180311B90
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800803D8 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?_MakeConnection@@YAHPEAUIDataObject@@H@Z @ 0x1801BF6D8 (-_MakeConnection@@YAHPEAUIDataObject@@H@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall MakeConnectionThreadProc(IStream *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  LPVOID ppv; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v8[16]; // [rsp+38h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)a1,
      &ShellTask_DrvX_MakeConnectionThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v8);
  ppv = 0LL;
  if ( CoGetInterfaceAndReleaseStream(a1, &GUID_0000010e_0000_0000_c000_000000000046, &ppv) >= 0 )
  {
    _MakeConnection((struct IDataObject *)ppv, 1);
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v4,
      &ShellTask_DrvX_MakeConnectionThread_Stop,
      v5,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v8);
  return 0LL;
}
