/*
 * XREFs of ??$GetFileInfoNoThrow@$0BC@$0A@@wil@@YAJPEAXPEAU_FILE_ID_INFO@@@Z @ 0x18015CD24
 * Callers:
 *     ?GetLocationInfo@PackagedCreateProcess@@CAJPEBGPEAU_FILE_ID_INFO@@AEA_N@Z @ 0x180096B5C (-GetLocationInfo@PackagedCreateProcess@@CAJPEBGPEAU_FILE_ID_INFO@@AEA_N@Z.c)
 * Callees:
 *     GetFileInformationByHandleEx @ 0x180003FF0 (GetFileInformationByHandleEx.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall wil::GetFileInfoNoThrow<18,0>(void *a1, void *a2)
{
  signed int LastErrorValue; // ebx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( GetFileInformationByHandleEx(a1, FileIdInfo, a2, 0x18u) )
  {
    LastErrorValue = 0;
LABEL_6:
    if ( LastErrorValue >= 0 )
      return 0LL;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x41F,
      (int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\filesystem.h",
      (const char *)(unsigned int)LastErrorValue);
    return (unsigned int)LastErrorValue;
  }
  LastErrorValue = NtCurrentTeb()->LastErrorValue;
  if ( LastErrorValue > 0 )
    LastErrorValue = (unsigned __int16)LastErrorValue | 0x80070000;
  result = 2147942487LL;
  if ( LastErrorValue != -2147024809 )
    goto LABEL_6;
  return result;
}
