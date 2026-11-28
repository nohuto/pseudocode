/*
 * XREFs of ?CompleteRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z @ 0x18024F480
 * Callers:
 *     ?CompleteRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z @ 0x180259C50 (-CompleteRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z.c)
 * Callees:
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x180127BF0 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     ?_RaiseUiaDragEvents@CRearrangeBehavior@@AEAAXH@Z @ 0x180250420 (-_RaiseUiaDragEvents@CRearrangeBehavior@@AEAAXH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CRearrangeBehavior::CompleteRearrange(
        CRearrangeBehavior *this,
        const struct Geometry::CPoint *a2,
        char a3)
{
  DirectUI::Element *v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rax
  _BYTE v9[8]; // [rsp+28h] [rbp-49h] BYREF
  void *v10; // [rsp+30h] [rbp-41h]
  __int64 v11; // [rsp+48h] [rbp-29h]
  __int64 v12; // [rsp+50h] [rbp-21h]
  char v13; // [rsp+58h] [rbp-19h]
  char v14; // [rsp+59h] [rbp-18h]
  __int64 v15; // [rsp+60h] [rbp-11h]
  int v16; // [rsp+68h] [rbp-9h]
  _BYTE v17[8]; // [rsp+78h] [rbp+7h] BYREF
  void *v18; // [rsp+80h] [rbp+Fh]
  __int64 v19; // [rsp+98h] [rbp+27h]
  __int64 v20; // [rsp+A0h] [rbp+2Fh]
  char v21; // [rsp+A8h] [rbp+37h]
  char v22; // [rsp+A9h] [rbp+38h]
  __int64 v23; // [rsp+B0h] [rbp+3Fh]
  int v24; // [rsp+B8h] [rbp+47h]
  __int64 v25; // [rsp+D8h] [rbp+67h] BYREF

  if ( *((_BYTE *)this + 140) )
  {
    ClipCursor(0LL);
    *((_BYTE *)this + 140) = 0;
  }
  DirectUI::SimpleTimer::Stop(*((DirectUI::SimpleTimer **)this + 4));
  if ( *((_BYTE *)this + 50) )
  {
    v6 = (DirectUI::Element *)*((_QWORD *)this + 5);
    v10 = RearrangeAutoScrollEvent::RearrangeAutoScroll;
    BYTE5(v11) = 0;
    DirectUI::Element::FireEvent(v6, (struct DirectUI::Event *)v9, 1, 0);
    *((_BYTE *)this + 50) = 0;
  }
  (*(void (__fastcall **)(CRearrangeBehavior *, __int64 *, _QWORD))(*(_QWORD *)this + 208LL))(
    this,
    &v25,
    *((_QWORD *)this + 5));
  if ( *((_BYTE *)this + 128) )
  {
    v10 = RearrangeEvent::Rearrange;
    v15 = *((_QWORD *)this + 5);
    v11 = v25;
    v12 = *(_QWORD *)a2;
    v14 = *((_BYTE *)this + 48);
    v7 = *(_QWORD *)this;
    v13 = a3;
    v16 = 4;
    (*(void (__fastcall **)(CRearrangeBehavior *, _BYTE *))(v7 + 200))(this, v9);
  }
  v18 = RearrangeEvent::Rearrange;
  v23 = *((_QWORD *)this + 5);
  v19 = v25;
  v20 = *(_QWORD *)a2;
  v22 = *((_BYTE *)this + 48);
  v8 = *(_QWORD *)this;
  v21 = a3;
  v24 = 5;
  (*(void (__fastcall **)(CRearrangeBehavior *, _BYTE *))(v8 + 200))(this, v17);
  *((_BYTE *)this + 49) = 0;
  CRearrangeBehavior::s_fIsAnyOtherRearrangeActive = 0;
  CRearrangeBehavior::_RaiseUiaDragEvents(this, 20028);
}
