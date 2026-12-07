/*
 * XREFs of ?_UpdateCollectionPriority@CDefView@@AEAAXXZ
 * Callers:
 *     ?_SetItemCollection@CDefView@@AEAAJPEAUIItemCollection@@IW4UPDATE_FLAGS@@PEAVCEventResult@@@Z
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDefView::_UpdateCollectionPriority(CDefView *this)
{
  int v1; // edi
  IUnknown *v3; // rcx
  int v4; // ebx
  void *v5; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( *((_QWORD *)this + 164) )
  {
    v3 = (IUnknown *)*((_QWORD *)this + 80);
    v5 = 0LL;
    if ( IUnknown_QueryService(
           v3,
           &IID_IBrowserWithActivationNotification,
           &GUID_05a89298_6246_4c63_bb0d_9bdaf140bf3b,
           &v5) >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v5 + 24LL))(v5);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
      LOBYTE(v1) = v4 == 0;
    }
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 164) + 104LL))(
      *((_QWORD *)this + 164),
      (unsigned int)(v1 + 1));
  }
}
