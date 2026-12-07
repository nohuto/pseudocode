/*
 * XREFs of ?GetTooltipInfo@CIconListControl@@UEAAJPEAUHDC__@@PEBUtagSIZE@@PEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetTooltipInfo@CPropertyControlBase@@UEAAJPEAUHDC__@@PEBUtagSIZE@@PEAH@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CIconListControl::GetTooltipInfo(
        CIconListControl *this,
        WCHAR *a2,
        const struct tagSIZE *a3,
        int *a4)
{
  int TooltipInfo; // eax
  unsigned int v7; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a4 = 0;
  TooltipInfo = CPropertyControlBase::GetTooltipInfo(this, a2, a3, a4);
  v7 = TooltipInfo;
  if ( TooltipInfo >= 0 )
  {
    if ( !*a4 )
    {
      *a4 = *((unsigned __int8 *)this + 336);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2947LL,
      (__int64)"shell\\shell32\\docpropcontrols.cpp",
      (const char *)(unsigned int)TooltipInfo);
    return v7;
  }
}
