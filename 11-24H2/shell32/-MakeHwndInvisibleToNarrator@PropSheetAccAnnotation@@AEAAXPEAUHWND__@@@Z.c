/*
 * XREFs of ?MakeHwndInvisibleToNarrator@PropSheetAccAnnotation@@AEAAXPEAUHWND__@@@Z @ 0x1802B76C0
 * Callers:
 *     ?MakeAllLinesAndIconsInvisibleToNarrator@PropSheetAccAnnotation@@QEAAXPEAUHWND__@@@Z @ 0x1802B7610 (-MakeAllLinesAndIconsInvisibleToNarrator@PropSheetAccAnnotation@@QEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800557C4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall PropSheetAccAnnotation::MakeHwndInvisibleToNarrator(__int64 **this, HWND a2)
{
  __int64 *v4; // rcx
  __int64 v5; // rax
  int v6; // eax
  __int64 *v7; // rcx
  __int64 v8; // rax
  int v9; // eax
  int v10[4]; // [rsp+40h] [rbp-9h] BYREF
  VARIANTARG v11; // [rsp+50h] [rbp+7h] BYREF
  VARIANTARG pvarg; // [rsp+70h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  if ( *this )
  {
    VariantInit(&pvarg);
    pvarg.vt = 11;
    pvarg.iVal = 0;
    v4 = *this;
    v5 = **this;
    v11 = pvarg;
    *(GUID *)v10 = IsControlElement_Property_GUID;
    v6 = (*(__int64 (__fastcall **)(__int64 *, HWND, __int64, _QWORD, int *, VARIANTARG *))(v5 + 48))(
           v4,
           a2,
           4294967292LL,
           0LL,
           v10,
           &v11);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x4E,
        (int)"shell\\inc\\PropSheetAccHelpers.h",
        (const char *)(unsigned int)v6);
    v7 = *this;
    v8 = **this;
    v11 = pvarg;
    *(GUID *)v10 = IsContentElement_Property_GUID;
    v9 = (*(__int64 (__fastcall **)(__int64 *, HWND, __int64, _QWORD, int *, VARIANTARG *))(v8 + 48))(
           v7,
           a2,
           4294967292LL,
           0LL,
           v10,
           &v11);
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x50,
        (int)"shell\\inc\\PropSheetAccHelpers.h",
        (const char *)(unsigned int)v9);
    VariantClear(&pvarg);
  }
}
