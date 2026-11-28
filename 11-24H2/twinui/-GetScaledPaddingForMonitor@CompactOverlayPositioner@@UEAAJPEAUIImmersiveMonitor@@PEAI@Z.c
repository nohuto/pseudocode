/*
 * XREFs of ?GetScaledPaddingForMonitor@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@PEAI@Z @ 0x18017B600
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CompactOverlayPositioner::GetScaledPaddingForMonitor(
        CompactOverlayPositioner *this,
        struct IImmersiveMonitor *a2,
        unsigned int *a3)
{
  __int64 v4; // rax
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int nNumerator; // [rsp+38h] [rbp+10h] BYREF
  int v10; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0;
  v4 = *(_QWORD *)a2;
  nNumerator = 0;
  v10 = 0;
  v5 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, int *, int *))(v4 + 112))(a2, &nNumerator, &v10);
  v6 = v5;
  if ( v5 >= 0 )
  {
    *a3 = MulDiv(30, nNumerator, 96);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3B4,
      (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
}
