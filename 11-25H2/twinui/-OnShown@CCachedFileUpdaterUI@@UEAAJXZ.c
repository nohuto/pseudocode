/*
 * XREFs of ?OnShown@CCachedFileUpdaterUI@@UEAAJXZ @ 0x1802A6260
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?put_Title@CCachedFileUpdaterUI@@UEAAJPEAUHSTRING__@@@Z @ 0x1802A7130 (-put_Title@CCachedFileUpdaterUI@@UEAAJPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall CCachedFileUpdaterUI::OnShown(CCachedFileUpdaterUI *this)
{
  int v1; // eax
  unsigned int v2; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = CCachedFileUpdaterUI::put_Title((CCachedFileUpdaterUI *)((char *)this - 16), 0LL);
  v2 = v1;
  if ( v1 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x89,
    (__int64)"shell\\twinui\\picker\\apptoapp\\cachedfileupdaterui.cpp",
    (const char *)(unsigned int)v1);
  return v2;
}
