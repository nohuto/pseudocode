/*
 * XREFs of ?GetResult@?$ActivityBase@VWinlogonProvider@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEBAJXZ
 * Callers:
 *     ?Stop@ShouldLogoffOtherUsers@WinlogonProvider@@QEAAX_N@Z
 *     ?StopActivity@ShouldLogoffOtherUsers@WinlogonProvider@@MEAAXXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::ActivityBase<WinlogonProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::GetResult(
        __int64 a1)
{
  return *(unsigned int *)(*(_QWORD *)(a1 + 272) + 72LL);
}
