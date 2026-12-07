/*
 * XREFs of ?GrepPolyPolygon@@YAHAEAVXDCOBJ@@PEAUtagPOINT@@PEAHHI@Z
 * Callers:
 *     GrePolyPolygon
 * Callees:
 *     ??0PATHSTACKOBJ@@QEAA@AEAVXDCOBJ@@H@Z
 *     ?EPATHOBJ_bStrokeAndOrFill@@YAHPEAVEPATHOBJ@@AEAVXDCOBJ@@PEAU_LINEATTRS@@PEAVEXFORMOBJ@@K@Z
 *     ?vUnguard@CAutoTGO@@QEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall GrepPolyPolygon(struct XDCOBJ *a1, struct tagPOINT *a2, int *a3, int a4, unsigned int a5)
{
  __int64 v7; // rcx
  unsigned int v10; // ebx
  __int64 v11; // rdx
  int v12; // esi
  int v13; // ebx
  __int64 v15; // [rsp+20h] [rbp-E0h]
  __int64 v16; // [rsp+28h] [rbp-D8h]
  __int64 v17; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v18; // [rsp+38h] [rbp-C8h] BYREF
  bool v19; // [rsp+40h] [rbp-C0h]
  int *v20[10]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v21[64]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v22[560]; // [rsp+E0h] [rbp-20h] BYREF

  v7 = *(_QWORD *)a1;
  v10 = 1;
  if ( (*(_DWORD *)(v7 + 36) & 0x10000) != 0 )
  {
    EngSetLastError(6u);
    return 0;
  }
  v11 = *(_QWORD *)(v7 + 976);
  v12 = *(_DWORD *)(v11 + 152);
  if ( (v12 & 0x1000) != 0 )
  {
    GreDCSelectBrush(v7, *(_QWORD *)(v11 + 160));
  }
  if ( (v12 & 0x2000) != 0 )
  {
    GreDCSelectPen(*(_QWORD *)a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 168LL));
  }
  if ( a4 )
  {
    v13 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 208LL);
    DC::QuickInitXform(*(_QWORD *)a1, (__int64)&v17, 516LL);
    v18 = v17;
    v19 = v13 != 2;
    PATHSTACKOBJ::PATHSTACKOBJ((PATHSTACKOBJ *)v20, a1, 1);
    if ( v20[1] )
    {
      LODWORD(v16) = a5;
      LODWORD(v15) = a4;
      v10 = bPolyPolygon((__int64)v20, (__int64)&v18, (__int64)a2, (__int64)a3, v15, v16);
      if ( !v10 )
      {
LABEL_12:
        EPATHOBJ::vUnlock((__int64)v20);
        PATH_CORE::~PATH_CORE((__int64)v22);
        CAutoTGO::vUnguard((CAutoTGO *)v21);
        return v10;
      }
      LODWORD(v20[0]) |= 0x4000u;
      if ( (*(_DWORD *)(*(_QWORD *)a1 + 248LL) & 1) != 0
        || (unsigned int)EPATHOBJ_bStrokeAndOrFill(
                           v20,
                           (POINTL **)a1,
                           (LINEATTRS *)(*(_QWORD *)a1 + 208LL),
                           (XFORMOBJ *)&v18,
                           3u) )
      {
        v10 = 1;
        goto LABEL_12;
      }
    }
    else
    {
      EngSetLastError(8u);
    }
    v10 = 0;
    goto LABEL_12;
  }
  return v10;
}
