/*
 * XREFs of ?CopyFrom@MVPTOKENDATA@@QEAAJPEBU1@@Z
 * Callers:
 *     ?_FillDSAFromSelection@CMVPEditControl@@AEAAJPEBU_charrange@@PEAV?$CDSA@UMVPTOKENDATA@@@@@Z
 *     ?_GetCurrentAMV@CMVPEditControl@@AEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?_OnOuterTTNeedText@CMVPEditControl@@AEAA_JPEAUtagNMTTDISPINFOW@@@Z
 *     ?_RemoveToken@CMVPEditControl@@AEAAJPEBGPEAH@Z
 *     ?CMVPToken_CreateInstance@@YAJPEAUHWND__@@PEBUMVPTOKENDATA@@AEBU_GUID@@PEAPEAX@Z
 *     ?GetClipboardData@CMVPToken@@UEAAJKPEAPEAUIDataObject@@@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 */

__int64 __fastcall MVPTOKENDATA::CopyFrom(MVPTOKENDATA *this, const struct MVPTOKENDATA *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // edi

  *((_WORD *)this + 8) = *((_WORD *)a2 + 8);
  *((_DWORD *)this + 5) = *((_DWORD *)a2 + 5);
  *((_DWORD *)this + 6) = *((_DWORD *)a2 + 6);
  v6 = _AllocString<CTCoAllocPolicy>((__int64)this, (__int64)a2, *(const WCHAR **)a2, (char **)this);
  if ( v6 >= 0 )
  {
    v6 = _AllocString<CTCoAllocPolicy>(v5, v4, *((const WCHAR **)a2 + 1), (char **)this + 1);
    if ( v6 < 0 )
    {
      CoTaskMemFree(*(LPVOID *)this);
      *(_QWORD *)this = 0LL;
    }
  }
  return (unsigned int)v6;
}
