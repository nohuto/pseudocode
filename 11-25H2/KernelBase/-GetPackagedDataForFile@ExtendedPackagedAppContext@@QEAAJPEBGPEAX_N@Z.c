/*
 * XREFs of ?GetPackagedDataForFile@ExtendedPackagedAppContext@@QEAAJPEBGPEAX_N@Z @ 0x180005384
 * Callers:
 *     GetPackagedDataForFile @ 0x180004810 (GetPackagedDataForFile.c)
 * Callees:
 *     ?GetPackagedDataForFile@PackagedCreateProcess@@SAJPEBGPEAX_NPEAVExtendedPackagedAppContext@@@Z @ 0x180005430 (-GetPackagedDataForFile@PackagedCreateProcess@@SAJPEBGPEAX_NPEAVExtendedPackagedAppContext@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x1800F5388 (--1last_error_context@wil@@QEAA@XZ.c)
 *     IsCreateDesktopAppXActivationInfoPresent @ 0x180129B04 (IsCreateDesktopAppXActivationInfoPresent.c)
 *     ?AdjustActivationToken@ExtendedPackagedAppContext@@AEAAJPEAX@Z @ 0x180157340 (-AdjustActivationToken@ExtendedPackagedAppContext@@AEAAJPEAX@Z.c)
 */

__int64 __fastcall ExtendedPackagedAppContext::GetPackagedDataForFile(
        ExtendedPackagedAppContext *this,
        const unsigned __int16 *a2,
        void *a3,
        bool a4)
{
  int PackagedDataForFile; // edi
  __int64 v8; // rdx
  int DesktopAppXActivationInfo; // ebx
  __int64 v11; // rdx
  int v12[6]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  PackagedDataForFile = PackagedCreateProcess::GetPackagedDataForFile(a2, a3, a4, this);
  if ( PackagedDataForFile < 0 )
  {
    v8 = 804LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
      (const char *)(unsigned int)PackagedDataForFile,
      v12[0]);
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
        v11 = 814LL;
LABEL_13:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v11,
          (unsigned int)"onecore\\base\\appmodel\\processcreation\\src\\packagedcreateprocess.cpp",
          (const char *)(unsigned int)DesktopAppXActivationInfo,
          v12[0]);
        return (unsigned int)DesktopAppXActivationInfo;
      }
      if ( *((_QWORD *)this + 82) )
      {
        v12[1] = NtCurrentTeb()->LastErrorValue;
        LOBYTE(v12[0]) = 0;
        FreeDesktopAppXActivationInfo();
        wil::last_error_context::~last_error_context((wil::last_error_context *)v12);
      }
      *((_QWORD *)this + 82) = 0LL;
      DesktopAppXActivationInfo = CreateDesktopAppXActivationInfo((char *)this + 262, a3, (char *)this + 656);
      if ( DesktopAppXActivationInfo < 0 )
      {
        v11 = 815LL;
        goto LABEL_13;
      }
    }
  }
  return 0LL;
}
