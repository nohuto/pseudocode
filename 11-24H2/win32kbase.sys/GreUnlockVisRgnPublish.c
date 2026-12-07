/*
 * XREFs of GreUnlockVisRgnPublish
 * Callers:
 *     <none>
 * Callees:
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     McTemplateK0pz_EtwWriteTransfer
 */

void __fastcall GreUnlockVisRgnPublish(__int64 a1)
{
  _ERESOURCE **v1; // rcx
  __int64 v2; // r8
  _ERESOURCE *v3; // rbx
  struct _GRETHREAD *v4; // rax

  v1 = *(_ERESOURCE ***)(W32GetSessionState(a1) + 88);
  v3 = *v1;
  if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
  {
    McTemplateK0pz_EtwWriteTransfer((__int64)v1, &LockRelease, v2, &v3[12], L"VisRgnPublish");
  }
  v4 = GreGetCurrentThreadCrossSessionCheck();
  if ( v4 )
  {
    if ( (*((_BYTE *)v4 + 19))-- == 1 )
    {
      *(_QWORD *)v4 &= ~0x800uLL;
    }
  }
  GreReleaseSemaphoreSharedInternal(v3 + 12);
}
