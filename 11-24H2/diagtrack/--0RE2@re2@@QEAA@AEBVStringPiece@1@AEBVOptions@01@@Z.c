/*
 * XREFs of ??0RE2@re2@@QEAA@AEBVStringPiece@1@AEBVOptions@01@@Z @ 0x18019FC00
 * Callers:
 *     ??$make_unique@VRE2@re2@@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVOptions@12@$0A@@std@@YA?AV?$unique_ptr@VRE2@re2@@U?$default_delete@VRE2@re2@@@std@@@0@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@AEAVOptions@RE2@re2@@@Z @ 0x1802DEBF8 (--$make_unique@VRE2@re2@@AEAV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAVOp.c)
 * Callees:
 *     ?Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z @ 0x1801A0DC0 (-Init@RE2@re2@@AEAAXAEBVStringPiece@2@AEBVOptions@12@@Z.c)
 */

// Hidden C++ exception states: #wind=1
re2::RE2 *__fastcall re2::RE2::RE2(
        re2::RE2 *this,
        const struct re2::StringPiece *a2,
        const struct re2::RE2::Options *a3)
{
  *((_QWORD *)this + 1) = 0x800000LL;
  *((_DWORD *)this + 4) = 1;
  *((_DWORD *)this + 5) = 0x10000;
  *((_DWORD *)this + 6) = 0x1000000;
  *((_WORD *)this + 14) = 0;
  *((_BYTE *)this + 30) = 0;
  *((_OWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 15LL;
  *((_BYTE *)this + 80) = 0;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  re2::RE2::Init(this, a2, a3);
  return this;
}
