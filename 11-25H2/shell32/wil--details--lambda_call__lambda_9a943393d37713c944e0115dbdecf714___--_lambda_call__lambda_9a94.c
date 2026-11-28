/*
 * XREFs of wil::details::lambda_call__lambda_9a943393d37713c944e0115dbdecf714___::_lambda_call__lambda_9a943393d37713c944e0115dbdecf714___ @ 0x1805C6650
 * Callers:
 *     _CMountPoint::EnumerateNetDrives_::_1_::dtor$0 @ 0x18060CBB3 (_CMountPoint--EnumerateNetDrives_--_1_--dtor$0.c)
 * Callees:
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18040F524 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

void __fastcall wil::details::lambda_call__lambda_9a943393d37713c944e0115dbdecf714___::_lambda_call__lambda_9a943393d37713c944e0115dbdecf714___(
        __int64 a1)
{
  DWORD v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    v1 = WNetCloseEnum(*(HANDLE *)a1);
    if ( v1 )
      wil::details::in1diag3::_Log_Win32(
        retaddr,
        2543LL,
        (__int64)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\mtptmgmt2.cpp",
        (const char *)v1);
  }
}
