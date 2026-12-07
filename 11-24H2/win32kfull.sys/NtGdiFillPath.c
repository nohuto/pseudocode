/*
 * XREFs of NtGdiFillPath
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

__int64 __fastcall NtGdiFillPath(__int64 a1)
{
  __int64 v1; // r8
  ULONG v2; // ecx
  __int64 v3; // rdx
  unsigned int v4; // ebx
  DC *v6[14]; // [rsp+30h] [rbp-D0h] BYREF
  int *v7[16]; // [rsp+A0h] [rbp-60h] BYREF

  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v6, a1);
  if ( !v6[0] || (*((_DWORD *)v6[0] + 9) & 0x10000) != 0 )
  {
    v2 = 87;
    goto LABEL_16;
  }
  if ( !(unsigned int)DC::bInactive(v6[0]) )
  {
    v2 = 1003;
LABEL_16:
    EngSetLastError(v2);
    goto LABEL_17;
  }
  v3 = *(_QWORD *)(v1 + 976);
  if ( (*(_DWORD *)(v3 + 152) & 0x1000) != 0 )
  {
    GreDCSelectBrush(v1, *(_QWORD *)(v3 + 160));
  }
  XEPATHOBJ::XEPATHOBJ((XEPATHOBJ *)v7, (struct XDCOBJ *)v6);
  if ( v7[1] )
  {
    if ( (unsigned int)Feature_3824832827__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( !(unsigned int)EPATHOBJ::bCloseAllFigures((__int64)v7) )
      {
        goto LABEL_9;
      }
    }
    else
    {
      EPATHOBJ::bCloseAllFigures((__int64)v7);
    }
    v4 = EPATHOBJ_bStrokeAndOrFill(v7, (POINTL **)v6, 0LL, 0LL, 2u);
    DC::vDestroy(v6[0]);
    XEPATHOBJ::~XEPATHOBJ((XEPATHOBJ *)v7);
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v6);
    return v4;
  }
  EngSetLastError(8u);
LABEL_9:
  DC::vDestroy(v6[0]);
  XEPATHOBJ::~XEPATHOBJ((XEPATHOBJ *)v7);
LABEL_17:
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v6);
  return 0LL;
}
