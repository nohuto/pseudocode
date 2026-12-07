/*
 * XREFs of NtGdiRemoveMergeFont
 * Callers:
 *     <none>
 * Callees:
 *     ??0UAPIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1DCOBJ@@QEAA@XZ
 *     ?bRemoveMergeFont@XDCOBJ@@QEAAHU_UNIVERSAL_FONT_ID@@@Z
 */

__int64 __fastcall NtGdiRemoveMergeFont(__int64 a1, __int64 *a2)
{
  unsigned int v4; // ebx
  _QWORD v5[11]; // [rsp+30h] [rbp-58h] BYREF

  UAPIDCOBJ::UAPIDCOBJ((UAPIDCOBJ *)v5, a1);
  if ( v5[0] )
  {
    if ( (*(_DWORD *)(v5[0] + 36LL) & 1) != 0 )
    {
      v4 = 0;
    }
    else
    {
      if ( ((unsigned __int8)a2 & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v4 = XDCOBJ::bRemoveMergeFont(v5, *a2);
    }
    DCOBJ::~DCOBJ((DCOBJ *)v5);
    return v4;
  }
  else
  {
    DCOBJ::~DCOBJ((DCOBJ *)v5);
    return 0LL;
  }
}
