/*
 * XREFs of ?AppClosing@MsaWindowManagerImpl@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x180273DF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1800B0740 (--1SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_NotifyAppClosingListeners@MsaWindowManagerImpl@@AEAAJXZ @ 0x180274A40 (-_NotifyAppClosingListeners@MsaWindowManagerImpl@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall MsaWindowManagerImpl::AppClosing(_RTL_CRITICAL_SECTION *this, struct IImmersiveApplication *a2)
{
  __int64 v3; // rax
  int v4; // eax
  int v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v8; // [rsp+30h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v9; // [rsp+40h] [rbp+18h] BYREF

  if ( LODWORD(this[1].OwningThread) )
  {
    v3 = *(_QWORD *)a2;
    v8 = 0;
    v4 = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, const wchar_t *, int *))(v3 + 88))(
           a2,
           L"Windows.ContactSupport_cw5n1h2txyewy!App",
           &v8);
    if ( v4 >= 0 )
    {
      if ( v8 )
      {
        EnterCriticalSection(this + 2);
        v9 = this + 2;
        v5 = MsaWindowManagerImpl::_NotifyAppClosingListeners((MsaWindowManagerImpl *)&this[-3].OwningThread);
        if ( v5 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0xB4,
            (__int64)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
            (const char *)(unsigned int)v5);
        Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::~SyncLockCriticalSection(&v9);
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xAD,
        (__int64)"shell\\twinui\\msawindowmanager\\lib\\msawindowmanager.cpp",
        (const char *)(unsigned int)v4);
    }
  }
  return 0LL;
}
