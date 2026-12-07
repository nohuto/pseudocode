/*
 * XREFs of ?GetReportInfo@InteractiveControlManager@@QEAAJKKPEAUtagINTERACTIVECTRL_INFO@@@Z
 * Callers:
 *     NtUserGetInteractiveControlInfo
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ?FindDevice@InteractiveControlManager@@AEAAJKPEAXPEAPEAVInteractiveControlDevice@@PEAK@Z
 *     ?GetInputReport@InteractiveControlDevice@@QEAAHKPEAPEAVInteractiveControlInput@@@Z
 *     GetDPITransformationMonitor
 *     HMValidateHandleNoSecure
 */

__int64 __fastcall InteractiveControlManager::GetReportInfo(
        InteractiveControlManager *this,
        int a2,
        __int64 a3,
        struct tagINTERACTIVECTRL_INFO *a4)
{
  unsigned __int16 v5; // bx
  int Device; // eax
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned int v11; // edi
  __int64 v12; // rdx
  struct InteractiveControlInput *v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rsi
  __int64 CurrentProcessWin32Process; // rax
  int v18; // [rsp+40h] [rbp-30h] BYREF
  unsigned int v19; // [rsp+44h] [rbp-2Ch] BYREF
  struct InteractiveControlDevice *v20; // [rsp+48h] [rbp-28h] BYREF
  struct InteractiveControlInput *v21; // [rsp+50h] [rbp-20h] BYREF
  __int64 DPITransformationMonitor; // [rsp+58h] [rbp-18h] BYREF
  const size_t *v23[2]; // [rsp+60h] [rbp-10h] BYREF

  v20 = 0LL;
  v21 = 0LL;
  v5 = a3;
  DPITransformationMonitor = 0LL;
  if ( (unsigned int)dword_1403BECD0 > 4 )
  {
    v19 = a2;
    v23[0] = (const size_t *)"InteractiveControlManager::GetReportInfo entry";
    v18 = a3;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1403BECD0,
      byte_14038C7DE,
      a3,
      (__int64)a4,
      v23,
      (__int64)&v19,
      (__int64)&v18);
  }
  Device = InteractiveControlManager::FindDevice(this, a2, 0LL, &v20, 0LL);
  v11 = Device;
  if ( Device >= 0 )
  {
    if ( (unsigned int)InteractiveControlDevice::GetInputReport(v20, v5, &v21) )
    {
      v13 = v21;
      LOBYTE(v12) = 1;
      *(_OWORD *)a4 = *(_OWORD *)((char *)v21 + 52);
      *((_QWORD *)a4 + 2) = *(_QWORD *)((char *)v13 + 68);
      *((_DWORD *)a4 + 6) = *((_DWORD *)v13 + 19);
      v15 = HMValidateHandleNoSecure(*((_QWORD *)v13 + 2), v12);
      if ( v15 )
      {
        CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v14);
        v9 = CurrentProcessWin32Process;
        if ( CurrentProcessWin32Process )
        {
          v9 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL) & CurrentProcessWin32Process;
        }
        if ( v9 == *(_QWORD *)(*(_QWORD *)(v15 + 16) + 464LL) )
        {
          DPITransformationMonitor = GetDPITransformationMonitor(*(_QWORD *)((char *)a4 + 4), v15);
          PhysicalToLogicalDPIPoint((__int64)a4 + 4, (__int64)a4 + 4, 0LL, (__int64)&DPITransformationMonitor);
        }
        else
        {
          v11 = -1073741727;
        }
      }
    }
    else
    {
      v11 = -1073741811;
    }
  }
  else if ( (unsigned int)dword_1403BECD0 > 2 )
  {
    v19 = Device;
    v23[0] = (const size_t *)"Function failed.";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1403BECD0,
      byte_14038C4C0,
      v9,
      v10,
      v23,
      (__int64)&v19);
  }
  if ( (unsigned int)dword_1403BECD0 > 4 )
  {
    v19 = v11;
    v23[0] = (const size_t *)"InteractiveControlManager::GetReportInfo exit";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1403BECD0,
      byte_14038C4F8,
      v9,
      v10,
      v23,
      (__int64)&v19);
  }
  return v11;
}
