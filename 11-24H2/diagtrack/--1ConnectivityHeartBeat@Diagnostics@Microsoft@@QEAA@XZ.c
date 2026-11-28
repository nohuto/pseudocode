/*
 * XREFs of ??1ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x18030EFBC
 * Callers:
 *     ??1?$unique_ptr@VConnectivityHeartBeat@Diagnostics@Microsoft@@U?$default_delete@VConnectivityHeartBeat@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801EBE30 (--1-$unique_ptr@VConnectivityHeartBeat@Diagnostics@Microsoft@@U-$default_delete@VConnectivityHea.c)
 * Callees:
 *     ?WriteCurrentStateToRegistry@ConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAXXZ @ 0x18001E78C (-WriteCurrentStateToRegistry@ConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::ConnectivityHeartBeat::~ConnectivityHeartBeat(
        Microsoft::Diagnostics::ConnectivityHeartBeat *this)
{
  ULONGLONG TickCount64; // rax

  TickCount64 = GetTickCount64();
  if ( *((_DWORD *)this + 8) )
  {
    if ( *((_DWORD *)this + 8) == 1 )
      *((_DWORD *)this + 10) += (TickCount64 - *((_QWORD *)this + 2)) / 0x3E8;
  }
  else
  {
    *((_DWORD *)this + 9) += (TickCount64 - *((_QWORD *)this + 2)) / 0x3E8;
  }
  Microsoft::Diagnostics::ConnectivityHeartBeat::WriteCurrentStateToRegistry(this);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::ConnectivityHeartBeat *)((char *)this + 48));
}
