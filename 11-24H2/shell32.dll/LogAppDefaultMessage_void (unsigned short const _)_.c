/*
 * XREFs of ??$LogAppDefaultMessage@$$A6AXPEBG@Z@@YAJA6AXPEBG@Z0ZZ
 * Callers:
 *     ??$SetProgIdAndHashUCC@$$A6AXPEBG@Z@@YAJPEAUHKEY__@@PEAUIMigrationContext@@PEBG22A6AX2@Z@Z
 *     ??$SetUserChoiceAndHash@$$A6AXPEBG@Z@@YAJPEAUHKEY__@@PEAUIMigrationContext@@PEBG22A6AX2@Z@Z
 *     ??$WriteRotationHashToSubKey@$$A6AXPEBG@Z@@YAJPEAUHKEY__@@PEBG1I1111A6AX1@Z@Z
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 LogAppDefaultMessage<void (unsigned short const *)>(
        void (__fastcall *a1)(unsigned __int16 *),
        const unsigned __int16 *a2,
        ...)
{
  int v3; // eax
  unsigned int v4; // ebx
  unsigned __int16 v6[264]; // [rsp+30h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]
  va_list va; // [rsp+280h] [rbp+18h] BYREF

  va_start(va, a2);
  v3 = StringCchVPrintfW(v6, 260LL, a2, va);
  v4 = v3;
  if ( v3 >= 0 )
  {
    a1(v6);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      104LL,
      (__int64)"onecore\\internal\\shell\\inc\\userchoicecore.h",
      (const char *)(unsigned int)v3);
    return v4;
  }
}
