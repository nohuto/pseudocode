/*
 * XREFs of IPSecDeRefNlInterface
 * Callers:
 *     IPSecDestroyItomIf
 *     IPSecStoreNlInterface
 * Callees:
 *     _guard_dispatch_icall
 *     IPSecDeRefProviderContext
 *     IPSecGetRefedProviderContext
 */

void __fastcall IPSecDeRefNlInterface(__int64 a1, __int64 a2)
{
  int v2; // edi
  __int64 *RefedProviderContext; // rax
  __int64 v4; // r9
  __int64 v5; // rbx
  __int64 v6; // [rsp+20h] [rbp-38h] BYREF
  __int128 v7; // [rsp+28h] [rbp-30h]
  __int64 v8; // [rsp+38h] [rbp-20h]
  __int64 v9; // [rsp+40h] [rbp-18h]

  v9 = 0LL;
  v7 = 0LL;
  v2 = a2;
  RefedProviderContext = (__int64 *)IPSecGetRefedProviderContext(a1, a2);
  v5 = (__int64)RefedProviderContext;
  if ( RefedProviderContext )
  {
    v6 = *RefedProviderContext;
    v8 = v4;
    (*(void (__fastcall **)(__int64 *))(RefedProviderContext[1] + 208))(&v6);
    IPSecDeRefProviderContext(v5, v2);
  }
}
