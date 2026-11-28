/*
 * XREFs of ?SetUnhandledException@?$ActivityData@VWinlogonProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWinlogonProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAJXZ @ 0x14009C7E4
 * Callers:
 *     ?Destroy@?$ActivityBase@VWinlogonProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x14009A278 (-Destroy@-$ActivityBase@VWinlogonProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Para.c)
 * Callees:
 *     memset_0 @ 0x140067040 (memset_0.c)
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z @ 0x14006B75C (-WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z.c)
 */

__int64 __fastcall wil::ActivityBase<WinlogonProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WinlogonProvider,_TlgReflectorTag_Param0IsProviderType>::SetUnhandledException(
        _DWORD *a1)
{
  int v2; // ecx
  int v3; // r8d
  int v4; // edx
  const struct wil::FailureInfo *v6; // rdx
  _BYTE v7[168]; // [rsp+20h] [rbp-A8h] BYREF

  v2 = -2147024322;
  v3 = a1[62];
  if ( (int)a1[22] < 0 )
    v2 = a1[22];
  if ( v3 < 1 )
  {
    memset_0(v7, 0, 0x98uLL);
    wil::details::WilFailFast((wil::details *)v7, v6);
  }
  v4 = a1[18];
  if ( v4 >= 0 )
  {
    a1[18] = v2;
    v4 = v2;
  }
  a1[62] = v3 - 1;
  return (unsigned int)v4;
}
