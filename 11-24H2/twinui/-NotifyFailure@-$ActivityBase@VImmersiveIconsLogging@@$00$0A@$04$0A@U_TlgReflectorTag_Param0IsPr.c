/*
 * XREFs of ?NotifyFailure@?$ActivityBase@VImmersiveIconsLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z @ 0x1803799C0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456445@Z @ 0x180001A48 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3@U2@U-$_tlgWrap.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456@Z @ 0x18002AC84 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3@U_ea_18002AC84.c)
 *     ?LockExclusive@?$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18003CBD8 (-LockExclusive@-$ActivityBase@VDisplayLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0.c)
 *     _tlgKeywordOn @ 0x18004110C (_tlgKeywordOn.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18006FDB4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z @ 0x18011D540 (-SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z.c)
 *     ?Provider@ImmersiveIconsLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x180379E4C (-Provider@ImmersiveIconsLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall wil::ActivityBase<ImmersiveIconsLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::NotifyFailure(
        _QWORD *a1,
        int *a2)
{
  const struct _tlgProvider_t *v4; // rax
  __int64 v5; // r9
  const struct _tlgProvider_t *v6; // r9
  _DWORD *v7; // rcx
  int v8; // eax
  int v10; // [rsp+B0h] [rbp-80h] BYREF
  int v11; // [rsp+B4h] [rbp-7Ch] BYREF
  const CHAR *v12; // [rsp+B8h] [rbp-78h] BYREF
  const WCHAR *v13; // [rsp+C0h] [rbp-70h] BYREF
  const WCHAR *v14; // [rsp+C8h] [rbp-68h] BYREF
  const CHAR *v15; // [rsp+D0h] [rbp-60h] BYREF
  const CHAR *v16; // [rsp+D8h] [rbp-58h] BYREF
  const WCHAR *v17; // [rsp+E0h] [rbp-50h] BYREF
  const CHAR *v18; // [rsp+E8h] [rbp-48h] BYREF
  const WCHAR *v19; // [rsp+F0h] [rbp-40h] BYREF
  __int64 v20; // [rsp+F8h] [rbp-38h] BYREF
  const CHAR *v21; // [rsp+100h] [rbp-30h] BYREF
  const CHAR *v22; // [rsp+108h] [rbp-28h] BYREF
  __int64 v23[4]; // [rsp+110h] [rbp-20h] BYREF
  RTL_SRWLOCK *v24; // [rsp+140h] [rbp+10h] BYREF
  int v25; // [rsp+148h] [rbp+18h] BYREF
  int v26; // [rsp+150h] [rbp+20h] BYREF
  int v27; // [rsp+158h] [rbp+28h] BYREF

  if ( (a2[1] & 2) == 0 )
  {
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD *, _QWORD))(*a1 + 16LL))(a1, (unsigned int)a2[4]) )
    {
      v6 = ImmersiveIconsLogging::Provider();
      if ( *(_DWORD *)v6 > 2u )
      {
        v20 = *((_QWORD *)a2 + 6);
        LODWORD(v24) = a2[17];
        v25 = a2[4];
        v19 = (const WCHAR *)*((_QWORD *)a2 + 15);
        v18 = (const CHAR *)*((_QWORD *)a2 + 14);
        v26 = a2[26];
        v17 = (const WCHAR *)*((_QWORD *)a2 + 12);
        v16 = (const CHAR *)*((_QWORD *)a2 + 11);
        v27 = a2[20];
        v15 = (const CHAR *)*((_QWORD *)a2 + 9);
        v11 = a2[8];
        v14 = (const WCHAR *)*((_QWORD *)a2 + 3);
        v10 = *a2;
        v21 = (const CHAR *)*((_QWORD *)a2 + 16);
        LODWORD(v12) = a2[16];
        v22 = (const CHAR *)*((_QWORD *)a2 + 7);
        LODWORD(v13) = a2[2];
        v23[0] = 0x1000000LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          (__int64)v6,
          (__int64)&unk_180462950,
          a1[34] + 8LL,
          (__int64)v6,
          (__int64)v23,
          (__int64)&v13,
          &v22,
          (__int64)&v12,
          &v21,
          (__int64)&v10,
          &v14,
          (__int64)&v11,
          &v15,
          (__int64)&v27,
          &v16,
          &v17,
          (__int64)&v26,
          &v18,
          &v19,
          (__int64)&v25,
          (__int64)&v24,
          (const CHAR **)&v20);
      }
    }
    else
    {
      v4 = ImmersiveIconsLogging::Provider();
      if ( *(_DWORD *)v4 > 2u && tlgKeywordOn((__int64)v4, 0x200000000000LL) )
      {
        v13 = (const WCHAR *)*((_QWORD *)a2 + 15);
        v12 = (const CHAR *)*((_QWORD *)a2 + 14);
        LODWORD(v24) = a2[26];
        v14 = (const WCHAR *)*((_QWORD *)a2 + 12);
        v15 = (const CHAR *)*((_QWORD *)a2 + 11);
        v25 = a2[20];
        v16 = (const CHAR *)*((_QWORD *)a2 + 9);
        v26 = a2[8];
        v17 = (const WCHAR *)*((_QWORD *)a2 + 3);
        v27 = *a2;
        v18 = (const CHAR *)*((_QWORD *)a2 + 16);
        v10 = a2[16];
        v19 = (const WCHAR *)*((_QWORD *)a2 + 7);
        v11 = a2[2];
        v20 = 0x1000000LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
          v5,
          (__int64)&unk_180462E25,
          a1[34] + 8LL,
          v5,
          (__int64)&v20,
          (__int64)&v11,
          (const CHAR **)&v19,
          (__int64)&v10,
          &v18,
          (__int64)&v27,
          &v17,
          (__int64)&v26,
          &v16,
          (__int64)&v25,
          &v15,
          &v14,
          (__int64)&v24,
          &v12,
          &v13);
      }
    }
  }
  wil::ActivityBase<DisplayLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)a1,
    &v24);
  v7 = (_DWORD *)a1[34];
  v8 = a2[2];
  if ( v8 != v7[22] && (v8 != v7[18] || (int)v7[18] >= 0) )
    wil::StoredFailureInfo::SetFailureInfo((wil::StoredFailureInfo *)(v7 + 20), (const struct wil::FailureInfo *)a2);
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v24);
  return 1;
}
