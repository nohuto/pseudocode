/*
 * XREFs of ?CancelRearrange@CRearrangeBehavior@@MEAAXXZ
 * Callers:
 *     ?CancelRearrange@CAppListTileRearrangeBehavior@@MEAAXXZ
 * Callees:
 *     ?_RaiseUiaDragEvents@CRearrangeBehavior@@AEAAXH@Z
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CRearrangeBehavior::CancelRearrange(CRearrangeBehavior *this)
{
  DirectUI::SimpleTimer *v2; // rcx
  __int64 v3; // r8
  __int64 v4; // rcx
  __int64 v5; // rax
  IRawElementProviderSimple *v6; // r8
  _BYTE v7[8]; // [rsp+20h] [rbp-88h] BYREF
  void *v8; // [rsp+28h] [rbp-80h]
  char v9; // [rsp+45h] [rbp-63h]
  _BYTE v10[8]; // [rsp+50h] [rbp-58h] BYREF
  void *v11; // [rsp+58h] [rbp-50h]
  __int128 v12; // [rsp+70h] [rbp-38h]
  char v13; // [rsp+80h] [rbp-28h]
  char v14; // [rsp+81h] [rbp-27h]
  __int64 v15; // [rsp+88h] [rbp-20h]
  int v16; // [rsp+90h] [rbp-18h]

  if ( *((_BYTE *)this + 140) )
  {
    ClipCursor(0LL);
    *((_BYTE *)this + 140) = 0;
  }
  v2 = (DirectUI::SimpleTimer *)*((_QWORD *)this + 4);
  *((_BYTE *)this + 49) = 0;
  CRearrangeBehavior::s_fIsAnyOtherRearrangeActive = 0;
  DirectUI::SimpleTimer::Stop(v2);
  if ( *((_BYTE *)this + 109) )
  {
    ClipCursor(0LL);
    *((_BYTE *)this + 140) = 0;
    *((_BYTE *)this + 109) = 0;
  }
  if ( *((_BYTE *)this + 50) )
  {
    v4 = *((_QWORD *)this + 5);
    LOBYTE(v3) = 1;
    v8 = RearrangeAutoScrollEvent::RearrangeAutoScroll;
    v9 = 0;
    DirectUI::Element::FireEvent(v4, (__int64)v7, v3, 0LL);
    *((_BYTE *)this + 50) = 0;
  }
  v11 = RearrangeEvent::Rearrange;
  v15 = *((_QWORD *)this + 5);
  v14 = *((_BYTE *)this + 48);
  v5 = *(_QWORD *)this;
  v12 = 0LL;
  v13 = 0;
  v16 = 6;
  (*(void (__fastcall **)(CRearrangeBehavior *, _BYTE *))(v5 + 200))(this, v10);
  CRearrangeBehavior::_RaiseUiaDragEvents(this, 20027, v6);
}
