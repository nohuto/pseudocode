/*
 * XREFs of ??1DCMEMOBJ@@QEAA@XZ
 * Callers:
 *     GreCreateDisplayDC
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ?GrepDeleteDCOBJ@@YAHAEAVXDCOBJ@@KPEAH@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     PopThreadGuardedObject
 */

void __fastcall DCMEMOBJ::~DCMEMOBJ(DCMEMOBJ *this)
{
  __int64 v2; // rax
  DC *v3; // rax
  bool v4; // zf
  DC *v5; // [rsp+20h] [rbp-50h] BYREF
  int v6; // [rsp+28h] [rbp-48h]
  __int64 v7; // [rsp+30h] [rbp-40h]
  __int64 v8; // [rsp+38h] [rbp-38h]
  int v9; // [rsp+40h] [rbp-30h]
  _QWORD v10[5]; // [rsp+48h] [rbp-28h] BYREF
  int v11; // [rsp+80h] [rbp+10h] BYREF

  if ( *(_QWORD *)this )
  {
    v2 = *((_QWORD *)this + 2);
    v8 = 0LL;
    v5 = 0LL;
    v6 = 0;
    v9 = 0;
    v7 = v2;
    UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>((unsigned __int64)v10);
    v3 = *(DC **)this;
    *(_QWORD *)this = 0LL;
    v4 = *((_DWORD *)this + 10) == 0;
    v5 = v3;
    if ( v4 )
    {
      v11 = 0;
      GrepDeleteDCOBJ(&v5, 0x400000u, &v11);
    }
    XDCOBJ::vUnlockNoNullSet(&v5);
    PopThreadGuardedObject(v10);
  }
}
