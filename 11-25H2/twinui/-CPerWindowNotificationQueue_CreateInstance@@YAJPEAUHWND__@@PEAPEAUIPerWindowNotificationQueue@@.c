/*
 * XREFs of ?CPerWindowNotificationQueue_CreateInstance@@YAJPEAUHWND__@@PEAPEAUIPerWindowNotificationQueue@@@Z @ 0x180042038
 * Callers:
 *     ?_QueueNotification@CInputHostLayout@@AEAAJPEBUIHM_NOTIFICATION_DATA@@@Z @ 0x180041754 (-_QueueNotification@CInputHostLayout@@AEAAJPEBUIHM_NOTIFICATION_DATA@@@Z.c)
 * Callees:
 *     ??0CPerWindowNotificationQueue@@QEAA@PEAUHWND__@@@Z @ 0x1800420BC (--0CPerWindowNotificationQueue@@QEAA@PEAUHWND__@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180110CB4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPerWindowNotificationQueue_CreateInstance(HWND a1, struct IPerWindowNotificationQueue **a2)
{
  CPerWindowNotificationQueue *v4; // rax
  CPerWindowNotificationQueue *v5; // rax
  CPerWindowNotificationQueue *v6; // rbx
  unsigned int v7; // edi

  *a2 = 0LL;
  v4 = (CPerWindowNotificationQueue *)operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 && (v5 = CPerWindowNotificationQueue::CPerWindowNotificationQueue(v4, a1), (v6 = v5) != 0LL) )
  {
    v7 = (**(__int64 (__fastcall ***)(CPerWindowNotificationQueue *, GUID *, struct IPerWindowNotificationQueue **))v5)(
           v5,
           &GUID_03a84de1_8779_45b4_a59b_dfef1ad3c577,
           a2);
    (*(void (__fastcall **)(CPerWindowNotificationQueue *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
