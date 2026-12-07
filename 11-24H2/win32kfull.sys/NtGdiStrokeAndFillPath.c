/*
 * XREFs of NtGdiStrokeAndFillPath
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
 *     Feature_3824832827__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall NtGdiStrokeAndFillPath(__int64 a1)
{
  DC *v1; // r8
  ULONG v2; // ecx
  __int64 v3; // rdx
  int v4; // ebx
  unsigned int v5; // ebx
  DC *v7[14]; // [rsp+30h] [rbp-D0h] BYREF
  int *v8[16]; // [rsp+A0h] [rbp-60h] BYREF
  XFORMOBJ v9; // [rsp+138h] [rbp+38h] BYREF

  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v7, a1);
  if ( !v7[0] || (*((_DWORD *)v7[0] + 9) & 0x10000) != 0 )
  {
    v2 = 87;
    goto LABEL_18;
  }
  if ( !(unsigned int)DC::bInactive(v7[0]) )
  {
    v2 = 1003;
LABEL_18:
    EngSetLastError(v2);
    goto LABEL_19;
  }
  v3 = *((_QWORD *)v1 + 122);
  v4 = *(_DWORD *)(v3 + 152);
  if ( (v4 & 0x1000) != 0 )
  {
    GreDCSelectBrush((__int64)v1, *(_QWORD *)(v3 + 160));
    v1 = v7[0];
  }
  if ( (v4 & 0x2000) != 0 )
  {
    GreDCSelectPen((__int64)v1, *(_QWORD *)(*((_QWORD *)v1 + 122) + 168LL));
  }
  XEPATHOBJ::XEPATHOBJ((XEPATHOBJ *)v8, (struct XDCOBJ *)v7);
  if ( v8[1] )
  {
    DC::QuickInitXform((__int64)v7[0], (__int64)&v9, 516LL);
    if ( (unsigned int)Feature_3824832827__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( !(unsigned int)EPATHOBJ::bCloseAllFigures((__int64)v8) )
      {
        goto LABEL_11;
      }
    }
    else
    {
      EPATHOBJ::bCloseAllFigures((__int64)v8);
    }
    v5 = EPATHOBJ_bStrokeAndOrFill(v8, (POINTL **)v7, (LINEATTRS *)((char *)v7[0] + 208), &v9, 3u);
    DC::vDestroy(v7[0]);
    XEPATHOBJ::~XEPATHOBJ((XEPATHOBJ *)v8);
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v7);
    return v5;
  }
  EngSetLastError(8u);
LABEL_11:
  DC::vDestroy(v7[0]);
  XEPATHOBJ::~XEPATHOBJ((XEPATHOBJ *)v8);
LABEL_19:
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v7);
  return 0LL;
}
