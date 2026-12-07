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
  __int64 v3; // r9
  DC *v4; // rax
  bool v5; // zf
  DC *v6; // [rsp+20h] [rbp-50h] BYREF
  int v7; // [rsp+28h] [rbp-48h]
  __int64 v8; // [rsp+30h] [rbp-40h]
  __int64 v9; // [rsp+38h] [rbp-38h]
  int v10; // [rsp+40h] [rbp-30h]
  _QWORD v11[5]; // [rsp+48h] [rbp-28h] BYREF
  int v12; // [rsp+80h] [rbp+10h] BYREF

  if ( *(_QWORD *)this )
  {
    v2 = *((_QWORD *)this + 2);
    v9 = 0LL;
    v6 = 0LL;
    v7 = 0;
    v10 = 0;
    v8 = v2;
    UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>((unsigned __int64)v11);
    v4 = *(DC **)this;
    *(_QWORD *)this = 0LL;
    v5 = *((_DWORD *)this + 10) == 0;
    v6 = v4;
    if ( v5 )
    {
      v12 = 0;
      GrepDeleteDCOBJ(&v6, 0x400000u, &v12, v3);
    }
    XDCOBJ::vUnlockNoNullSet(&v6);
    PopThreadGuardedObject(v11);
  }
}
