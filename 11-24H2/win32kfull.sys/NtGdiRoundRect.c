/*
 * XREFs of NtGdiRoundRect
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0EBOX@@QEAA@AEAVXDCOBJ@@AEAU_RECTL@@PEAU_LINEATTRS@@H@Z
 *     ??0PATHSTACKOBJ@@QEAA@AEAVXDCOBJ@@H@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1PATHSTACKOBJ@@QEAA@XZ
 *     ?bRoundRect@@YAHAEAVEPATHOBJ@@AEAVEBOX@@JJ@Z
 *     ?EPATHOBJ_bStrokeAndOrFill@@YAHPEAVEPATHOBJ@@AEAVXDCOBJ@@PEAU_LINEATTRS@@PEAVEXFORMOBJ@@K@Z
 *     ?vUnguard@CAutoTGO@@QEAAXXZ
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     NtGdiRectangle
 */

__int64 __fastcall NtGdiRoundRect(Gre::Base *a1, LONG a2, LONG a3, LONG a4, int a5, int a6, int a7)
{
  unsigned int v7; // edi
  POINTL *v11; // rcx
  POINTL v12; // rdx
  int v13; // ebx
  unsigned int v14; // esi
  unsigned int v15; // r14d
  POINTL v17; // rbx
  POINTL *v18[5]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v19[32]; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v20[32]; // [rsp+78h] [rbp-88h] BYREF
  char v21; // [rsp+98h] [rbp-68h]
  XFORMOBJ v22; // [rsp+A0h] [rbp-60h] BYREF
  struct _RECTL v23; // [rsp+A8h] [rbp-58h] BYREF
  _DWORD v24[20]; // [rsp+C0h] [rbp-40h] BYREF
  int *v25[10]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v26[64]; // [rsp+160h] [rbp+60h] BYREF
  _BYTE v27[560]; // [rsp+1A0h] [rbp+A0h] BYREF

  v7 = 0;
  if ( !a6 || !a7 )
  {
    return NtGdiRectangle(a1, a2, a3, a4, a5);
  }
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v18, (__int64)a1);
  v11 = v18[0];
  if ( !v18[0] || (v18[0][4].y & 0x10000) != 0 )
  {
    EngSetLastError(6u);
LABEL_19:
    if ( v21 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v18);
    }
    v14 = 0;
LABEL_26:
    v18[0] = 0LL;
    PopThreadGuardedObject((__int64)v20);
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v18);
    PopThreadGuardedObject((__int64)v19);
    return v14;
  }
  v12 = v18[0][122];
  v13 = *(_DWORD *)(*(_QWORD *)&v12 + 152LL);
  if ( (v13 & 0x1000) != 0 )
  {
    GreDCSelectBrush((__int64)v18[0], *(_QWORD *)(*(_QWORD *)&v12 + 160LL));
    v11 = v18[0];
  }
  if ( (v13 & 0x2000) != 0 )
  {
    GreDCSelectPen((__int64)v11, *(_QWORD *)(*(_QWORD *)&v11[122] + 168LL));
    v11 = v18[0];
  }
  v23.bottom = a5;
  v23.left = a2;
  v23.top = a3;
  v23.right = a4;
  DC::QuickInitXform((__int64)v11, (__int64)&v22, 516LL);
  v14 = 1;
  EBOX::EBOX((EBOX *)v24, (struct XDCOBJ *)v18, &v23, (struct _LINEATTRS *)&v18[0][26], 1);
  if ( v24[0] )
  {
    if ( v21 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v18);
    }
    goto LABEL_26;
  }
  PATHSTACKOBJ::PATHSTACKOBJ((PATHSTACKOBJ *)v25, (struct XDCOBJ *)v18, 1);
  if ( !v25[1] )
  {
    EngSetLastError(8u);
LABEL_23:
    PATHSTACKOBJ::~PATHSTACKOBJ((PATHSTACKOBJ *)v25);
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v18);
    return v7;
  }
  if ( !(unsigned int)bRoundRect((struct EPATHOBJ *)v25, (struct EBOX *)v24, a6, a7) )
  {
    EPATHOBJ::vUnlock((__int64)v25);
    PATH_CORE::~PATH_CORE((__int64)v27);
    CAutoTGO::vUnguard((CAutoTGO *)v26);
    goto LABEL_19;
  }
  if ( (v18[0][31].x & 1) != 0 )
  {
    v7 = 1;
    goto LABEL_23;
  }
  if ( v24[1] )
  {
    v17 = v18[0][17];
    v18[0][17] = v18[0][18];
    v18[0][39].y |= 1u;
    v15 = EPATHOBJ_bStrokeAndOrFill(v25, v18, 0LL, 0LL, 2u);
    v18[0][17] = v17;
    v18[0][39].y |= 1u;
  }
  else
  {
    v15 = EPATHOBJ_bStrokeAndOrFill(v25, v18, (LINEATTRS *)&v18[0][26], &v22, 3u);
  }
  EPATHOBJ::vUnlock((__int64)v25);
  PATH_CORE::~PATH_CORE((__int64)v27);
  CAutoTGO::vUnguard((CAutoTGO *)v26);
  if ( v21 )
  {
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v18);
  }
  v18[0] = 0LL;
  PopThreadGuardedObject((__int64)v20);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v18);
  PopThreadGuardedObject((__int64)v19);
  return v15;
}
