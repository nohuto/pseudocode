/*
 * XREFs of NtGdiStrokePath
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0XEPATHOBJ@@QEAA@AEAVXDCOBJ@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1XEPATHOBJ@@QEAA@XZ
 *     ?bInactive@DC@@QEBAHXZ
 *     ?EPATHOBJ_bStrokeAndOrFill@@YAHPEAVEPATHOBJ@@AEAVXDCOBJ@@PEAU_LINEATTRS@@PEAVEXFORMOBJ@@K@Z
 *     ?vDestroy@DC@@QEAAXXZ
 *     ?vUnguard@CAutoTGO@@QEAAXXZ
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 */

__int64 __fastcall NtGdiStrokePath(__int64 a1)
{
  __int64 v1; // r8
  __int64 v2; // rdx
  unsigned int v3; // ebx
  DC *v5[5]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v6[32]; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v7[32]; // [rsp+78h] [rbp-88h] BYREF
  char v8; // [rsp+98h] [rbp-68h]
  int *v9[10]; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v10[48]; // [rsp+F0h] [rbp-10h] BYREF
  XFORMOBJ v11; // [rsp+138h] [rbp+38h] BYREF

  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v5, a1);
  if ( !v5[0] || (*((_DWORD *)v5[0] + 9) & 0x10000) != 0 )
  {
    EngSetLastError(0x57u);
    if ( v8 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v5);
    }
    v5[0] = 0LL;
    PopThreadGuardedObject((__int64)v7);
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v5);
    PopThreadGuardedObject((__int64)v6);
    return 0LL;
  }
  if ( !(unsigned int)DC::bInactive(v5[0]) )
  {
    EngSetLastError(0x3EBu);
    goto LABEL_14;
  }
  v2 = *(_QWORD *)(v1 + 976);
  if ( (*(_DWORD *)(v2 + 152) & 0x2000) != 0 )
  {
    GreDCSelectPen(v1, *(_QWORD *)(v2 + 168));
  }
  XEPATHOBJ::XEPATHOBJ((XEPATHOBJ *)v9, (struct XDCOBJ *)v5);
  if ( !v9[1] )
  {
    EngSetLastError(8u);
    DC::vDestroy(v5[0]);
    XEPATHOBJ::~XEPATHOBJ((XEPATHOBJ *)v9);
LABEL_14:
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v5);
    return 0LL;
  }
  DC::QuickInitXform((__int64)v5[0], (__int64)&v11, 516LL);
  v3 = EPATHOBJ_bStrokeAndOrFill(v9, (POINTL **)v5, (LINEATTRS *)((char *)v5[0] + 208), &v11, 1u);
  DC::vDestroy(v5[0]);
  EPATHOBJ::vUnlock((__int64)v9);
  CAutoTGO::vUnguard((CAutoTGO *)v10);
  if ( v8 )
  {
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v5);
  }
  v5[0] = 0LL;
  PopThreadGuardedObject((__int64)v7);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v5);
  PopThreadGuardedObject((__int64)v6);
  return v3;
}
