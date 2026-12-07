/*
 * XREFs of ?SetContentType@DMMVIDPNPRESENTPATH@@QEAAJW4_D3DKMDT_VIDPN_PRESENT_PATH_CONTENT@@@Z
 * Callers:
 *     ??0DMMVIDPNPRESENTPATH@@QEAA@PEAVDMMVIDPNSOURCE@@PEAVDMMVIDPNTARGET@@AEBU_D3DKMDT_VIDPN_PRESENT_PATH@@@Z
 *     ?DmmUpdateContentOnAllClientVidPnPathsFromSource@@YAJQEAXIW4_D3DKMDT_VIDPN_PRESENT_PATH_CONTENT@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall DMMVIDPNPRESENTPATH::SetContentType(
        DMMVIDPNPRESENTPATH *this,
        enum _D3DKMDT_VIDPN_PRESENT_PATH_CONTENT a2)
{
  __int64 v2; // rbx
  __int64 result; // rax

  if ( a2 == D3DKMDT_VPPC_GRAPHICS || a2 == D3DKMDT_VPPC_VIDEO || a2 == D3DKMDT_VPPC_NOTSPECIFIED )
  {
    *((_DWORD *)this + 41) = a2;
    return 0LL;
  }
  else
  {
    v2 = a2;
    WdLogSingleEntry1(2LL, a2);
    WdLogGlobalForLineNumber = 1028;
    WdLogSingleEntry1(3LL, v2);
    result = 3223192398LL;
    WdLogGlobalForLineNumber = 1038;
  }
  return result;
}
