/*
 * XREFs of ?GetPackagedDataForFile@ExtendedPackagedAppContext@@QEAAJPEBGPEAX_N@Z @ 0x180075204
 * Callers:
 *     GetPackagedDataForFile @ 0x180074D20 (GetPackagedDataForFile.c)
 * Callees:
 *     ?GetPackagedDataForFile@PackagedCreateProcess@@SAJPEBGPEAX_NPEAVExtendedPackagedAppContext@@@Z @ 0x180006C84 (-GetPackagedDataForFile@PackagedCreateProcess@@SAJPEBGPEAX_NPEAVExtendedPackagedAppContext@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800586DC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x1800F73CC (--1last_error_context@wil@@QEAA@XZ.c)
 *     IsCreateDesktopAppXActivationInfoPresent @ 0x180133704 (IsCreateDesktopAppXActivationInfoPresent.c)
 *     ?AdjustActivationToken@ExtendedPackagedAppContext@@AEAAJPEAX@Z @ 0x18015CE90 (-AdjustActivationToken@ExtendedPackagedAppContext@@AEAAJPEAX@Z.c)
 */

__int64 __fastcall ExtendedPackagedAppContext::GetPackagedDataForFile(
        ExtendedPackagedAppContext *this,
        const unsigned __int16 *a2,
        void *a3,
        char a4)
{
  int PackagedDataForFile; // edi
  __int64 v8; // rdx
  __int64 v10; // rcx
  int DesktopAppXActivationInfo; // ebx
  __int64 v12; // rdx
  int v13[14]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  PackagedDataForFile = PackagedCreateProcess::GetPackagedDataForFile(a2, a3, a4, this);
  if ( PackagedDataForFile < 0 )
  {
    v8 = 804LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
      (const char *)(unsigned int)PackagedDataForFile);
    return (unsigned int)PackagedDataForFile;
  }
  if ( a4 && *(_BYTE *)this && *((_DWORD *)this + 137) != 1 )
  {
    PackagedDataForFile = ExtendedPackagedAppContext::AdjustActivationToken(this, a3);
    if ( PackagedDataForFile < 0 )
    {
      v8 = 809LL;
      goto LABEL_3;
    }
    if ( *((_DWORD *)this + 137) == 4 )
    {
      if ( !(unsigned __int8)IsCreateDesktopAppXActivationInfoPresent() )
      {
        DesktopAppXActivationInfo = -2147418113;
        v12 = 814LL;
LABEL_17:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v12,
          (int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
          (const char *)(unsigned int)DesktopAppXActivationInfo);
        return (unsigned int)DesktopAppXActivationInfo;
      }
      v10 = *((_QWORD *)this + 82);
      if ( v10 )
      {
        v13[1] = NtCurrentTeb()->LastErrorValue;
        LOBYTE(v13[0]) = 0;
        FreeDesktopAppXActivationInfo(v10);
        wil::last_error_context::~last_error_context((wil::last_error_context *)v13);
      }
      *((_QWORD *)this + 82) = 0LL;
      DesktopAppXActivationInfo = CreateDesktopAppXActivationInfo((char *)this + 262, a3, (char *)this + 656);
      if ( DesktopAppXActivationInfo < 0 )
      {
        v12 = 815LL;
        goto LABEL_17;
      }
    }
  }
  return 0LL;
}
