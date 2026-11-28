/*
 * XREFs of ?_FireClickDone@AnimatedTouchButton@@AEAAXXZ @ 0x180307040
 * Callers:
 *     ?OnEvent@AnimatedTouchButton@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180306E30 (-OnEvent@AnimatedTouchButton@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??0UID@@QEAA@P6A?AV0@XZ@Z @ 0x180258CF4 (--0UID@@QEAA@P6A-AV0@XZ@Z.c)
 */

void __fastcall AnimatedTouchButton::_FireClickDone(AnimatedTouchButton *this)
{
  _QWORD v2[2]; // [rsp+20h] [rbp-28h] BYREF
  __int128 v3; // [rsp+30h] [rbp-18h]
  __int64 v4; // [rsp+50h] [rbp+8h] BYREF

  v2[0] = this;
  v3 = 0LL;
  UID::UID((UID *)&v4, (__int64 (__fastcall *)(char *))AnimatedTouchButton::ClickDone);
  v2[1] = v4;
  DirectUI::Element::FireEvent(this, (struct DirectUI::Event *)v2, 1, 0);
}
