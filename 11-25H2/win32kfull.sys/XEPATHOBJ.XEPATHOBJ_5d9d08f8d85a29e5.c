/*
 * XREFs of ??0XEPATHOBJ@@QEAA@AEAVXDCOBJ@@@Z
 * Callers:
 *     ?GrepExtTextOutWLocked@@YA?AV?$ReturnValueTracer@H@@AEAVXDCOBJ@@HHIPEBUtagRECT@@PEBGHPEBHKPEAXKAEBUTag@RFONTOBJ@@@Z
 *     NtGdiCloseFigure
 *     NtGdiFillPath
 *     NtGdiFlattenPath
 *     NtGdiPathToRegion
 *     NtGdiSelectClipPath
 *     NtGdiStrokeAndFillPath
 *     NtGdiStrokePath
 *     NtGdiWidenPath
 * Callees:
 *     ??0XEPATHOBJ@@QEAA@PEAUHPATH__@@@Z
 *     ??1XEPATHOBJ@@QEAA@XZ
 */

XEPATHOBJ *__fastcall XEPATHOBJ::XEPATHOBJ(XEPATHOBJ *this, struct XDCOBJ *a2)
{
  __int64 *v3; // rdi
  int v4; // eax
  __int64 v5; // rax
  __int64 v7; // rdx
  _BYTE v8[8]; // [rsp+20h] [rbp-108h] BYREF
  __int64 *v9; // [rsp+28h] [rbp-100h]
  _BYTE v10[8]; // [rsp+A0h] [rbp-88h] BYREF
  __int64 v11; // [rsp+A8h] [rbp-80h]

  *((_QWORD *)this + 9) = 0LL;
  v3 = (__int64 *)a2;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_DWORD *)this + 28) = 0;
  v4 = *(_DWORD *)(*(_QWORD *)a2 + 248LL);
  if ( (v4 & 2) != 0 )
  {
    *(_DWORD *)(*(_QWORD *)a2 + 248LL) = v4 & 0xFFFFFFFD;
    XEPATHOBJ::XEPATHOBJ((XEPATHOBJ *)v10, *(struct HPATH__ **)(*(_QWORD *)a2 + 200LL));
    PATHMEMOBJ::PATHMEMOBJ((__int64)v8);
    if ( v9 && v11 && (unsigned int)EPATHOBJ::bClone((__int64)v8, (__int64)v10) )
    {
      v7 = *v9;
    }
    else
    {
      v7 = 0LL;
    }
    DC::hpath(*v3, v7);
    PATHMEMOBJ::~PATHMEMOBJ((__int64)v8);
    XEPATHOBJ::~XEPATHOBJ((XEPATHOBJ *)v10);
  }
  *((_QWORD *)this + 1) = 0LL;
  if ( !*((_DWORD *)this + 28) )
  {
    PushThreadGuardedObject((__int64)this + 80, (__int64)this, (__int64)XEPATHOBJ_vDestructWrap);
    *((_DWORD *)this + 28) = 1;
  }
  LOBYTE(a2) = 7;
  v5 = HmgShareLock(*(_QWORD *)(*v3 + 200), (__int64)a2);
  *((_QWORD *)this + 1) = v5;
  if ( v5 )
  {
    *((_DWORD *)this + 1) = *(_DWORD *)(v5 + 96);
    *(_DWORD *)this = *(_DWORD *)(v5 + 92);
  }
  return this;
}
