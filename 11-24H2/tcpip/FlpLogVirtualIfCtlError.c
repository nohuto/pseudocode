/*
 * XREFs of FlpLogVirtualIfCtlError @ 0x14019EF94
 * Callers:
 *     FlGetAllVirtualInterfaceParameters @ 0x14019C8C0 (FlGetAllVirtualInterfaceParameters.c)
 *     FlSetAllVirtualInterfaceParameters @ 0x14019E9D0 (FlSetAllVirtualInterfaceParameters.c)
 * Callees:
 *     McTemplateK0qqxjqqqq_EtwWriteTransfer @ 0x14019F35C (McTemplateK0qqxjqqqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

__int64 __fastcall FlpLogVirtualIfCtlError(int a1, char a2, __int64 a3, char a4, char a5, char a6)
{
  __int64 result; // rax
  int v8; // r9d
  int v9; // r10d
  __int128 v10; // [rsp+60h] [rbp-28h] BYREF

  if ( a3 )
  {
    result = *(_QWORD *)a3;
    v8 = *(_DWORD *)(a3 + 24);
    v9 = *(_DWORD *)(a3 + 28);
    v10 = *(_OWORD *)(a3 + 8);
  }
  else
  {
    result = 0LL;
    LOBYTE(v8) = -1;
    v10 = 0LL;
    LOBYTE(v9) = 0;
  }
  if ( a6 )
  {
    if ( byte_1402339CE < 0 )
      return McTemplateK0qqxjqqqq_EtwWriteTransfer(
               (unsigned int)&v10,
               (unsigned int)&FL_VIRTUAL_INTERFACE_SET_ERROR,
               a3,
               a1,
               a2,
               result,
               (__int64)&v10,
               v8,
               v9,
               a4,
               a5);
  }
  else if ( byte_1402339CE < 0 )
  {
    return McTemplateK0qqxjqqqq_EtwWriteTransfer(
             (unsigned int)&v10,
             (unsigned int)&FL_VIRTUAL_INTERFACE_GET_ERROR,
             a3,
             a1,
             a2,
             result,
             (__int64)&v10,
             v8,
             v9,
             a4,
             a5);
  }
  return result;
}
