/*
 * XREFs of ?ProcessInitialization@CPTPEngine@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??0TPTHRESHOLDS@@QEAA@XZ
 *     ?TPAAPSetCurtainState@CPTPEngine@@AEAAXH@Z
 *     memset
 */

__int64 __fastcall CPTPEngine::ProcessInitialization(CPTPEngine *this)
{
  TPTHRESHOLDS *v2; // rax
  __int64 result; // rax
  _BYTE v4[232]; // [rsp+20h] [rbp-E8h] BYREF

  *((_DWORD *)this + 842) |= 0x2000000u;
  *((_DWORD *)this + 780) = 1;
  CPTPEngine::TPAAPSetCurtainState(this, 0);
  memset(v4, 0, 0xDCuLL);
  v2 = TPTHRESHOLDS::TPTHRESHOLDS((TPTHRESHOLDS *)v4);
  *((_OWORD *)this + 211) = *(_OWORD *)v2;
  *((_OWORD *)this + 212) = *((_OWORD *)v2 + 1);
  *((_OWORD *)this + 213) = *((_OWORD *)v2 + 2);
  *((_OWORD *)this + 214) = *((_OWORD *)v2 + 3);
  *((_OWORD *)this + 215) = *((_OWORD *)v2 + 4);
  *((_OWORD *)this + 216) = *((_OWORD *)v2 + 5);
  *((_OWORD *)this + 217) = *((_OWORD *)v2 + 6);
  *((_OWORD *)this + 218) = *((_OWORD *)v2 + 7);
  *((_OWORD *)this + 219) = *((_OWORD *)v2 + 8);
  *((_OWORD *)this + 220) = *((_OWORD *)v2 + 9);
  *((_OWORD *)this + 221) = *((_OWORD *)v2 + 10);
  *((_OWORD *)this + 222) = *((_OWORD *)v2 + 11);
  *((_OWORD *)this + 223) = *((_OWORD *)v2 + 12);
  *((_QWORD *)this + 448) = *((_QWORD *)v2 + 26);
  *((_DWORD *)this + 898) = *((_DWORD *)v2 + 54);
  *((_DWORD *)this + 874) *= 10000 * *((_DWORD *)this + 874);
  *((_DWORD *)this + 875) *= 10000 * *((_DWORD *)this + 875);
  *((_DWORD *)this + 899) = 0;
  *((_DWORD *)this + 900) = 500;
  *((_DWORD *)this + 901) = 750;
  *((_DWORD *)this + 902) = 1250;
  *(_QWORD *)((char *)this + 3612) = 1250LL;
  *((_DWORD *)this + 905) = 250;
  *((_DWORD *)this + 906) = 500;
  *((_DWORD *)this + 907) = 750;
  *((_QWORD *)this + 454) = 750LL;
  *((_DWORD *)this + 910) = 150;
  *((_DWORD *)this + 911) = 300;
  *((_DWORD *)this + 912) = 500;
  *(_QWORD *)((char *)this + 3652) = 750LL;
  *((_DWORD *)this + 915) = 4000;
  *((_DWORD *)this + 916) = 2000;
  *((_DWORD *)this + 917) = 1000;
  *((_DWORD *)this + 918) = 1000;
  *((_DWORD *)this + 919) = 2000;
  *((_DWORD *)this + 920) = 1000;
  result = 0LL;
  *((_DWORD *)this + 921) = 500;
  *((_DWORD *)this + 922) = 50;
  return result;
}
