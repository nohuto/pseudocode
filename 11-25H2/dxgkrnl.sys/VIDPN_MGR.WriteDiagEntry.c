/*
 * XREFs of ?WriteDiagEntry@VIDPN_MGR@@QEAAJPEAU_DXGK_DIAG_HEADER@@@Z
 * Callers:
 *     _BmlLogDiagnosticsPacket
 * Callees:
 *     ?WriteDiagnosticEntry@DXGDIAGNOSTICS@@QEBAJPEAU_DXGK_DIAG_HEADER@@@Z
 */

__int64 __fastcall VIDPN_MGR::WriteDiagEntry(struct _KTHREAD **this, struct _DXGK_DIAG_HEADER *a2)
{
  __int64 CurrentProcess; // rax
  __int128 v5; // xmm0
  __int64 result; // rax

  if ( !a2 || !*((_DWORD *)a2 + 1) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 832;
  }
  if ( a2 && *((_DWORD *)a2 + 1) >= 0x30u )
  {
    CurrentProcess = PsGetCurrentProcess(this, a2);
    v5 = *(_OWORD *)PsGetProcessImageFileName(CurrentProcess);
    *((_DWORD *)a2 + 9) &= ~0x80000000;
    *((_OWORD *)a2 + 1) = v5;
    *((_DWORD *)a2 + 9) ^= (PsGetCurrentProcessSessionId() ^ *((_DWORD *)a2 + 9)) & 0x7FFFFFFF;
    *((_DWORD *)a2 + 8) = (unsigned int)PsGetCurrentThreadId();
    *((_QWORD *)a2 + 1) = SharedUserData.TickCountQuad * KeQueryTimeIncrement();
    if ( this[70] )
    {
      if ( this[8] != KeGetCurrentThread() )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 868;
      }
      return DXGDIAGNOSTICS::WriteDiagnosticEntry(this[70], a2);
    }
    else
    {
      WdLogSingleEntry2(2LL, (__int64)a2, (__int64)this);
      result = 3221225860LL;
      WdLogGlobalForLineNumber = 860;
    }
  }
  else
  {
    WdLogSingleEntry1(2LL, (__int64)a2);
    result = 3221225485LL;
    WdLogGlobalForLineNumber = 839;
  }
  return result;
}
