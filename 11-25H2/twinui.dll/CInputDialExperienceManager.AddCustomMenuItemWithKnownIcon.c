/*
 * XREFs of ?AddCustomMenuItemWithKnownIcon@CInputDialExperienceManager@@UEAAJ_KIIPEAUHSTRING__@@II@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AddKnownIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBGII@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CInputDialExperienceManager::AddCustomMenuItemWithKnownIcon(
        CInputDialExperienceManager *this,
        HWND a2,
        int a3,
        unsigned int a4,
        HSTRING a5,
        unsigned int a6,
        unsigned int a7)
{
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rdx
  InputDialMenuStateModel *v14; // rbx
  unsigned __int16 *StringRawBuffer; // rax
  HSTRING string; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  string = 0LL;
  v11 = Microsoft::WRL::Wrappers::HString::Set(&string, &a5);
  v12 = v11;
  if ( v11 >= 0 )
  {
    v14 = (InputDialMenuStateModel *)*((_QWORD *)this + 49);
    StringRawBuffer = (unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
    v11 = InputDialMenuStateModel::AddKnownIconEntryToCustomMenuSection(v14, a2, a3, a4, StringRawBuffer, a7, a6);
    v12 = v11;
    if ( v11 >= 0 )
    {
      v12 = 0;
      goto LABEL_7;
    }
    v13 = 407LL;
  }
  else
  {
    v13 = 405LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v13,
    (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    (const char *)(unsigned int)v11);
LABEL_7:
  WindowsDeleteString(string);
  return v12;
}
