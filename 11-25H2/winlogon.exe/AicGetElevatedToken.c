/*
 * XREFs of ?AicGetElevatedToken@@YAJPEAXPEAPEAX@Z
 * Callers:
 *     ?ImpersonateUser@CUser@@QEAAKH@Z
 *     ?TestPrivilege@CUser@@QEAAHKH@Z
 * Callees:
 *     ?AicpAsyncCloseHandle@@YAXPEAU_RPC_ASYNC_STATE@@@Z
 *     ?AicpAsyncFinishCall@@YAKPEAU_RPC_ASYNC_STATE@@HKKPEAJ@Z
 *     ?AicpAsyncInitializeHandle@@YAKPEAU_RPC_ASYNC_STATE@@K@Z
 *     ?AicpCreateBindingHandle@@YAKPEAGHPEAPEAX@Z
 *     ?AicpStartAIS@@YAKK@Z
 *     __security_check_cookie
 *     CloseHandle_0
 *     memset_0
 */

__int64 __fastcall AicGetElevatedToken(void *a1, void **a2)
{
  unsigned int v4; // esi
  unsigned int v5; // r14d
  unsigned __int16 *v6; // rdx
  unsigned __int16 *v7; // rcx
  __int64 v8; // rdx
  signed int started; // ebx
  __int64 v10; // r8
  unsigned __int64 v11; // rax
  __int64 v12; // rcx
  int v14; // [rsp+40h] [rbp-C8h]
  RPC_BINDING_HANDLE Binding; // [rsp+48h] [rbp-C0h] BYREF
  int v16; // [rsp+50h] [rbp-B8h]
  void **v17; // [rsp+58h] [rbp-B0h]
  void *v18; // [rsp+60h] [rbp-A8h]
  struct _RPC_ASYNC_STATE pAsync; // [rsp+70h] [rbp-98h] BYREF

  v18 = a1;
  v17 = a2;
  v4 = 0;
  v16 = 0;
  Binding = 0LL;
  v5 = 0;
  memset_0(&pAsync, 0, sizeof(pAsync));
  v14 = 0;
  *a2 = 0LL;
  if ( !qword_1400E4C88 )
  {
    started = AicpCreateBindingHandle(v7, v6, &Binding);
    if ( started )
    {
      goto LABEL_7;
    }
    if ( _InterlockedCompareExchange64(&qword_1400E4C88, (signed __int64)Binding, 0LL) )
    {
      RpcBindingFree(&Binding);
      Binding = 0LL;
    }
  }
LABEL_5:
  started = AicpAsyncInitializeHandle(&pAsync);
  if ( !started )
  {
    Ndr64AsyncClientCall((MIDL_STUBLESS_PROXY_INFO *)&stru_1400B5E30, 7u, 0LL, &pAsync, qword_1400E4C88, a1, a2);
    v14 = 1;
  }
  while ( 1 )
  {
LABEL_7:
    if ( v14 )
    {
      started = AicpAsyncFinishCall(&pAsync, v8, v10, started);
      v14 = 0;
    }
    AicpAsyncCloseHandle(&pAsync);
    if ( !started )
    {
      return v4;
    }
    if ( *a2 )
    {
      CloseHandle_0(*a2);
      *a2 = 0LL;
    }
    v11 = (unsigned int)(started - 1708);
    if ( (unsigned int)v11 > 0x2D )
    {
      goto LABEL_18;
    }
    v12 = 0x200000004201LL;
    if ( !_bittest64(&v12, v11) )
    {
      goto LABEL_18;
    }
    if ( v5 > 1 )
    {
      started = 1061;
LABEL_18:
      if ( started > 0 )
      {
        return (unsigned __int16)started | 0x80070000;
      }
      else
      {
        return (unsigned int)started;
      }
    }
    ++v5;
    started = AicpStartAIS();
    if ( !started )
    {
      goto LABEL_5;
    }
  }
}
