/*
 * XREFs of ?CursorVisualSetCursorId@CChannel@@UEAAJI_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CChannelLock@CChannel@@QEAA@PEAV1@@Z
 *     ?CheckHandle@CChannel@@AEAAXIW4MIL_RESOURCE_TYPE@@@Z
 *     ?SendCommand@CChannel@@QEAAJPEAXI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CChannel::CursorVisualSetCursorId(CChannel *this, unsigned int a2, __int64 a3)
{
  unsigned int v6; // ebx
  _DWORD v8[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h]
  _BYTE v10[8]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v11; // [rsp+38h] [rbp-10h]

  CChannel::CChannelLock::CChannelLock((CChannel::CChannelLock *)v10, this);
  CChannel::CheckHandle((__int64)this, a2, 48);
  v8[0] = _mm_load_si128((const __m128i *)&_xmm).m128i_u32[0];
  v8[1] = a2;
  v9 = a3;
  v6 = CChannel::SendCommand((void ***)this, v8, 0x10u);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 80LL))(v11);
  return v6;
}
