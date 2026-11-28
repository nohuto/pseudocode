/*
 * XREFs of ??1ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x18032B4AC
 * Callers:
 *     ??1?$unique_ptr@VConnectivityHeartBeat@Diagnostics@Microsoft@@U?$default_delete@VConnectivityHeartBeat@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180241B34 (--1-$unique_ptr@VConnectivityHeartBeat@Diagnostics@Microsoft@@U-$default_delete@VConnectivityHea.c)
 * Callees:
 *     <none>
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
}
