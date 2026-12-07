/*
 * XREFs of ?vUnlock@?$SEMOBJ@$0L@@@QEAAXXZ
 * Callers:
 *     ?ResetOrg@@YAXPEAUHRGN__@@PEAUtagDCE@@H@Z
 * Callees:
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     McTemplateK0pz_EtwWriteTransfer
 */

void __fastcall SEMOBJ<11>::vUnlock(_ERESOURCE **a1, __int64 a2, __int64 a3)
{
  _ERESOURCE *v3; // rbx
  struct _GRETHREAD *v5; // rax

  v3 = *a1;
  if ( *a1 )
  {
    if ( gbLockEtw && (Microsoft_Windows_Win32kEnableBits & 0x10) != 0 )
    {
      McTemplateK0pz_EtwWriteTransfer((__int64)a1, &LockRelease, a3, *a1, L"VisRgnPublish");
    }
    v5 = GreGetCurrentThreadCrossSessionCheck();
    if ( v5 )
    {
      if ( (*((_BYTE *)v5 + 19))-- == 1 )
      {
        *(_QWORD *)v5 &= ~0x800uLL;
      }
    }
    GreReleaseSemaphoreSharedInternal(v3);
    *a1 = 0LL;
  }
}
