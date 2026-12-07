/*
 * XREFs of ?NotifyFailure@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456445@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?LockExclusive@?$ActivityBase@VWindowManagementLogging@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ
 *     ?Provider@WindowManagementLogging@@SAPEBU_tlgProvider_t@@XZ
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 */

// Hidden C++ exception states: #wind=1
char __fastcall wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::NotifyFailure(
        _QWORD *a1,
        int *a2)
{
  const struct _tlgProvider_t *v4; // rax
  __int64 v5; // r8
  __int64 v6; // r9
  const struct _tlgProvider_t *v7; // rax
  __int64 v8; // r8
  __int64 v9; // r9
  _DWORD *v10; // rcx
  int v11; // eax
  int v13; // [rsp+B0h] [rbp-80h] BYREF
  int v14; // [rsp+B4h] [rbp-7Ch] BYREF
  const wchar_t *v15; // [rsp+B8h] [rbp-78h] BYREF
  const WCHAR *v16; // [rsp+C0h] [rbp-70h] BYREF
  const WCHAR *v17; // [rsp+C8h] [rbp-68h] BYREF
  const wchar_t *v18; // [rsp+D0h] [rbp-60h] BYREF
  const wchar_t *v19; // [rsp+D8h] [rbp-58h] BYREF
  const WCHAR *v20; // [rsp+E0h] [rbp-50h] BYREF
  const wchar_t *v21; // [rsp+E8h] [rbp-48h] BYREF
  const WCHAR *v22; // [rsp+F0h] [rbp-40h] BYREF
  __int64 v23; // [rsp+F8h] [rbp-38h] BYREF
  const wchar_t *v24; // [rsp+100h] [rbp-30h] BYREF
  const wchar_t *v25; // [rsp+108h] [rbp-28h] BYREF
  __int64 v26[4]; // [rsp+110h] [rbp-20h] BYREF
  RTL_SRWLOCK *v27; // [rsp+140h] [rbp+10h] BYREF
  int v28; // [rsp+148h] [rbp+18h] BYREF
  int v29; // [rsp+150h] [rbp+20h] BYREF
  int v30; // [rsp+158h] [rbp+28h] BYREF

  if ( (a2[1] & 2) == 0 )
  {
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD *, _QWORD))(*a1 + 16LL))(a1, (unsigned int)a2[4]) )
    {
      v7 = WindowManagementLogging::Provider();
      if ( *(_DWORD *)v7 > 2u && tlgKeywordOn((__int64)v7, 0x200000000000LL, v8, v7) )
      {
        v23 = *((_QWORD *)a2 + 6);
        LODWORD(v27) = a2[17];
        v28 = a2[4];
        v22 = (const WCHAR *)*((_QWORD *)a2 + 15);
        v21 = (const wchar_t *)*((_QWORD *)a2 + 14);
        v29 = a2[26];
        v20 = (const WCHAR *)*((_QWORD *)a2 + 12);
        v19 = (const wchar_t *)*((_QWORD *)a2 + 11);
        v30 = a2[20];
        v18 = (const wchar_t *)*((_QWORD *)a2 + 9);
        v14 = a2[8];
        v17 = (const WCHAR *)*((_QWORD *)a2 + 3);
        v13 = *a2;
        v24 = (const wchar_t *)*((_QWORD *)a2 + 16);
        LODWORD(v15) = a2[16];
        v25 = (const wchar_t *)*((_QWORD *)a2 + 7);
        LODWORD(v16) = a2[2];
        v26[0] = 0x1000000LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v9,
          byte_18084E2A7,
          (const GUID *)(a1[34] + 8LL),
          v9,
          (__int64)v26,
          (__int64)&v16,
          &v25,
          (__int64)&v15,
          &v24,
          (__int64)&v13,
          &v17,
          (__int64)&v14,
          &v18,
          (__int64)&v30,
          &v19,
          &v20,
          (__int64)&v29,
          &v21,
          &v22,
          (__int64)&v28,
          (__int64)&v27,
          (const wchar_t **)&v23);
      }
    }
    else
    {
      v4 = WindowManagementLogging::Provider();
      if ( *(_DWORD *)v4 > 2u && tlgKeywordOn((__int64)v4, 0x200000000000LL, v5, v4) )
      {
        v16 = (const WCHAR *)*((_QWORD *)a2 + 15);
        v15 = (const wchar_t *)*((_QWORD *)a2 + 14);
        LODWORD(v27) = a2[26];
        v17 = (const WCHAR *)*((_QWORD *)a2 + 12);
        v18 = (const wchar_t *)*((_QWORD *)a2 + 11);
        v28 = a2[20];
        v19 = (const wchar_t *)*((_QWORD *)a2 + 9);
        v29 = a2[8];
        v20 = (const WCHAR *)*((_QWORD *)a2 + 3);
        v30 = *a2;
        v21 = (const wchar_t *)*((_QWORD *)a2 + 16);
        v13 = a2[16];
        v22 = (const WCHAR *)*((_QWORD *)a2 + 7);
        v14 = a2[2];
        v23 = 0x1000000LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
          v6,
          byte_18084E192,
          (const GUID *)(a1[34] + 8LL),
          v6,
          (__int64)&v23,
          (__int64)&v14,
          &v22,
          (__int64)&v13,
          &v21,
          (__int64)&v30,
          &v20,
          (__int64)&v29,
          &v19,
          (__int64)&v28,
          &v18,
          &v17,
          (__int64)&v27,
          &v15,
          &v16);
      }
    }
  }
  wil::ActivityBase<WindowManagementLogging,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)a1,
    &v27);
  v10 = (_DWORD *)a1[34];
  v11 = a2[2];
  if ( v11 != v10[22] && (v11 != v10[18] || (int)v10[18] >= 0) )
  {
    wil::StoredFailureInfo::SetFailureInfo((wil::StoredFailureInfo *)(v10 + 20), (const struct wil::FailureInfo *)a2);
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v27);
  return 1;
}
