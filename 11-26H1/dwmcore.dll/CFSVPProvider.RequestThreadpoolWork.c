/*
 * XREFs of ?RequestThreadpoolWork@CFSVPProvider@@AEAAJXZ
 * Callers:
 *     ?CheckForFullscreenVideoNotifications@CFSVPProvider@@QEAAXXZ
 *     ?CheckForMajorityScreenVideoNotifications@CLegacyRenderTarget@@AEAAXXZ
 *     ?SignalSEB@CFSVPProvider@@AEAAX_N0@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CFSVPProvider::RequestThreadpoolWork(_QWORD *pv)
{
  PTP_WORK ThreadpoolWork; // rax
  signed __int32 LastError; // eax
  unsigned int v4; // ebx
  _TP_WORK *v6; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( pv[3] )
  {
    goto LABEL_12;
  }
  ThreadpoolWork = CreateThreadpoolWork(
                     CFSVPProvider::EnsureThreadpoolTask_::_5_::_lambda_1_::_lambda_invoker_cdecl_,
                     pv,
                     0LL);
  pv[3] = ThreadpoolWork;
  if ( ThreadpoolWork )
  {
    goto LABEL_12;
  }
  LastError = GetLastError();
  v4 = LastError;
  if ( LastError > 0 )
  {
    v4 = (unsigned __int16)LastError | 0x80070000;
  }
  if ( (v4 & 0x80000000) == 0 )
  {
LABEL_12:
    if ( !*((_BYTE *)pv + 72) )
    {
      v6 = (_TP_WORK *)pv[3];
      *((_BYTE *)pv + 72) = 1;
      SubmitThreadpoolWork(v6);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      59LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\fsvpprovider.cpp",
      (const char *)v4);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      71LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\fsvpprovider.cpp",
      (const char *)v4);
    return v4;
  }
}
