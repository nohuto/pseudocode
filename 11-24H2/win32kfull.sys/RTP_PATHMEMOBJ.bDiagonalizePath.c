/*
 * XREFs of ?bDiagonalizePath@RTP_PATHMEMOBJ@@QEAAHPEAVEPATHOBJ@@@Z
 * Callers:
 *     ?ppoGetPath@XCLIPOBJ@@QEAAPEAU_PATHOBJ@@XZ
 * Callees:
 *     ?bDiagonalizeSubPath@RTP_PATHMEMOBJ@@AEAAHXZ
 */

__int64 __fastcall RTP_PATHMEMOBJ::bDiagonalizePath(RTP_PATHMEMOBJ *this, struct EPATHOBJ *a2)
{
  __int64 v3; // rdx
  int v4; // eax
  bool v5; // zf
  _QWORD *v6; // rax
  __int64 result; // rax

  *(_DWORD *)this &= ~8u;
  *((_QWORD *)this + 19) = a2;
  v3 = *((_QWORD *)this + 1);
  *((_DWORD *)this + 30) = 1;
  *(_QWORD *)(v3 + 80) = *(_QWORD *)(v3 + 32);
  while ( *((_DWORD *)this + 30) )
  {
    while ( 1 )
    {
      v4 = EPATHOBJ::bEnum((__int64)this, (__int64)this + 128);
      v5 = *((_DWORD *)this + 33) == 0;
      *((_DWORD *)this + 30) = v4;
      if ( !v5 )
      {
        break;
      }
      if ( !v4 )
      {
        return 1LL;
      }
    }
    if ( (*((_DWORD *)this + 32) & 1) == 0 )
    {
      break;
    }
    v6 = (_QWORD *)*((_QWORD *)this + 17);
    if ( !v6 )
    {
      break;
    }
    *((_QWORD *)this + 18) = *v6;
    result = RTP_PATHMEMOBJ::bDiagonalizeSubPath(this);
    if ( !(_DWORD)result )
    {
      return result;
    }
  }
  return 1LL;
}
