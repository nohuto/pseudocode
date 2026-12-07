/*
 * XREFs of ?InvokeVerbThreadProc@CAutoplayHandler@@SAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CAutoplayHandler@@UEAAKXZ
 *     __security_check_cookie
 *     WPP_SF_d
 */

__int64 __fastcall CAutoplayHandler::InvokeVerbThreadProc(LPVOID lpThreadParameter)
{
  int v2; // eax
  CHAR pszDst[64]; // [rsp+30h] [rbp-58h] BYREF

  SHUnicodeToAnsi(*((PCWSTR *)lpThreadParameter + 7), pszDst, 64);
  v2 = SHInvokeCommandOnContextMenu(
         0LL,
         *((_QWORD *)lpThreadParameter + 24),
         *((_QWORD *)lpThreadParameter + 23),
         0LL,
         (__int64)pszDst);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x10u, (__int64)&WPP_d0e3f207877f30507f8dfac6107936a0_Traceguids, v2);
  }
  CAutoplayHandler::Release((CAutoplayHandler *)lpThreadParameter);
  return 0LL;
}
