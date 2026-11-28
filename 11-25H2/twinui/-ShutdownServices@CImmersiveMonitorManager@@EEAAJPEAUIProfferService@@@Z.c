/*
 * XREFs of ?ShutdownServices@CImmersiveMonitorManager@@EEAAJPEAUIProfferService@@@Z @ 0x1800C05B0
 * Callers:
 *     <none>
 * Callees:
 *     DPA_DestroyCallback @ 0x18004DD70 (DPA_DestroyCallback.c)
 *     DPA_GetPtr @ 0x1800CA580 (DPA_GetPtr.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CImmersiveMonitorManager::ShutdownServices(
        CImmersiveMonitorManager *this,
        struct IProfferService *a2)
{
  UINT_PTR v3; // rdx
  int i; // edi
  struct _DPA *v6; // rcx
  int v7; // eax
  _QWORD **Ptr; // rax
  __int64 *v9; // rcx
  __int64 v10; // rcx
  struct _DPA *v11; // rcx

  CImmersiveMonitorManager::_s_wpMonitorManager = 0LL;
  v3 = *((_QWORD *)this + 38);
  if ( v3 )
  {
    KillTimer(0LL, v3);
    *((_QWORD *)this + 38) = 0LL;
  }
  AcquireSRWLockExclusive(&stru_1804D2BB8);
  for ( i = 0; ; ++i )
  {
    v6 = (struct _DPA *)*((_QWORD *)this + 18);
    if ( v6 )
    {
      v7 = *(_DWORD *)v6;
    }
    else
    {
      v7 = 0;
      v6 = 0LL;
    }
    if ( i >= v7 )
      break;
    Ptr = (_QWORD **)g_pfn_DPA_GetPtr(v6, i);
    (*(void (__fastcall **)(_QWORD *))(*Ptr[2] + 232LL))(Ptr[2]);
  }
  ReleaseSRWLockExclusive(&stru_1804D2BB8);
  v9 = (__int64 *)*((_QWORD *)this + 39);
  if ( v9 )
  {
    v10 = *v9;
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 232LL))(v10);
    AcquireSRWLockExclusive(&stru_1804D2BB8);
    IUnknown_SetSite(**((IUnknown ***)this + 39), 0LL);
    *(_QWORD *)(*((_QWORD *)this + 39) + 8LL) = 0LL;
    v11 = (struct _DPA *)*((_QWORD *)this + 18);
    if ( v11 )
    {
      g_pfn_DPA_DestroyCallback(v11, DPA_DeleteCB<ImmersiveMonitorInfo>, 0LL);
      *((_QWORD *)this + 18) = 0LL;
    }
    *((_BYTE *)this + 288) = 0;
    ReleaseSRWLockExclusive(&stru_1804D2BB8);
  }
  return ((__int64 (__fastcall *)(struct IProfferService *, _QWORD))a2->lpVtbl->RevokeService)(
           a2,
           *((unsigned int *)this + 38));
}
