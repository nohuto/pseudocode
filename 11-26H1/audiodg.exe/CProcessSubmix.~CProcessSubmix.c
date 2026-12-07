/*
 * XREFs of ??1CProcessSubmix@@QEAA@XZ
 * Callers:
 *     ??1?$CComAggObject@VCProcessSubmix@@@ATL@@UEAA@XZ
 *     ??1?$CComObject@VCProcessSubmix@@@ATL@@UEAA@XZ
 * Callees:
 *     ??1CComSafeDeleteCriticalSection@ATL@@QEAA@XZ
 *     ??1CSubmixImpl@@QEAA@XZ
 *     ?Provider@AudioDgTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     __security_check_cookie
 */

void __fastcall CProcessSubmix::~CProcessSubmix(CProcessSubmix *this)
{
  const struct _tlgProvider_t *v2; // rax
  CProcessSubmix *v3; // [rsp+38h] [rbp-1h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp+7h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp+17h] BYREF
  void *v6; // [rsp+60h] [rbp+27h]
  int v7; // [rsp+68h] [rbp+2Fh]
  int v8; // [rsp+6Ch] [rbp+33h]
  CProcessSubmix **v9; // [rsp+70h] [rbp+37h]
  __int64 v10; // [rsp+78h] [rbp+3Fh]

  v2 = AudioDgTelemetryProvider::Provider((__int64)this);
  if ( *(_DWORD *)v2 > 4u )
  {
    v3 = this;
    v9 = &v3;
    UserData.Ptr = *((_QWORD *)v2 + 1);
    v10 = 8LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    *(_DWORD *)&EventDescriptor.Level = 4;
    EventDescriptor.Keyword = 0LL;
    UserData.Size = *(unsigned __int16 *)UserData.Ptr;
    v6 = &unk_1400D0124;
    UserData.Reserved = 2;
    v7 = 50;
    v8 = 1;
    EtwEventWriteTransfer(*((_QWORD *)v2 + 4), &EventDescriptor, 0LL, 0LL, 3u, &UserData);
  }
  CSubmixImpl::~CSubmixImpl((CProcessSubmix *)((char *)this + 16));
  ATL::CComSafeDeleteCriticalSection::~CComSafeDeleteCriticalSection((CProcessSubmix *)((char *)this + 344));
}
