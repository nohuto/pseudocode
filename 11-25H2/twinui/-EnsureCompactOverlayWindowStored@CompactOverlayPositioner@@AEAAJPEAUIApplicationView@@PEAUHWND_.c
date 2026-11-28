/*
 * XREFs of ?EnsureCompactOverlayWindowStored@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUHWND__@@@Z @ 0x18017A4D0
 * Callers:
 *     ?ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@0@Z @ 0x180179CF0 (-ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@0@Z.c)
 *     ?HandleRecoveryForView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z @ 0x18017AF50 (-HandleRecoveryForView@CompactOverlayPositioner@@UEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     wil::ResultFromException__lambda_c22b70040a9b293f14cf8b47587696cf___ @ 0x180178DFC (wil--ResultFromException__lambda_c22b70040a9b293f14cf8b47587696cf___.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CompactOverlayPositioner::EnsureCompactOverlayWindowStored(
        CompactOverlayPositioner *this,
        struct IApplicationView *a2,
        HWND a3)
{
  __int64 ***v4; // rcx
  __int64 **i; // rax
  int v6; // ebx
  __int64 v7; // rdx
  int v9[2]; // [rsp+20h] [rbp-28h] BYREF
  struct IApplicationView **v10; // [rsp+28h] [rbp-20h]
  HWND *v11; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct IApplicationView *v13; // [rsp+58h] [rbp+10h] BYREF
  HWND v14; // [rsp+60h] [rbp+18h] BYREF

  v14 = a3;
  v13 = a2;
  v4 = (__int64 ***)*((_QWORD *)this + 19);
  for ( i = *v4; i != (__int64 **)v4; i = (__int64 **)*i )
  {
    if ( a3 == (HWND)i[3] )
      goto LABEL_8;
  }
  *(_QWORD *)v9 = this;
  v10 = &v13;
  v11 = &v14;
  v6 = wil::ResultFromException__lambda_c22b70040a9b293f14cf8b47587696cf___((__int64)v9);
  if ( v6 < 0 )
  {
    v7 = 1454LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
LABEL_8:
  v6 = (*(__int64 (__fastcall **)(_QWORD, bool))(**((_QWORD **)this + 15) + 24LL))(
         *((_QWORD *)this + 15),
         *((_QWORD *)this + 20) != 0LL);
  if ( v6 < 0 )
  {
    v7 = 1458LL;
    goto LABEL_7;
  }
  return 0LL;
}
