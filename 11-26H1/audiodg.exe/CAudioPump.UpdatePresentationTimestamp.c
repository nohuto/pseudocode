/*
 * XREFs of ?UpdatePresentationTimestamp@CAudioPump@@AEAAXXZ
 * Callers:
 *     ?OutputPumpWorkRoutine@CAudioPump@@CAKPEAX@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0p_EtwEventWriteTransfer
 *     McTemplateU0pxx_EtwEventWriteTransfer
 */

void __fastcall CAudioPump::UpdatePresentationTimestamp(CAudioPump *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // [rsp+30h] [rbp-48h] BYREF
  _OWORD v5[2]; // [rsp+38h] [rbp-40h] BYREF
  __int64 v6; // [rsp+58h] [rbp-20h]

  v4 = 0LL;
  v6 = 0LL;
  memset(v5, 0, sizeof(v5));
  if ( (byte_1400E5EC1 & 8) != 0 )
  {
    McTemplateU0p_EtwEventWriteTransfer((__int64)this, &AudioCore_Pump_GetCurrentPaddingStart, (__int64)this);
  }
  (*(void (__fastcall **)(_QWORD, __int64 *, _OWORD *))(**((_QWORD **)this + 26) + 24LL))(
    *((_QWORD *)this + 26),
    &v4,
    v5);
  if ( (byte_1400E5EC1 & 8) != 0 )
  {
    McTemplateU0pxx_EtwEventWriteTransfer(v3, v2, this, v4, 0LL);
  }
  (*(void (__fastcall **)(_QWORD, _OWORD *))(**((_QWORD **)this + 10) + 40LL))(*((_QWORD *)this + 10), v5);
}
