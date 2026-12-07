/*
 * XREFs of ?ProcessUpdate@?$TValueResource@UD2D_POINT_2F@@UtagMILCMD_POINTRESOURCE@@$0HC@@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_POINTRESOURCE@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall TValueResource<D2D_POINT_2F,tagMILCMD_POINTRESOURCE,114>::ProcessUpdate(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rax

  v3 = *a1;
  a1[9] = *(_QWORD *)(a3 + 8);
  (*(void (__fastcall **)(__int64 *, _QWORD, _QWORD))(v3 + 80))(a1, 0LL, 0LL);
  return 0LL;
}
