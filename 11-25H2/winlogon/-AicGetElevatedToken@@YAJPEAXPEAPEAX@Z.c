/*
 * XREFs of ?AicGetElevatedToken@@YAJPEAXPEAPEAX@Z @ 0x1400ABB14
 * Callers:
 *     ?ImpersonateUser@CUser@@QEAAKH@Z @ 0x14003F51C (-ImpersonateUser@CUser@@QEAAKH@Z.c)
 *     ?TestPrivilege@CUser@@QEAAHKH@Z @ 0x1400975E0 (-TestPrivilege@CUser@@QEAAHKH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140065F10 (__security_check_cookie.c)
 *     memset_0 @ 0x140067040 (memset_0.c)
 *     CloseHandle_0 @ 0x14006743B (CloseHandle_0.c)
 *     ?AicpAsyncCloseHandle@@YAXPEAU_RPC_ASYNC_STATE@@@Z @ 0x1400ABCE0 (-AicpAsyncCloseHandle@@YAXPEAU_RPC_ASYNC_STATE@@@Z.c)
 *     ?AicpAsyncFinishCall@@YAKPEAU_RPC_ASYNC_STATE@@HKK@Z @ 0x1400ABD0C (-AicpAsyncFinishCall@@YAKPEAU_RPC_ASYNC_STATE@@HKK@Z.c)
 *     ?AicpAsyncInitializeHandle@@YAKPEAU_RPC_ASYNC_STATE@@K@Z @ 0x1400ABDA0 (-AicpAsyncInitializeHandle@@YAKPEAU_RPC_ASYNC_STATE@@K@Z.c)
 *     ?AicpCreateBindingHandle@@YAKPEAGHPEAPEAX@Z @ 0x1400ABE00 (-AicpCreateBindingHandle@@YAKPEAGHPEAPEAX@Z.c)
 *     ?AicpStartAIS@@YAKK@Z @ 0x1400ABF84 (-AicpStartAIS@@YAKK@Z.c)
 */

__int64 __fastcall AicGetElevatedToken(void *a1, void **a2)
{
  unsigned int v4; // esi
  unsigned int v5; // r14d
  unsigned int v6; // edx
  unsigned __int16 *v7; // rcx
  signed int started; // ebx
  unsigned int v9; // r8d
  unsigned __int64 v10; // rax
  __int64 v11; // rcx
  int v13; // [rsp+40h] [rbp-C8h]
  RPC_BINDING_HANDLE Binding; // [rsp+48h] [rbp-C0h] BYREF
  int v15; // [rsp+50h] [rbp-B8h]
  void **v16; // [rsp+58h] [rbp-B0h]
  void *v17; // [rsp+60h] [rbp-A8h]
  struct _RPC_ASYNC_STATE pAsync; // [rsp+70h] [rbp-98h] BYREF

  v17 = a1;
  v16 = a2;
  v4 = 0;
  v15 = 0;
  Binding = 0LL;
  v5 = 0;
  memset_0(&pAsync, 0, sizeof(pAsync));
  v13 = 0;
  *a2 = 0LL;
  if ( !qword_1400E4D00 )
  {
    started = AicpCreateBindingHandle(v7, v6, &Binding);
    if ( started )
      goto LABEL_7;
    if ( _InterlockedCompareExchange64(&qword_1400E4D00, (signed __int64)Binding, 0LL) )
    {
      RpcBindingFree(&Binding);
      Binding = 0LL;
    }
  }
LABEL_5:
  started = AicpAsyncInitializeHandle(&pAsync, v6);
  if ( !started )
  {
    Ndr64AsyncClientCall((MIDL_STUBLESS_PROXY_INFO *)&stru_1400B5E70, 7u, 0LL, &pAsync, qword_1400E4D00, a1, a2);
    v13 = 1;
  }
  while ( 1 )
  {
LABEL_7:
    if ( v13 )
    {
      started = AicpAsyncFinishCall(&pAsync, v6, v9, started);
      v13 = 0;
    }
    AicpAsyncCloseHandle(&pAsync);
    if ( !started )
      return v4;
    if ( *a2 )
    {
      CloseHandle_0(*a2);
      *a2 = 0LL;
    }
    v10 = (unsigned int)(started - 1708);
    if ( (unsigned int)v10 > 0x2D )
      goto LABEL_18;
    v11 = 0x200000004201LL;
    if ( !_bittest64(&v11, v10) )
      goto LABEL_18;
    if ( v5 > 1 )
    {
      started = 1061;
LABEL_18:
      if ( started > 0 )
        return (unsigned __int16)started | 0x80070000;
      else
        return (unsigned int)started;
    }
    ++v5;
    started = AicpStartAIS(0x4201u);
    if ( !started )
      goto LABEL_5;
  }
}
