/*
 * XREFs of ?CreateRegionGeometry@CD2DFactory@@QEAAJPEBUtagRECT@@IPEAPEAUID2D1Geometry@@@Z
 * Callers:
 *     ?EnsureD2DGeometry@CRegionShape@@AEBAJXZ
 * Callees:
 *     ??$ReleaseInterface@UID2D1Geometry@@@@YAXAEAPEAUID2D1Geometry@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CD2DFactory::CreateRegionGeometry(
        CD2DFactory *this,
        const struct tagRECT *a2,
        __int64 a3,
        struct ID2D1Geometry **a4)
{
  signed __int32 v5; // eax
  unsigned __int32 v6; // ebx
  struct ID2D1Geometry *v7; // rcx
  struct ID2D1Geometry *v9; // [rsp+40h] [rbp+8h] BYREF

  v9 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, const struct tagRECT *, __int64, struct ID2D1Geometry **))(*(_QWORD *)qword_18044DF98 + 24LL))(
         qword_18044DF98,
         a2,
         a3,
         &v9);
  v6 = v5;
  if ( v5 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v5, 0x85u, 0LL);
  }
  else
  {
    v7 = v9;
    v9 = 0LL;
    *a4 = v7;
  }
  ReleaseInterface<ID2D1Geometry>((__int64 **)&v9);
  return v6;
}
