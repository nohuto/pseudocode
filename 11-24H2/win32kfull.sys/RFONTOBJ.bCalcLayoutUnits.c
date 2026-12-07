/*
 * XREFs of ?bCalcLayoutUnits@RFONTOBJ@@QEAAHAEAVUDCOBJ@@@Z
 * Callers:
 *     ?bRealizeFont@RFONTOBJ@@QEAAHAEAVUDCOBJ@@PEAUHDEV__@@PEAUtagENUMLOGFONTEXDVW@@PEAVPFE@@PEAU_FD_XFORM@@QEAU_POINTL@@KKHHK@Z
 * Callees:
 *     ?bIsZero@EFLOAT@@QEBAHXZ
 *     ?vAbs@EFLOAT@@QEAAXXZ
 */

__int64 __fastcall RFONTOBJ::bCalcLayoutUnits(RFONTOBJ *this, struct UDCOBJ *a2)
{
  float v4; // xmm1_4
  float v5; // xmm2_4
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // [rsp+20h] [rbp-20h] BYREF
  char v12; // [rsp+68h] [rbp+28h] BYREF
  _DWORD *v13; // [rsp+70h] [rbp+30h] BYREF
  __int64 v14; // [rsp+78h] [rbp+38h] BYREF

  DC::QuickInitXform(*(_QWORD *)a2, (__int64)&v11, 516LL);
  v4 = *(float *)v11;
  v5 = *(float *)(v11 + 12);
  if ( *(float *)v11 < 0.0 )
  {
    LODWORD(v4) ^= _xmm;
  }
  if ( v5 < 0.0 )
  {
    LODWORD(v5) ^= _xmm;
  }
  if ( (*(_BYTE *)(v11 + 32) & 1) != 0 && v4 == v5 )
  {
    *(float *)(*(_QWORD *)this + 400LL) = v4;
    *(float *)(*(_QWORD *)this + 420LL) = v4;
    *(float *)(*(_QWORD *)this + 404LL) = 1.0 / v4;
    *(float *)(*(_QWORD *)this + 424LL) = 1.0 / v4;
    *(_DWORD *)(*(_QWORD *)this + 688LL) = *(_DWORD *)(*(_QWORD *)this + 404LL);
    *(_DWORD *)(*(_QWORD *)this + 692LL) = *(_DWORD *)(*(_QWORD *)this + 424LL);
    return 1LL;
  }
  v7 = *(_QWORD *)a2;
  v14 = 0LL;
  DC::QuickInitXform(v7, (__int64)&v13, 1026LL);
  if ( v13 )
  {
    EXFORMOBJ::bXform((__int64)&v13, *(_QWORD *)this + 392LL, (__int64)&v14, 1LL);
    EFLOAT::eqLength(*(_QWORD *)this + 404LL, (__int64)&v12, (__int64)&v14);
    v8 = *(_QWORD *)this;
    *(float *)(v8 + 404) = *(float *)(*(_QWORD *)this + 404LL) * 0.0625;
    *(float *)(v8 + 400) = 1.0 / *(float *)(v8 + 404);
    EXFORMOBJ::bXform((__int64)&v13, *(_QWORD *)this + 412LL, (__int64)&v14, 1LL);
    EFLOAT::eqLength(*(_QWORD *)this + 424LL, (__int64)&v12, (__int64)&v14);
    v9 = *(_QWORD *)this;
    *(float *)(v9 + 424) = *(float *)(*(_QWORD *)this + 424LL) * 0.0625;
    *(float *)(v9 + 420) = 1.0 / *(float *)(v9 + 424);
    if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a2 + 976LL) + 208LL) == 1
      && (EFLOAT::bIsZero((EFLOAT *)(*(_QWORD *)a2 + 452LL)) || EFLOAT::bIsZero((EFLOAT *)(v10 + 456)))
      && (*(_DWORD *)(*(_QWORD *)this + 724LL) & 4) == 0 )
    {
      *(_DWORD *)(*(_QWORD *)this + 688LL) = *v13;
      *(_DWORD *)(*(_QWORD *)this + 692LL) = v13[3];
      EFLOAT::vAbs((EFLOAT *)(*(_QWORD *)this + 688LL));
      EFLOAT::vAbs((EFLOAT *)(*(_QWORD *)this + 692LL));
    }
    else
    {
      *(_DWORD *)(*(_QWORD *)this + 688LL) = *(_DWORD *)(*(_QWORD *)this + 404LL);
      *(_DWORD *)(*(_QWORD *)this + 692LL) = *(_DWORD *)(*(_QWORD *)this + 424LL);
    }
    return 1LL;
  }
  return 0LL;
}
