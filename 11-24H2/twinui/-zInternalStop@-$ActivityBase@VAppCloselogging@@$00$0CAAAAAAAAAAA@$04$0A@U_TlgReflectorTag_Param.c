/*
 * XREFs of ?zInternalStop@?$ActivityBase@VAppCloselogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x1800AAA2C
 * Callers:
 *     ?Stop@ShellAppCrusherCloseApp@AppCloseTelemetry@@QEAAXJ_N@Z @ 0x1800AA788 (-Stop@ShellAppCrusherCloseApp@AppCloseTelemetry@@QEAAXJ_N@Z.c)
 *     ?StopActivity@ShellAppCrusherCloseApp@AppCloseTelemetry@@MEAAXXZ @ 0x180149E50 (-StopActivity@ShellAppCrusherCloseApp@AppCloseTelemetry@@MEAAXXZ.c)
 *     ?StopActivity@ShellConfirmCloseRequest@AppCloseTelemetry@@MEAAXXZ @ 0x18014A080 (-StopActivity@ShellConfirmCloseRequest@AppCloseTelemetry@@MEAAXXZ.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::ActivityBase<AppCloselogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStop(
        __int64 a1)
{
  RTL_SRWLOCK *v2; // rbx
  PSRWLOCK *p_SRWLock; // rax
  char v4; // di
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF
  PSRWLOCK v6; // [rsp+38h] [rbp+10h] BYREF

  LODWORD(SRWLock) = 0;
  v2 = *(RTL_SRWLOCK **)(a1 + 280);
  if ( v2 )
  {
    v2 += 33;
    AcquireSRWLockExclusive(v2);
    p_SRWLock = &v6;
    v4 = 1;
  }
  else
  {
    p_SRWLock = &SRWLock;
    v4 = 2;
  }
  *p_SRWLock = 0LL;
  if ( (v4 & 2) != 0 )
  {
    v4 &= ~2u;
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
  }
  if ( (v4 & 1) != 0 && v6 )
    ReleaseSRWLockExclusive(v6);
  **(_DWORD **)(a1 + 272) = 2;
  if ( v2 )
    ReleaseSRWLockExclusive(v2);
}
