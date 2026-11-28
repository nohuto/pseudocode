/*
 * XREFs of IPSecStoreNlInterface @ 0x14018B22C
 * Callers:
 *     IPSecSetOffloadInterfaceParams @ 0x14011D888 (IPSecSetOffloadInterfaceParams.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x14018EA90 (IPSecNlClientTaskOffloadAddInterface.c)
 *     IPSecNlClientTaskOffloadDeleteInterface @ 0x14018EE50 (IPSecNlClientTaskOffloadDeleteInterface.c)
 * Callees:
 *     IPSecDeRefProviderContext @ 0x140126BEC (IPSecDeRefProviderContext.c)
 *     IPSecDeRefNlInterface @ 0x14018E9D4 (IPSecDeRefNlInterface.c)
 *     IPSecGetRefedProviderContext @ 0x14018EA40 (IPSecGetRefedProviderContext.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

void __fastcall IPSecStoreNlInterface(__int64 a1, __int64 a2, __int16 a3)
{
  int v3; // esi
  __int64 v6; // rbp
  _QWORD *RefedProviderContext; // rax
  __int64 v8; // r15
  __int128 v9; // [rsp+20h] [rbp-48h] BYREF
  __int128 v10; // [rsp+30h] [rbp-38h]
  __int64 v11; // [rsp+40h] [rbp-28h]

  v3 = 0;
  if ( a3 == 2 )
  {
    v6 = *(_QWORD *)(a1 + 64);
    v3 = 1;
  }
  else
  {
    if ( a3 != 23 )
      return;
    v6 = *(_QWORD *)(a1 + 72);
  }
  if ( a2 )
  {
    v9 = 0LL;
    v11 = 0LL;
    v10 = 0LL;
    RefedProviderContext = (_QWORD *)IPSecGetRefedProviderContext(a1, v3 == 0 ? 0x29 : 0);
    v8 = (__int64)RefedProviderContext;
    if ( RefedProviderContext )
    {
      *(_QWORD *)&v9 = *RefedProviderContext;
      *((_QWORD *)&v10 + 1) = a2;
      (*(void (__fastcall **)(__int128 *))(RefedProviderContext[1] + 200LL))(&v9);
      IPSecDeRefProviderContext(v8, v3 == 0 ? 0x29 : 0);
    }
  }
  if ( v6 )
  {
    IPSecDeRefNlInterface(v6, v3 == 0 ? 0x29 : 0);
    if ( v3 )
      *(_QWORD *)(a1 + 64) = 0LL;
    else
      *(_QWORD *)(a1 + 72) = 0LL;
  }
  if ( a2 )
  {
    if ( v3 )
      *(_QWORD *)(a1 + 64) = a2;
    else
      *(_QWORD *)(a1 + 72) = a2;
  }
}
