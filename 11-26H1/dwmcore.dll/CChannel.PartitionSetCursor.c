/*
 * XREFs of ?PartitionSetCursor@CChannel@@UEAAJI_N0HH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CChannelLock@CChannel@@QEAA@PEAV1@@Z
 *     ?CheckHandle@CChannel@@AEAAXIW4MIL_RESOURCE_TYPE@@@Z
 *     ?SendCommand@CChannel@@QEAAJPEAXI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CChannel::PartitionSetCursor(CChannel *this, unsigned int a2, char a3, char a4, int a5, int a6)
{
  unsigned int v10; // ebx
  __int64 v12; // [rsp+20h] [rbp-38h] BYREF
  __int64 v13; // [rsp+28h] [rbp-30h]
  _DWORD v14[2]; // [rsp+30h] [rbp-28h] BYREF
  char v15; // [rsp+38h] [rbp-20h]
  char v16; // [rsp+39h] [rbp-1Fh]
  __int16 v17; // [rsp+3Ah] [rbp-1Eh]
  int v18; // [rsp+3Ch] [rbp-1Ch]
  int v19; // [rsp+40h] [rbp-18h]

  CChannel::CChannelLock::CChannelLock((CChannel::CChannelLock *)&v12, this);
  CChannel::CheckHandle((__int64)this, a2, 154);
  v14[0] = 198;
  v17 = 0;
  v18 = a5;
  v19 = a6;
  v14[1] = a2;
  v15 = a3;
  v16 = a4;
  v10 = CChannel::SendCommand(this, v14, 0x14u);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 80LL))(v13);
  return v10;
}
