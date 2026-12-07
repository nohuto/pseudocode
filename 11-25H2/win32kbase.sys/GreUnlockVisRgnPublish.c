/*
 * XREFs of GreUnlockVisRgnPublish
 * Callers:
 *     <none>
 * Callees:
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     McTemplateK0pz_EtwWriteTransfer
 */

void __fastcall GreUnlockVisRgnPublish(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _ERESOURCE **v4; // rcx
  __int64 v5; // r8
  _ERESOURCE *v6; // rbx
  struct _GRETHREAD *v7; // rax

  v4 = *(_ERESOURCE ***)(W32GetSessionState(a1, a2, a3, a4) + 88);
  v6 = *v4;
  if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
  {
    McTemplateK0pz_EtwWriteTransfer((__int64)v4, &LockRelease, v5, &v6[12], L"VisRgnPublish");
  }
  v7 = GreGetCurrentThreadCrossSessionCheck();
  if ( v7 )
  {
    if ( (*((_BYTE *)v7 + 19))-- == 1 )
    {
      *(_QWORD *)v7 &= ~0x800uLL;
    }
  }
  GreReleaseSemaphoreSharedInternal(v6 + 12);
}
