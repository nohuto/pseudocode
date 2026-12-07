/*
 * XREFs of ?UpdateLastInputData@tagTHREADINFO@@QEAAXPEBUtagQMSG@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall tagTHREADINFO::UpdateLastInputData(tagTHREADINFO *this, const struct tagQMSG *a2)
{
  __int64 v3; // rcx
  bool v4; // zf

  *((_QWORD *)this + 174) = *((_QWORD *)a2 + 18);
  v3 = 0LL;
  v4 = *((_DWORD *)this + 349) == 1;
  *((_DWORD *)this + 390) = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  if ( v4 )
  {
    v3 = 0x20000LL;
  }
  *((_QWORD *)this + 172) = *((_QWORD *)this + 172) & 0xFFFFFFFFFFFDFFFFuLL | v3;
  if ( *((_DWORD *)a2 + 36) )
  {
    *((_OWORD *)this + 88) = *((_OWORD *)a2 + 1);
    *((_OWORD *)this + 89) = *((_OWORD *)a2 + 2);
    *((_OWORD *)this + 90) = *((_OWORD *)a2 + 3);
    *((_QWORD *)this + 182) = *((_QWORD *)a2 + 18);
    *((_QWORD *)this + 183) = *((_QWORD *)a2 + 22);
    *((_QWORD *)this + 186) = *((_QWORD *)a2 + 19);
    *((_QWORD *)this + 185) = *((_QWORD *)a2 + 20);
    *((_QWORD *)this + 184) = *((_QWORD *)a2 + 21);
  }
}
