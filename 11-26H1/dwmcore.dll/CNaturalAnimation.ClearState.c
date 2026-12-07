/*
 * XREFs of ?ClearState@CNaturalAnimation@@AEAAXXZ
 * Callers:
 *     ??0CNaturalAnimation@@QEAA@PEAVCComposition@@@Z
 *     ?GetForceForAxis@CNaturalAnimation@@QEAAJW4ScrollAxis@@MMPEAPEAUIScalarForce@@@Z
 *     ?StartAsTriggeredAnimation@CNaturalAnimation@@UEAAJXZ
 * Callees:
 *     <none>
 */

void __fastcall CNaturalAnimation::ClearState(CNaturalAnimation *this)
{
  __int128 v1; // xmm4
  __int128 v2; // xmm8
  __int128 v3; // xmm12
  __int128 v4; // xmm8
  __int128 v5; // xmm12
  __int128 v6; // xmm4

  *((_BYTE *)this + 532) &= ~1u;
  *((_BYTE *)this + 532) |= 0x44u;
  v1 = xmmword_1803F8490;
  v2 = xmmword_1803F84A0;
  v3 = xmmword_1803F84B0;
  *(_OWORD *)((char *)this + 468) = CMILMatrix::Identity;
  *(_OWORD *)((char *)this + 484) = v1;
  *(_OWORD *)((char *)this + 500) = v2;
  *(_OWORD *)((char *)this + 516) = v3;
  v4 = xmmword_1803F84A0;
  v5 = xmmword_1803F84B0;
  v6 = xmmword_1803F8490;
  *(_OWORD *)((char *)this + 404) = CMILMatrix::Identity;
  *(_OWORD *)((char *)this + 420) = v6;
  *(_OWORD *)((char *)this + 436) = v4;
  *(_OWORD *)((char *)this + 452) = v5;
  *((_BYTE *)this + 532) &= 0xF5u;
  *((_QWORD *)this + 46) = 0LL;
}
