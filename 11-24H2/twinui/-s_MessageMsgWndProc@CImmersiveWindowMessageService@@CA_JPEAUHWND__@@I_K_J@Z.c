/*
 * XREFs of ?s_MessageMsgWndProc@CImmersiveWindowMessageService@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18000F9B0
 * Callers:
 *     <none>
 * Callees:
 *     CEventSource_IImmersiveWindowMessageNotificationInternal_::s_CallSinksAdaptor__lambda_9411c54119cc55b9774f2ee9d33281b4___ @ 0x18000FAC0 (CEventSource_IImmersiveWindowMessageNotificationInternal_--s_CallSinksAdaptor__lambda_9411c54119.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

LRESULT __fastcall CImmersiveWindowMessageService::s_MessageMsgWndProc(HWND a1, UINT a2, WPARAM a3, LPARAM a4)
{
  LONG_PTR WindowLongPtrW; // rax
  LONG_PTR v9; // rsi
  unsigned __int64 v10; // rbx
  __int64 v11; // rax
  __int64 v12; // rdi
  __int128 v14; // [rsp+20h] [rbp-58h]
  __int128 v15; // [rsp+40h] [rbp-38h] BYREF
  LPARAM v16; // [rsp+50h] [rbp-28h]

  WindowLongPtrW = GetWindowLongPtrW(a1, 0);
  v9 = WindowLongPtrW;
  if ( WindowLongPtrW )
  {
    LODWORD(v14) = a2;
    *((_QWORD *)&v14 + 1) = a3;
    v10 = 0LL;
    v15 = v14;
    v16 = a4;
    if ( *(_QWORD *)(WindowLongPtrW + 216) )
    {
      do
      {
        v11 = *(_QWORD *)(v9 + 208);
        v12 = *(_QWORD *)(v11 + 8 * v10);
        if ( v12 )
        {
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v12 + 8LL))(*(_QWORD *)(v11 + 8 * v10));
          CEventSource_IImmersiveWindowMessageNotificationInternal_::s_CallSinksAdaptor__lambda_9411c54119cc55b9774f2ee9d33281b4___(
            v12,
            &v15);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
        }
        ++v10;
      }
      while ( v10 < *(_QWORD *)(v9 + 216) );
    }
  }
  return DefWindowProcW(a1, a2, a3, a4);
}
