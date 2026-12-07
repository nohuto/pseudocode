/*
 * XREFs of ?TraceLoggingBroadcastMessage@@YAXPEBUtagWND@@I_KI@Z
 * Callers:
 *     xxxBroadcastMessageEx
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$07@@U2@U?$_tlgWrapSz@D@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$07@@4AEBU?$_tlgWrapSz@D@@4@Z
 */

void __fastcall TraceLoggingBroadcastMessage(const struct tagWND *a1, int a2, __int64 a3, unsigned int a4)
{
  __int64 v5; // rsi
  unsigned __int64 CurrentProcessWin32Process; // rax
  int v9; // ebx
  const size_t *ProcessImageFileName; // rax
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  int v14; // [rsp+50h] [rbp-30h] BYREF
  int v15; // [rsp+54h] [rbp-2Ch] BYREF
  __int64 v16; // [rsp+58h] [rbp-28h] BYREF
  const size_t *v17; // [rsp+60h] [rbp-20h] BYREF
  __int64 v18; // [rsp+68h] [rbp-18h] BYREF
  __int64 v19; // [rsp+70h] [rbp-10h] BYREF

  v5 = a4;
  if ( (unsigned int)dword_1403BFC98 > 5 && (qword_1403BFCA8 & 2) != 0 && (qword_1403BFCB0 & 2) == qword_1403BFCB0 )
  {
    v16 = 0x1000000LL;
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(a1);
    v9 = 0;
    if ( CurrentProcessWin32Process )
    {
      CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
    }
    ProcessImageFileName = (const size_t *)PsGetProcessImageFileName(*(_QWORD *)CurrentProcessWin32Process);
    v18 = v5;
    v17 = ProcessImageFileName;
    v19 = a3;
    v14 = a2;
    if ( a1 )
    {
      v9 = *(_DWORD *)a1;
    }
    v15 = v9;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<8>>(
      v11,
      byte_14038BAD5,
      v12,
      v13,
      (__int64)&v15,
      (__int64)&v14,
      (__int64)&v19,
      (__int64)&v18,
      &v17,
      (__int64)&v16);
  }
}
