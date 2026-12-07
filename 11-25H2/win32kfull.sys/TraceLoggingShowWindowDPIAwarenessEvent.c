/*
 * XREFs of ?TraceLoggingShowWindowDPIAwarenessEvent@@YAXQEAUtagWND@@@Z
 * Callers:
 *     ?xxxShowWindowEx@@YAHPEAUtagWND@@EW4MinMaxOptions@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ProcessDpiAwarenessFromKernelDpiAwarenessContext
 *     SetLastNtError
 */

void __fastcall TraceLoggingShowWindowDPIAwarenessEvent(struct tagWND *const a1, __int64 a2)
{
  int v3; // ebx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v5; // rdx
  unsigned __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // [rsp+40h] [rbp-38h]
  int v11; // [rsp+88h] [rbp+10h] BYREF
  const size_t *ProcessImageFileName; // [rsp+90h] [rbp+18h] BYREF
  __int64 v13; // [rsp+98h] [rbp+20h] BYREF

  if ( (*(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(a1, a2) + 21056) + 2236LL) & 0x20) == 0 )
  {
    v3 = ProcessDpiAwarenessFromKernelDpiAwarenessContext(*(_DWORD *)(*((_QWORD *)a1 + 5) + 288LL));
    v10 = v3;
    if ( (v3 & 0xF) == 2 )
    {
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
      if ( CurrentProcessWin32Process )
      {
        CurrentProcessWin32Process &= -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      }
      v5 = *(_QWORD *)(CurrentProcessWin32Process + 336);
      while ( v5 )
      {
        if ( (**(_DWORD **)(v5 + 528) & 0x20000000) != 0 )
        {
          v3 = 128;
          break;
        }
        v5 = *(_QWORD *)(v5 + 712);
        v3 = v10;
      }
    }
    if ( (unsigned int)dword_1403BFC98 > 5
      && (qword_1403BFCA8 & 0x400000000000LL) != 0
      && (qword_1403BFCB0 & 0x400000000000LL) == qword_1403BFCB0 )
    {
      v11 = v3;
      v6 = PsGetCurrentProcessWin32Process();
      if ( v6 )
      {
        v6 &= -(__int64)(*(_QWORD *)v6 != 0LL);
      }
      ProcessImageFileName = (const size_t *)PsGetProcessImageFileName(*(_QWORD *)v6);
      v13 = 50331648LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        v7,
        byte_14038CAFD,
        v8,
        v9,
        (__int64)&v13,
        &ProcessImageFileName,
        (__int64)&v11);
    }
  }
}
