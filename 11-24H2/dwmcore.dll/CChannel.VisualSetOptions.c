/*
 * XREFs of ?VisualSetOptions@CChannel@@UEAAJI_N00@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckHandle@CChannel@@AEAAXIW4MIL_RESOURCE_TYPE@@@Z
 *     ?SendCommand@CChannel@@QEAAJPEAXI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CChannel::VisualSetOptions(CChannel *this, unsigned int a2, char a3, unsigned __int8 a4, bool a5)
{
  __int64 v5; // r14
  unsigned int v10; // ebx
  _DWORD v12[2]; // [rsp+20h] [rbp-18h] BYREF
  char v13; // [rsp+28h] [rbp-10h]
  __int16 v14; // [rsp+29h] [rbp-Fh]
  bool v15; // [rsp+2Bh] [rbp-Dh]

  v5 = *((_QWORD *)this + 8);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 56LL))(v5);
  CChannel::CheckHandle((__int64)this, a2, 180);
  v12[0] = 413;
  v15 = a5;
  v12[1] = a2;
  v13 = a3;
  v14 = a4;
  v10 = CChannel::SendCommand((void ***)this, v12, 0xCu);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 80LL))(v5);
  return v10;
}
