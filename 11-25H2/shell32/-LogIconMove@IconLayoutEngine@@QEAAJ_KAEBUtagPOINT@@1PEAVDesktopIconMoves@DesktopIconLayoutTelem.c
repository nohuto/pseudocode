/*
 * XREFs of ?LogIconMove@IconLayoutEngine@@QEAAJ_KAEBUtagPOINT@@1PEAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z @ 0x1800FE910
 * Callers:
 *     _lambda_c52c1d72870ba1217118d1af95a32e4b_::operator() @ 0x180472DF0 (_lambda_c52c1d72870ba1217118d1af95a32e4b_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PhysicalToGridPosition@IconLayoutEngine@@AEAAJAEBUtagPOINT@@AEAUIconGridPosition@@AEA_N@Z @ 0x1800FE9F8 (-PhysicalToGridPosition@IconLayoutEngine@@AEAAJAEBUtagPOINT@@AEAUIconGridPosition@@AEA_N@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?LogIconMove@DesktopIconMoves@DesktopIconLayoutTelemetry@@QEAAX_KAEBUtagPOINT@@AEBUIconGridPosition@@12_N@Z @ 0x1805B7700 (-LogIconMove@DesktopIconMoves@DesktopIconLayoutTelemetry@@QEAAX_KAEBUtagPOINT@@AEBUIconGridPosit.c)
 */

__int64 __fastcall IconLayoutEngine::LogIconMove(
        IconLayoutEngine *this,
        unsigned __int64 a2,
        const struct tagPOINT *a3,
        const struct tagPOINT *a4,
        struct DesktopIconLayoutTelemetry::DesktopIconMoves *a5)
{
  int v9; // ebx
  __int64 v10; // rdx
  bool v12; // [rsp+40h] [rbp-30h] BYREF
  __int64 v13; // [rsp+48h] [rbp-28h] BYREF
  int v14; // [rsp+50h] [rbp-20h]
  __int64 v15; // [rsp+58h] [rbp-18h] BYREF
  int v16; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v15 = 0LL;
  v16 = 0;
  v12 = 0;
  v9 = IconLayoutEngine::PhysicalToGridPosition(this, a3, (struct IconGridPosition *)&v15, &v12);
  if ( v9 < 0 )
  {
    v10 = 985LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)(unsigned int)v9);
    return (unsigned int)v9;
  }
  v13 = 0LL;
  v14 = 0;
  v12 = 0;
  v9 = IconLayoutEngine::PhysicalToGridPosition(this, a4, (struct IconGridPosition *)&v13, &v12);
  if ( v9 < 0 )
  {
    v10 = 989LL;
    goto LABEL_3;
  }
  DesktopIconLayoutTelemetry::DesktopIconMoves::LogIconMove(
    a5,
    a2,
    a3,
    (const struct IconGridPosition *)&v15,
    a4,
    (const struct IconGridPosition *)&v13,
    v12);
  return 0LL;
}
