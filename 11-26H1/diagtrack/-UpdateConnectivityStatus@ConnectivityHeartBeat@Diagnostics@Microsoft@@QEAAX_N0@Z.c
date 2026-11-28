/*
 * XREFs of ?UpdateConnectivityStatus@ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z @ 0x18002AEB8
 * Callers:
 *     ?OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800C8990 (-OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_49_::_lambda_6_::operator() @ 0x1802528D0 (_Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_--_49_--_lambda_6_--operat.c)
 *     _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_59_::_lambda_7_::operator() @ 0x180252B08 (_Microsoft--Diagnostics--SystemStateManager--BeginTrackingSystemState_--_59_--_lambda_7_--operat.c)
 * Callees:
 *     ?WriteCurrentStateToRegistry@ConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAXXZ @ 0x18002A620 (-WriteCurrentStateToRegistry@ConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18003B954 (-GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?LogSynthetic@ConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAJK_KKK@Z @ 0x1801761C4 (-LogSynthetic@ConnectivityHeartBeat@Diagnostics@Microsoft@@AEAAJK_KKK@Z.c)
 */

void __fastcall Microsoft::Diagnostics::ConnectivityHeartBeat::UpdateConnectivityStatus(
        Microsoft::Diagnostics::ConnectivityHeartBeat *this,
        char a2,
        unsigned __int8 a3)
{
  int v3; // esi
  unsigned __int64 FileTimeAsULL; // r15
  ULONGLONG TickCount64; // r14
  unsigned int v8; // r12d
  int v9; // r13d
  char v10; // bp
  unsigned int v11; // ebx
  int v12; // r8d
  __int64 v13; // rcx
  _DWORD *v14; // rsi
  _DWORD *v15; // r14
  Microsoft::Diagnostics::ConnectivityHeartBeat *v16; // rcx
  ULONGLONG v17; // [rsp+30h] [rbp-58h]
  _Mtx_t v18; // [rsp+38h] [rbp-50h] BYREF
  char v19; // [rsp+40h] [rbp-48h]
  unsigned __int64 v20; // [rsp+90h] [rbp+8h]
  __int64 v21; // [rsp+A8h] [rbp+20h]

  v3 = a3;
  FileTimeAsULL = Microsoft::Diagnostics::Utils::Time::GetFileTimeAsULL();
  TickCount64 = GetTickCount64();
  v17 = TickCount64;
  v20 = 0LL;
  v21 = 0LL;
  v8 = 0;
  v9 = 0;
  v10 = 1;
  if ( a2 )
    v11 = v3 + 1;
  else
    v11 = 0;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(&v18, (char *)this + 48);
  v12 = *((_DWORD *)this + 8);
  if ( v12 )
  {
    if ( v12 == 1 )
    {
      *((_DWORD *)this + 10) += (TickCount64 - *((_QWORD *)this + 2)) / 0x3E8;
    }
    else if ( v11 != v12 && v12 == 2 )
    {
      *((_QWORD *)this + 1) = FileTimeAsULL;
    }
  }
  else
  {
    *((_DWORD *)this + 9) += (TickCount64 - *((_QWORD *)this + 2)) / 0x3E8;
  }
  v13 = *((_QWORD *)this + 3);
  if ( FileTimeAsULL - v13 >= FileTimeAsULL - *((_QWORD *)this + 1) )
    v13 = *((_QWORD *)this + 1);
  if ( v11 != v12 && v11 == 2 || v11 == 1 && FileTimeAsULL - v13 > *(_QWORD *)this )
  {
    v20 = *((_QWORD *)this + 1);
    v14 = (_DWORD *)((char *)this + 36);
    v8 = *((_DWORD *)this + 9);
    v15 = (_DWORD *)((char *)this + 40);
    v9 = *((_DWORD *)this + 10);
    v21 = *((_QWORD *)this + 3);
    *((_QWORD *)this + 3) = FileTimeAsULL;
    if ( v11 == 2 )
    {
      *v14 = 0;
      *v15 = 0;
    }
  }
  else
  {
    v10 = 0;
    v14 = (_DWORD *)((char *)this + 36);
    v15 = (_DWORD *)((char *)this + 40);
  }
  *((_QWORD *)this + 2) = v17;
  *((_DWORD *)this + 8) = v11;
  Microsoft::Diagnostics::ConnectivityHeartBeat::WriteCurrentStateToRegistry(this);
  if ( v19 )
    _Mtx_unlock(v18);
  if ( v10 && (int)Microsoft::Diagnostics::ConnectivityHeartBeat::LogSynthetic(v16, v11, v20, v8, v9) < 0 )
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(&v18, (char *)this + 48);
    *((_QWORD *)this + 3) = v21;
    if ( v11 == 2 )
    {
      *v14 += v8;
      *v15 += v9;
    }
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>(&v18);
  }
}
