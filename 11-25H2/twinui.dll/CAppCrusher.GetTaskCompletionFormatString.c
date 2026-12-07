/*
 * XREFs of ?GetTaskCompletionFormatString@CAppCrusher@@UEAAJ_KPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Set@$0BAE@@HString@Wrappers@WRL@Microsoft@@QEAAJAEAY0BAE@G@Z
 *     ?GetTemplateStringForTaskCompletionFlags@@YAJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@PEAGH@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall CAppCrusher::GetTaskCompletionFormatString(CAppCrusher *this, int a2, HSTRING *a3)
{
  HSTRING v3; // rax
  int TemplateStringForTaskCompletionFlags; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  HSTRING string; // [rsp+20h] [rbp-238h] BYREF
  WCHAR v10[264]; // [rsp+30h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  *a3 = 0LL;
  v3 = 0LL;
  string = 0LL;
  if ( (a2 & 0x20F4E) != 0 )
  {
    TemplateStringForTaskCompletionFlags = GetTemplateStringForTaskCompletionFlags(a2, v10);
    v6 = TemplateStringForTaskCompletionFlags;
    if ( TemplateStringForTaskCompletionFlags < 0 )
    {
      v7 = 518LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v7,
        (__int64)"shell\\twinui\\appcrusher\\lib\\appcrusher.cpp",
        (const char *)(unsigned int)TemplateStringForTaskCompletionFlags);
      WindowsDeleteString(string);
      return v6;
    }
    TemplateStringForTaskCompletionFlags = Microsoft::WRL::Wrappers::HString::Set<260>(&string, v10);
    v6 = TemplateStringForTaskCompletionFlags;
    if ( TemplateStringForTaskCompletionFlags < 0 )
    {
      v7 = 519LL;
      goto LABEL_6;
    }
    v3 = string;
  }
  string = 0LL;
  *a3 = v3;
  WindowsDeleteString(0LL);
  return 0LL;
}
