/*
 * XREFs of ?AicpCreateBindingHandleEx@@YAKPEAG0HPEAPEAX@Z @ 0x1400ABE10
 * Callers:
 *     ?AicpCreateBindingHandle@@YAKPEAGHPEAPEAX@Z @ 0x1400ABE00 (-AicpCreateBindingHandle@@YAKPEAGHPEAPEAX@Z.c)
 * Callees:
 *     GetLastError_0 @ 0x14006742F (GetLastError_0.c)
 *     LocalAlloc_0 @ 0x1400674E4 (LocalAlloc_0.c)
 *     LocalFree_0 @ 0x1400674F0 (LocalFree_0.c)
 */

__int64 __fastcall AicpCreateBindingHandleEx(unsigned __int16 *a1, unsigned __int16 *a2, __int64 a3, void **a4)
{
  void *v5; // rdi
  unsigned __int32 LastError_0; // ebx
  HLOCAL v7; // rax
  RPC_BINDING_HANDLE v8; // rax
  RPC_SECURITY_QOS SecurityQOS; // [rsp+40h] [rbp-30h] BYREF
  __int128 v11; // [rsp+50h] [rbp-20h]
  void *v12; // [rsp+60h] [rbp-10h]
  RPC_WSTR StringBinding; // [rsp+90h] [rbp+20h] BYREF
  RPC_BINDING_HANDLE Binding; // [rsp+98h] [rbp+28h] BYREF
  DWORD cbSid; // [rsp+A0h] [rbp+30h] BYREF

  StringBinding = 0LL;
  Binding = 0LL;
  cbSid = 0;
  v12 = 0LL;
  v5 = 0LL;
  SecurityQOS = 0LL;
  v11 = 0LL;
  LastError_0 = RpcStringBindingComposeW(
                  (RPC_WSTR)L"201ef99a-7fa0-444c-9399-19ba84f12a1a",
                  (RPC_WSTR)L"ncalrpc",
                  0LL,
                  0LL,
                  0LL,
                  &StringBinding);
  if ( !LastError_0 )
  {
    LastError_0 = RpcBindingFromStringBindingW(StringBinding, &Binding);
    RpcStringFreeW(&StringBinding);
    if ( !LastError_0 )
    {
      cbSid = 68;
      v7 = LocalAlloc_0(0x40u, 0x44uLL);
      v5 = v7;
      if ( v7 )
      {
        if ( CreateWellKnownSid(WinLocalSystemSid, 0LL, v7, &cbSid) )
        {
          v12 = v5;
          SecurityQOS.Version = 3;
          SecurityQOS.ImpersonationType = 3;
          SecurityQOS.Capabilities = 1;
          SecurityQOS.IdentityTracking = 1;
          LastError_0 = RpcBindingSetAuthInfoExW(Binding, 0LL, 6u, 0xAu, 0LL, 0, &SecurityQOS);
          if ( !LastError_0 )
          {
            v8 = Binding;
            Binding = 0LL;
            *a4 = v8;
          }
        }
        else
        {
          LastError_0 = GetLastError_0();
        }
      }
      else
      {
        LastError_0 = 8;
      }
    }
  }
  LocalFree_0(v5);
  if ( Binding )
    RpcBindingFree(&Binding);
  return LastError_0;
}
