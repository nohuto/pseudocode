/*
 * XREFs of ?HampPdcPlmUpdateState@@YAKPEAU_HAM_PDC_CONTEXT@@KK@Z
 * Callers:
 *     ?HampPdcPlmWorker@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@4@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U2@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@445@Z
 *     ?HampHostEnumerateHostsInNode@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU_HAM_RC_TREE_NODE@@W4_HAM_HIERARCHY_DEPTH@@PEAU1@@Z
 *     ?HampHostTryEnterModsPlmPhase@@YA?AW4_HAM_PDC_BLOCK_TYPE@@PEAU_RM_HAM_ACTIVITY_HOST@@K@Z
 *     ?HampManagerGetNextHost@@YAPEAU_RM_HAM_ACTIVITY_HOST@@PEAU1@@Z
 *     ?HampSlsUpdateHostBlockType@@YAXPEAU_HAM_SLEEP_STUDY_CONTEXT@@PEAU_RM_HAM_ACTIVITY_HOST@@W4_HAM_PDC_BLOCK_TYPE@@@Z
 *     ?RmHamHostGetJobType@@YAKPEAU_RM_HAM_ACTIVITY_HOST@@@Z
 *     _tlgKeywordOn
 */

__int64 __fastcall HampPdcPlmUpdateState(_RTL_SRWLOCK **a1, unsigned int a2, char a3)
{
  unsigned int v6; // edi
  struct _RM_HAM_ACTIVITY_HOST *NextHost; // rbx
  char *v8; // r15
  unsigned __int8 v9; // al
  unsigned int v10; // esi
  unsigned int v12; // r8d
  int v13; // edx
  unsigned __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // [rsp+50h] [rbp-30h] BYREF
  int v26; // [rsp+58h] [rbp-28h] BYREF
  __int64 v27; // [rsp+60h] [rbp-20h] BYREF
  __int64 v28; // [rsp+68h] [rbp-18h] BYREF
  const wchar_t *v29; // [rsp+70h] [rbp-10h] BYREF
  unsigned int v30; // [rsp+B0h] [rbp+30h] BYREF
  int JobType; // [rsp+C8h] [rbp+48h] BYREF

  v6 = 0;
  NextHost = HampHostEnumerateHostsInNode(*a1 + 44, 0, 0LL);
  if ( NextHost )
  {
    v8 = (char *)(a1 + 3);
    do
    {
      v9 = HampHostTryEnterModsPlmPhase((__int64)NextHost, a2);
      v10 = v9;
      if ( v9 )
      {
        v12 = dword_1800E22B0;
        if ( (unsigned int)dword_1800E22B0 > 4 && tlgKeywordOn((__int64)&dword_1800E22B0, 64LL) )
        {
          v30 = v10;
          v14 = (unsigned int)(v13 - 32);
          if ( NextHost )
          {
            v14 = (unsigned __int64)NextHost - 24;
          }
          v25 = *(_QWORD *)v14;
          JobType = RmHamHostGetJobType(NextHost);
          v27 = (__int64)NextHost + 24;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
            v15,
            byte_1800D0FBC,
            v16,
            v17,
            (const wchar_t **)&v27,
            (__int64)&JobType,
            (__int64)&v25,
            (__int64)&v30);
          v12 = dword_1800E22B0;
        }
        if ( (_BYTE)v10 == 1 && (a3 & 1) != 0 && v12 > 4 && tlgKeywordOn((__int64)&dword_1800E22B0, 0x400000000008LL) )
        {
          v27 = 0x1000000LL;
          v30 = a2;
          v18 = 32LL;
          LODWORD(v25) = 1;
          if ( NextHost )
          {
            v18 = (__int64)NextHost - 24;
          }
          v28 = *(_QWORD *)v18;
          v26 = RmHamHostGetJobType(NextHost);
          v29 = (const wchar_t *)((char *)NextHost + 24);
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
            v19,
            byte_1800D0F34,
            v20,
            v21,
            &v29,
            (__int64)&v26,
            (__int64)&v28,
            (__int64)&v25,
            (__int64)&v30,
            (__int64)&v27);
        }
        v6 = 1;
      }
      HampSlsUpdateHostBlockType((__int64)v8, NextHost, v10);
      NextHost = HampManagerGetNextHost(NextHost);
    }
    while ( NextHost );
  }
  if ( (unsigned int)dword_1800E22B0 > 4 && tlgKeywordOn((__int64)&dword_1800E22B0, 8LL) )
  {
    JobType = a2;
    LOBYTE(v30) = v6;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
      v22,
      byte_1800D0EF7,
      v23,
      v24,
      (__int64)&v30,
      (__int64)&JobType);
  }
  return v6;
}
