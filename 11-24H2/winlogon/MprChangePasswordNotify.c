/*
 * XREFs of MprChangePasswordNotify @ 0x1400A1378
 * Callers:
 *     ?MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140089658 (-MprChangeNotifyHelper@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z.c)
 * Callees:
 *     MprBindServer @ 0x140027684 (MprBindServer.c)
 *     NoNeedToNotify @ 0x14002A220 (NoNeedToNotify.c)
 */

__int64 __fastcall MprChangePasswordNotify(__int64 a1, __int64 a2, int a3)
{
  __int64 result; // rax
  CLIENT_CALL_RETURN v7; // rax
  unsigned int Pointer; // ebx
  int v9; // [rsp+30h] [rbp-38h]
  int v10; // [rsp+38h] [rbp-30h]
  RPC_BINDING_HANDLE Binding; // [rsp+48h] [rbp-20h] BYREF
  CLIENT_CALL_RETURN v12; // [rsp+50h] [rbp-18h]

  Binding = 0LL;
  if ( (unsigned int)NoNeedToNotify(2) )
    return 0LL;
  result = MprBindServer(&Binding);
  if ( !(_DWORD)result )
  {
    v12.Simple = 0LL;
    v10 = 0;
    v9 = a3;
    v7.Pointer = NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&stru_1400B4440, 1u, 0LL, Binding, a1, a2, v9, v10).Pointer;
    Pointer = (unsigned int)v7.Pointer;
    v12.Pointer = v7.Pointer;
    RpcBindingUnbind(Binding);
    RpcBindingFree(&Binding);
    return Pointer;
  }
  return result;
}
