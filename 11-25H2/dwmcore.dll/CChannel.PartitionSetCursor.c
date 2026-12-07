/*
 * XREFs of ?PartitionSetCursor@CChannel@@UEAAJI_N0HH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckHandle@CChannel@@AEAAXIW4MIL_RESOURCE_TYPE@@@Z
 *     ?SendCommand@CChannel@@QEAAJPEAXI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CChannel::PartitionSetCursor(CChannel *this, unsigned int a2, char a3, char a4, int a5, int a6)
{
  __int64 v6; // r14
  unsigned int v11; // ebx
  _DWORD v13[2]; // [rsp+20h] [rbp-28h] BYREF
  char v14; // [rsp+28h] [rbp-20h]
  char v15; // [rsp+29h] [rbp-1Fh]
  __int16 v16; // [rsp+2Ah] [rbp-1Eh]
  int v17; // [rsp+2Ch] [rbp-1Ch]
  int v18; // [rsp+30h] [rbp-18h]

  v6 = *((_QWORD *)this + 8);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 56LL))(v6);
  CChannel::CheckHandle((__int64)this, a2, 180);
  v13[0] = 278;
  v16 = 0;
  v17 = a5;
  v18 = a6;
  v13[1] = a2;
  v14 = a3;
  v15 = a4;
  v11 = CChannel::SendCommand((void ***)this, v13, 0x14u);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 80LL))(v6);
  return v11;
}
