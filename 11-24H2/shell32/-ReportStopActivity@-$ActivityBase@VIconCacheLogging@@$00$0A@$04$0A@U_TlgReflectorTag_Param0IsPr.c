/*
 * XREFs of ?ReportStopActivity@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAAXJ@Z @ 0x180076564
 * Callers:
 *     ?Stop@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180075678 (-Stop@-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ?Destroy@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180076B6C (-Destroy@-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapSz@D@@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapSz@G@@@Z @ 0x180001E28 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@U-$_tlgWrapSz@D@@U-$_tlgWrapSz@G@@.c)
 *     ?Provider@IconCacheLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x180076250 (-Provider@IconCacheLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     _tlgKeywordOn @ 0x1800E4DA4 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456@Z @ 0x18012BA90 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@D@@U2@U3@U_ea_18012BA90.c)
 */

__int64 __fastcall wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ReportStopActivity(
        _QWORD *a1,
        int a2)
{
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rdi
  const struct _tlgProvider_t *v8; // rax
  int v9; // edi
  __int64 v10; // rax
  __int64 v11; // rcx
  DWORD CurrentThreadId; // eax
  __int64 v13; // r8
  __int64 v14; // r9
  const struct _tlgProvider_t *v15; // rax
  int v16; // r9d
  __int64 v17; // rcx
  __int64 v18; // r8
  int v19; // [rsp+A0h] [rbp-19h] BYREF
  int v20; // [rsp+A4h] [rbp-15h] BYREF
  __int64 v21; // [rsp+A8h] [rbp-11h] BYREF
  __int64 v22; // [rsp+B0h] [rbp-9h] BYREF
  __int64 v23; // [rsp+B8h] [rbp-1h] BYREF
  __int64 v24; // [rsp+C0h] [rbp+7h] BYREF
  __int64 v25; // [rsp+C8h] [rbp+Fh] BYREF
  __int64 v26; // [rsp+D0h] [rbp+17h] BYREF
  __int64 v27; // [rsp+D8h] [rbp+1Fh] BYREF
  __int64 v28; // [rsp+E0h] [rbp+27h] BYREF
  __int64 v29[5]; // [rsp+E8h] [rbp+2Fh] BYREF
  __int64 v30; // [rsp+120h] [rbp+67h] BYREF
  __int64 v31; // [rsp+128h] [rbp+6Fh] BYREF
  __int64 v32; // [rsp+130h] [rbp+77h] BYREF
  __int64 v33; // [rsp+138h] [rbp+7Fh] BYREF

  if ( a2 < 0 )
  {
    v5 = a1[34];
    v6 = *(unsigned int *)(v5 + 72);
    if ( (int)v6 < 0 && (_DWORD)v6 == *(_DWORD *)(v5 + 88) && (v7 = v5 + 80, v5 != -80) )
    {
      v15 = IconCacheLogging::Provider(v6);
      if ( *(_DWORD *)v15 > 2u && (unsigned __int8)tlgKeywordOn(v15, 0x200000000000LL) )
      {
        v17 = *(_QWORD *)(v7 + 120);
        v18 = a1[34];
        v23 = *(_QWORD *)(v7 + 112);
        LODWORD(v31) = *(_DWORD *)(v7 + 104);
        v24 = *(_QWORD *)(v7 + 96);
        v25 = *(_QWORD *)(v7 + 88);
        LODWORD(v30) = *(_DWORD *)(v7 + 80);
        v26 = *(_QWORD *)(v7 + 72);
        LODWORD(v32) = *(_DWORD *)(v7 + 32);
        v27 = *(_QWORD *)(v7 + 24);
        LODWORD(v33) = *(_DWORD *)v7;
        v28 = *(_QWORD *)(v7 + 128);
        v19 = *(_DWORD *)(v7 + 64);
        v29[0] = *(_QWORD *)(v7 + 56);
        v20 = *(_DWORD *)(v7 + 8);
        v22 = v17;
        v21 = 0x1000000LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
          v16,
          (int)&dword_1806B9992,
          v18 + 8,
          (__int64)&v21,
          (__int64)&v20,
          (__int64)v29,
          (__int64)&v19,
          (__int64)&v28,
          (__int64)&v33,
          (__int64)&v27,
          (__int64)&v32,
          (__int64)&v26,
          (__int64)&v30,
          (__int64)&v25,
          (__int64)&v24,
          (__int64)&v31,
          (__int64)&v23,
          (__int64)&v22);
      }
    }
    else
    {
      v8 = IconCacheLogging::Provider(v6);
      v9 = (int)v8;
      if ( *(_DWORD *)v8 > 2u && (unsigned __int8)tlgKeywordOn(v8, 0x200000000000LL) )
      {
        v10 = a1[34];
        v11 = *(_QWORD *)(v10 + 56);
        v33 = *(_QWORD *)(v10 + 48);
        v32 = v11;
        CurrentThreadId = GetCurrentThreadId();
        v13 = a1[34];
        LODWORD(v31) = CurrentThreadId;
        LODWORD(v30) = a2;
        v21 = 0x1000000LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
          v9,
          (int)&dword_1806B9AA9,
          v13 + 8,
          v14,
          (__int64)&v21,
          (__int64)&v30,
          (__int64)&v31,
          (const char **)&v33,
          (const WCHAR **)&v32);
      }
    }
  }
  return (*(__int64 (__fastcall **)(_QWORD *))(*a1 + 8LL))(a1);
}
