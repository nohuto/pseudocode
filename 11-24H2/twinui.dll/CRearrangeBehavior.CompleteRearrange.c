/*
 * XREFs of ?CompleteRearrange@CRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z
 * Callers:
 *     ?CompleteRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@_N@Z
 * Callees:
 *     ?_RaiseUiaDragEvents@CRearrangeBehavior@@AEAAXH@Z
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CRearrangeBehavior::CompleteRearrange(
        CRearrangeBehavior *this,
        const struct Geometry::CPoint *a2,
        char a3)
{
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rax
  IRawElementProviderSimple *v10; // r8
  _BYTE v11[8]; // [rsp+28h] [rbp-49h] BYREF
  void *v12; // [rsp+30h] [rbp-41h]
  __int64 v13; // [rsp+48h] [rbp-29h]
  __int64 v14; // [rsp+50h] [rbp-21h]
  char v15; // [rsp+58h] [rbp-19h]
  char v16; // [rsp+59h] [rbp-18h]
  __int64 v17; // [rsp+60h] [rbp-11h]
  int v18; // [rsp+68h] [rbp-9h]
  _BYTE v19[8]; // [rsp+78h] [rbp+7h] BYREF
  void *v20; // [rsp+80h] [rbp+Fh]
  __int64 v21; // [rsp+98h] [rbp+27h]
  __int64 v22; // [rsp+A0h] [rbp+2Fh]
  char v23; // [rsp+A8h] [rbp+37h]
  char v24; // [rsp+A9h] [rbp+38h]
  __int64 v25; // [rsp+B0h] [rbp+3Fh]
  int v26; // [rsp+B8h] [rbp+47h]
  __int64 v27; // [rsp+D8h] [rbp+67h] BYREF

  if ( *((_BYTE *)this + 140) )
  {
    ClipCursor(0LL);
    *((_BYTE *)this + 140) = 0;
  }
  DirectUI::SimpleTimer::Stop(*((DirectUI::SimpleTimer **)this + 4));
  if ( *((_BYTE *)this + 50) )
  {
    v7 = *((_QWORD *)this + 5);
    LOBYTE(v6) = 1;
    v12 = RearrangeAutoScrollEvent::RearrangeAutoScroll;
    BYTE5(v13) = 0;
    DirectUI::Element::FireEvent(v7, (__int64)v11, v6, 0LL);
    *((_BYTE *)this + 50) = 0;
  }
  (*(void (__fastcall **)(CRearrangeBehavior *, __int64 *, _QWORD))(*(_QWORD *)this + 208LL))(
    this,
    &v27,
    *((_QWORD *)this + 5));
  if ( *((_BYTE *)this + 128) )
  {
    v12 = RearrangeEvent::Rearrange;
    v17 = *((_QWORD *)this + 5);
    v13 = v27;
    v14 = *(_QWORD *)a2;
    v16 = *((_BYTE *)this + 48);
    v8 = *(_QWORD *)this;
    v15 = a3;
    v18 = 4;
    (*(void (__fastcall **)(CRearrangeBehavior *, _BYTE *))(v8 + 200))(this, v11);
  }
  v20 = RearrangeEvent::Rearrange;
  v25 = *((_QWORD *)this + 5);
  v21 = v27;
  v22 = *(_QWORD *)a2;
  v24 = *((_BYTE *)this + 48);
  v9 = *(_QWORD *)this;
  v23 = a3;
  v26 = 5;
  (*(void (__fastcall **)(CRearrangeBehavior *, _BYTE *))(v9 + 200))(this, v19);
  *((_BYTE *)this + 49) = 0;
  CRearrangeBehavior::s_fIsAnyOtherRearrangeActive = 0;
  CRearrangeBehavior::_RaiseUiaDragEvents(this, 20028, v10);
}
