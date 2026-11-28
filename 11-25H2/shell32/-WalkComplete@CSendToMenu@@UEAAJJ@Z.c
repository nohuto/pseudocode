/*
 * XREFs of ?WalkComplete@CSendToMenu@@UEAAJJ@Z @ 0x18019D090
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800803D8 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall CSendToMenu::WalkComplete(CSendToMenu *this, __int64 a2, __int64 a3)
{
  _BYTE v4[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer((__int64)this, &SendTo_Populate_Stop, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v4);
  return 0LL;
}
