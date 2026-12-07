/*
 * XREFs of ?bWiden@pathwide@@YA_NAEAVEPATHOBJ@@0AEBVEXFORMOBJ@@AEBU_LINEATTRS@@@Z
 * Callers:
 *     ?EPATHOBJ_bSimpleStroke@@YAHPEAVEPATHOBJ@@KPEAUHDEV__@@PEAVSURFACE@@PEAU_CLIPOBJ@@PEAVEXFORMOBJ@@PEAU_BRUSHOBJ@@PEAU_POINTL@@PEAU_LINEATTRS@@K@Z
 *     ?vInit@PRECOMPUTE@@QEAAXPEAVSURFACE@@PEAUHDEV__@@PEAVEPATHOBJ@@PEAU_CLIPOBJ@@PEAVEXFORMOBJ@@PEBU_LINEATTRS@@KKW4PRECOMPUTETYPE@@@Z
 *     EngStrokeAndFillPath
 *     EngStrokePath
 *     GreFrameRgn
 *     NtGdiWidenPath
 * Callees:
 *     ??0WIDENER@pathwide@@QEAA@AEAVEPATHOBJ@@AEBVEXFORMOBJ@@AEBU_LINEATTRS@@@Z
 *     ??1WIDENER@pathwide@@QEAA@XZ
 *     ?bValid@WIDEPATHOBJ@pathwide@@QEBAHXZ
 *     ?vMakeItWide@WIDENER@pathwide@@QEAAXAEAVEPATHOBJ@@@Z
 *     ?vReComputeBounds@pathwide@@YAXAEAVEPATHOBJ@@@Z
 *     __security_check_cookie
 *     bFToL
 */

char __fastcall pathwide::bWiden(pathwide *this, struct EPATHOBJ *a2, struct EPATHOBJ *a3, const struct _LINEATTRS *a4)
{
  char v7; // bl
  double v8; // xmm0_8
  struct EPATHOBJ *v9; // rdx
  __int64 v11; // [rsp+20h] [rbp-E0h]
  int v12[4]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v13[816]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v14[160]; // [rsp+370h] [rbp+270h] BYREF
  _BYTE v15[152]; // [rsp+410h] [rbp+310h] BYREF
  _BYTE v16[168]; // [rsp+4A8h] [rbp+3A8h] BYREF
  _DWORD v17[8]; // [rsp+550h] [rbp+450h] BYREF

  pathwide::WIDENER::WIDENER((pathwide::WIDENER *)v13, a2, a3, a4);
  if ( (unsigned int)pathwide::WIDEPATHOBJ::bValid((pathwide::WIDEPATHOBJ *)v16)
    && (unsigned int)pathwide::WIDEPATHOBJ::bValid((pathwide::WIDEPATHOBJ *)v15)
    && (unsigned int)pathwide::WIDEPATHOBJ::bValid((pathwide::WIDEPATHOBJ *)v14) )
  {
    v7 = 1;
    pathwide::WIDENER::vMakeItWide((pathwide::WIDENER *)v13, this);
    *(_QWORD *)&v8 = (unsigned int)a4->elWidth.l;
    v12[0] = 0;
    bFToL(v8, v12, 6u);
    v17[5] = 0;
    v17[6] = 0;
    v17[0] = v12[0];
    v17[1] = v12[0];
    v17[2] = v12[0];
    v17[4] = v12[0];
    v17[3] = -v12[0];
    v17[7] = -v12[0];
    LOBYTE(v11) = 1;
    if ( !(unsigned __int8)EXFORMOBJ::bXform((__int64)a3, (__int64)v17, (__int64)v17, 4LL, v11) )
    {
      pathwide::vReComputeBounds(this, v9);
    }
  }
  else
  {
    v7 = 0;
  }
  pathwide::WIDENER::~WIDENER((pathwide::WIDENER *)v13);
  return v7;
}
