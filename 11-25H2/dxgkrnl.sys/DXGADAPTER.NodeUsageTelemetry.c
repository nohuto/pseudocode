/*
 * XREFs of ?NodeUsageTelemetry@DXGADAPTER@@QEAAX_N@Z
 * Callers:
 *     ?NodeUsageTelemetryCallback@DXGGLOBAL@@CAJPEAVDXGADAPTER@@PEAX@Z
 *     ?NotifyShutdown@DXGGLOBAL@@QEAAXXZ
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U2@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@U2@U?$_tlgWrapperArray@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@4AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@4AEBU?$_tlgWrapperArray@$07@@@Z
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _tlgKeywordOn
 *     memset
 */

void __fastcall DXGADAPTER::NodeUsageTelemetry(DXGADAPTER *this)
{
  int v1; // eax
  char v3; // r10
  __int64 v4; // r14
  ULONG TimeIncrement; // eax
  unsigned __int64 v6; // rcx
  ULONG64 v7; // rax
  int v8; // ebx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v13; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 *v14; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v15; // [rsp+68h] [rbp-98h] BYREF
  __int64 v16; // [rsp+70h] [rbp-90h] BYREF
  _BYTE *v17; // [rsp+78h] [rbp-88h] BYREF
  __int16 v18; // [rsp+80h] [rbp-80h]
  _BYTE v19[400]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v20[512]; // [rsp+220h] [rbp+120h] BYREF

  v1 = *((_DWORD *)this + 111);
  if ( (v1 & 4) == 0 && (v1 & 0x10) == 0 && *((int *)this + 696) >= 0x2000 && !*((_BYTE *)this + 209) )
  {
    COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v19, this, 0LL);
    if ( (!v3 || (int)COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v19, 0LL) >= 0)
      && *(_QWORD *)(*((_QWORD *)this + 397) + 736LL) )
    {
      KeEnterCriticalRegion();
      ExAcquirePushLockExclusiveEx((PULONG_PTR)this + 614, 0);
      *((_QWORD *)this + 615) = KeGetCurrentThread();
      v4 = *((_QWORD *)this + 611);
      if ( *((_BYTE *)this + 4904) )
      {
        TimeIncrement = KeQueryTimeIncrement();
        v6 = *((_QWORD *)this + 612);
        v7 = SharedUserData.TickCountQuad * TimeIncrement;
        if ( v7 > v6 )
        {
          v4 += v7 - v6;
        }
      }
      (*(void (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 397) + 736LL) + 8LL) + 1128LL))(
        *(_QWORD *)(*((_QWORD *)this + 397) + 744LL),
        v20);
      v8 = *((_DWORD *)this + 762);
      memset(&v19[144], 0, 0x100uLL);
      if ( (unsigned int)dword_14016A660 > 5 )
      {
        if ( tlgKeywordOn((__int64)&dword_14016A660, 0x400001000000LL) )
        {
          v18 = v8;
          v17 = v20;
          v14 = (unsigned __int16 *)*((_QWORD *)this + 247);
          v15 = *(_QWORD *)((char *)this + 412);
          v13 = v4;
          v16 = 0x1000000LL;
          v12 = 1;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<8>,_tlgWrapperArray<8>>(
            v9,
            byte_1401448F1,
            v10,
            v11,
            (__int64)&v12,
            (__int64)&v16,
            (__int64)&v15,
            &v14,
            (__int64)&v13,
            (__int64 *)&v17);
        }
      }
      *((_QWORD *)this + 615) = 0LL;
      ExReleasePushLockExclusiveEx((PULONG_PTR)this + 614, 0);
      KeLeaveCriticalRegion();
    }
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v19);
  }
}
