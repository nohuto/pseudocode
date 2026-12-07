/*
 * XREFs of ?IssueFlipManagerSignal@CAdapterCollection@@QEAAJPEAUFlipManagerObject@@AEBU_LUID@@PEAXPEAU_KEVENT@@_K@Z
 * Callers:
 *     ?IssueFlipManagerSignal@CTokenManager@@UEAAJPEAUFlipManagerObject@@AEBU_LUID@@PEAXPEAU_KEVENT@@_K@Z
 * Callees:
 *     ?IsDeviceActive@CAdapter@@QEAA_NXZ
 *     ?IssueFlipManagerSignal@CAdapter@@QEAAJPEAUFlipManagerObject@@PEAXPEAU_KEVENT@@_K@Z
 *     ?Release@CPushLockCriticalSection@@QEAAXXZ
 *     DxgkImmediateSignalSynchronizationObjectByReference
 */

__int64 __fastcall CAdapterCollection::IssueFlipManagerSignal(
        CAdapterCollection *this,
        struct FlipManagerObject *a2,
        const struct _LUID *a3,
        __int64 a4,
        struct _KEVENT *Event,
        unsigned __int64 a6)
{
  CPushLockCriticalSection *v6; // r15
  char v7; // bp
  _QWORD **v8; // r13
  __int64 v11; // rdx
  __int64 v12; // r8
  _QWORD *i; // rsi
  int v14; // ebx

  v6 = (CAdapterCollection *)((char *)this + 40);
  v7 = 0;
  v8 = (_QWORD **)((char *)this + 24);
  ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 5, 0);
  *((_BYTE *)v6 + 8) = 1;
  for ( i = *v8; ; i = (_QWORD *)*i )
  {
    if ( i == v8 )
    {
      v14 = DxgkImmediateSignalSynchronizationObjectByReference(a4, a6);
      goto LABEL_11;
    }
    if ( *(_DWORD *)(((unsigned __int64)(i - 1) & -(__int64)(i != 0LL)) + 0x2C)
      && CAdapter::IsDeviceActive((CAdapter *)((unsigned __int64)(i - 1) & -(__int64)(i != 0LL)), v11, v12)
      && a3->LowPart == *(_DWORD *)(((unsigned __int64)(i - 1) & -(__int64)(i != 0LL)) + 0x18)
      && a3->HighPart == *(_DWORD *)(((unsigned __int64)(i - 1) & -(__int64)(i != 0LL)) + 0x1C) )
    {
      break;
    }
  }
  v14 = CAdapter::IssueFlipManagerSignal(
          (CAdapter *)((unsigned __int64)(i - 1) & -(__int64)(i != 0LL)),
          a2,
          a4,
          Event,
          a6);
  if ( v14 >= 0 )
  {
    v7 = 1;
  }
LABEL_11:
  if ( Event )
  {
    if ( !v7 )
    {
      KeSetEvent(Event, 1, 0);
    }
    ObfDereferenceObject(Event);
  }
  CPushLockCriticalSection::Release(v6);
  return (unsigned int)v14;
}
