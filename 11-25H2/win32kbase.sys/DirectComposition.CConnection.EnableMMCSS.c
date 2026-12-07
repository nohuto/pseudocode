/*
 * XREFs of ?EnableMMCSS@CConnection@DirectComposition@@QEAAJH@Z
 * Callers:
 *     ??1CProcessData@DirectComposition@@AEAA@XZ
 *     NtDCompositionEnableMMCSS
 * Callees:
 *     ?AcquireExclusive@CCriticalSection@DirectComposition@@QEAAXXZ
 *     ?AcquireShared@CCriticalSection@DirectComposition@@QEAAXXZ
 *     ?EnableMMCSS@CSystemChannel@DirectComposition@@QEAAJ_N@Z
 *     ?IsConnected@CConnection@DirectComposition@@QEAA_NXZ
 *     ?Release@CPushLockCriticalSection@DirectComposition@@QEAAXXZ
 *     ?Unlock@CChannel@DirectComposition@@QEAAXXZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall DirectComposition::CConnection::EnableMMCSS(DirectComposition::CConnection *this, int a2)
{
  unsigned int v4; // esi
  bool v5; // bp
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v15; // rcx
  bool v16; // zf
  unsigned __int8 v17; // bl
  int (*v18)(void); // rax
  void (__fastcall *v19)(_QWORD); // rax

  v4 = 0;
  v5 = 0;
  DirectComposition::CCriticalSection::AcquireShared(*((PERESOURCE *)this + 2));
  ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 25, 0);
  *((_BYTE *)this + 208) = 1;
  v9 = *((_DWORD *)this + 61);
  if ( !a2 )
  {
    if ( !v9 )
    {
      v4 = -1073741823;
      goto LABEL_7;
    }
    v15 = (unsigned int)(v9 - 1);
    v16 = v9 == 1;
    goto LABEL_10;
  }
  if ( v9 != -1 )
  {
    v15 = (unsigned int)(v9 + 1);
    v16 = v9 == 0;
LABEL_10:
    v5 = v16;
    *((_DWORD *)this + 61) = v15;
    goto LABEL_11;
  }
  v4 = -1073741823;
  v15 = 0xFFFFFFFFLL;
LABEL_11:
  if ( v5 )
  {
    v17 = (_DWORD)v15 != 0;
    v18 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v15, v6, v7, v8) + 48) + 4200LL);
    if ( v18 )
    {
      if ( v18() >= 0 )
      {
        v19 = *(void (__fastcall **)(_QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v11, v10, v12, v13) + 48) + 4208LL);
        if ( v19 )
        {
          v19(v17);
        }
      }
    }
    if ( DirectComposition::CConnection::IsConnected(this) )
    {
      DirectComposition::CCriticalSection::AcquireExclusive(*(PERESOURCE *)(*((_QWORD *)this + 19) + 32LL));
      DirectComposition::CSystemChannel::EnableMMCSS(*((DirectComposition::CSystemChannel **)this + 19), v17);
      DirectComposition::CChannel::Unlock(*((PERESOURCE **)this + 19));
    }
  }
LABEL_7:
  DirectComposition::CPushLockCriticalSection::Release((DirectComposition::CConnection *)((char *)this + 200));
  ExReleaseResourceLite(*((PERESOURCE *)this + 2));
  KeLeaveCriticalRegion();
  return v4;
}
