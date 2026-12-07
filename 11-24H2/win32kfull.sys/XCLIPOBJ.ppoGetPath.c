/*
 * XREFs of ?ppoGetPath@XCLIPOBJ@@QEAAPEAU_PATHOBJ@@XZ
 * Callers:
 *     ?GetCLIPOBJPath@UMPDOBJ@@QEAAPEAU_PATHOBJ@@PEAU_CLIPOBJ@@@Z
 *     CLIPOBJ_ppoGetPath
 *     VerifierCLIPOBJ_ppoGetPath
 * Callees:
 *     ?bDiagonalizePath@RTP_PATHMEMOBJ@@QEAAHPEAVEPATHOBJ@@@Z
 *     ?vLock@EPATHOBJ@@QEAAXPEAUHPATH__@@@Z
 *     __security_check_cookie
 */

struct _PATHOBJ *__fastcall XCLIPOBJ::ppoGetPath(XCLIPOBJ *this)
{
  _OWORD *v2; // rbx
  void *v4; // [rsp+20h] [rbp-E0h] BYREF
  char v5; // [rsp+28h] [rbp-D8h]
  _OWORD v6[8]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v7[8]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v8; // [rsp+B8h] [rbp-48h]

  v2 = (_OWORD *)Win32AllocPool(80LL, 1869639751LL);
  if ( !v2 )
  {
    return 0LL;
  }
  PATHMEMOBJ::PATHMEMOBJ((__int64)v6);
  if ( !*((_QWORD *)&v6[0] + 1) )
  {
    Win32FreePool(v2);
LABEL_4:
    PATHMEMOBJ::~PATHMEMOBJ((__int64)v6);
    return 0LL;
  }
  PATHMEMOBJ::PATHMEMOBJ((__int64)v7);
  v4 = &unk_140383940;
  v5 = 1;
  if ( !v8
    || !(unsigned int)RGNOBJ::bCreate((__int64)this + 56, (__int64)v7, (__int64)&v4)
    || !(unsigned int)RTP_PATHMEMOBJ::bDiagonalizePath((RTP_PATHMEMOBJ *)v7, (struct EPATHOBJ *)v6) )
  {
    Win32FreePool(v2);
    PATHMEMOBJ::~PATHMEMOBJ((__int64)v7);
    goto LABEL_4;
  }
  PATHMEMOBJ::~PATHMEMOBJ((__int64)v7);
  *v2 = v6[0];
  v2[1] = v6[1];
  v2[2] = v6[2];
  v2[3] = v6[3];
  v2[4] = v6[4];
  EPATHOBJ::vLock((EPATHOBJ *)v2, **((struct HPATH__ ***)&v6[0] + 1));
  *(_QWORD *)v2 = *(_QWORD *)&v6[0];
  PATHMEMOBJ::~PATHMEMOBJ((__int64)v6);
  return (struct _PATHOBJ *)v2;
}
