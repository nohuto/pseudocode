/*
 * XREFs of NtGdiWidenPath
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0XEPATHOBJ@@QEAA@AEAVXDCOBJ@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1XEPATHOBJ@@QEAA@XZ
 *     ?bComputeWidenedBounds@pathwide@@YA_NAEAU_RECTFX@@AEBU2@AEBVEXFORMOBJ@@AEBU_LINEATTRS@@@Z
 *     ?bInactive@DC@@QEBAHXZ
 *     ?bWiden@pathwide@@YA_NAEAVEPATHOBJ@@0AEBVEXFORMOBJ@@AEBU_LINEATTRS@@@Z
 *     ?vReComputeBounds@pathwide@@YAXAEAVEPATHOBJ@@@Z
 *     ?vUnguard@CAutoTGO@@QEAAXXZ
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 */

__int64 __fastcall NtGdiWidenPath(__int64 a1)
{
  ULONG v1; // ecx
  unsigned int v2; // edi
  const struct EXFORMOBJ *v4; // rbx
  struct EPATHOBJ *v5; // rdx
  ULONG v6; // ecx
  DC *v7[5]; // [rsp+28h] [rbp-E0h] BYREF
  _BYTE v8[32]; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v9[32]; // [rsp+70h] [rbp-98h] BYREF
  char v10; // [rsp+90h] [rbp-78h]
  struct _RECTFX v11; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v12[8]; // [rsp+A8h] [rbp-60h] BYREF
  struct _RECTFX *v13; // [rsp+B0h] [rbp-58h]
  _BYTE v14[48]; // [rsp+F8h] [rbp-10h] BYREF
  struct _RECTFX v15; // [rsp+140h] [rbp+38h] BYREF

  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v7, a1);
  if ( !v7[0] )
  {
    v6 = 87;
LABEL_17:
    EngSetLastError(v6);
    goto LABEL_18;
  }
  if ( !(unsigned int)DC::bInactive(v7[0]) )
  {
    v6 = 1003;
    goto LABEL_17;
  }
  XEPATHOBJ::XEPATHOBJ((XEPATHOBJ *)v12, (struct XDCOBJ *)v7);
  if ( !v13 )
  {
    goto LABEL_4;
  }
  DC::QuickInitXform((__int64)v7[0], (__int64)&v15, 516LL);
  v2 = 1;
  v4 = (DC *)((char *)v7[0] + 208);
  if ( (*((_DWORD *)v7[0] + 52) & 1) != 0 )
  {
LABEL_12:
    v11 = 0LL;
    if ( !pathwide::bComputeWidenedBounds((pathwide *)&v11, v13 + 3, &v15, v4) )
    {
      v1 = 534;
      goto LABEL_5;
    }
    v13[3] = v11;
    if ( pathwide::bWiden(
           (pathwide *)v12,
           (struct EPATHOBJ *)v12,
           (struct EPATHOBJ *)&v15,
           (const struct _LINEATTRS *)v4) )
    {
      pathwide::vReComputeBounds((pathwide *)v12, v5);
      EPATHOBJ::vUnlock((__int64)v12);
      CAutoTGO::vUnguard((CAutoTGO *)v14);
      if ( v10 )
      {
        XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v7);
      }
      goto LABEL_8;
    }
LABEL_4:
    v1 = 8;
LABEL_5:
    EngSetLastError(v1);
    EPATHOBJ::vUnlock((__int64)v12);
    CAutoTGO::vUnguard((CAutoTGO *)v14);
    if ( v10 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v7);
    }
    v2 = 0;
LABEL_8:
    v7[0] = 0LL;
    PopThreadGuardedObject((__int64)v9);
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v7);
    PopThreadGuardedObject((__int64)v8);
    return v2;
  }
  if ( (*(_DWORD *)(*((_QWORD *)v7[0] + 18) + 40LL) & 0x800) != 0 )
  {
    v4 = (const struct EXFORMOBJ *)&unk_140377BF0;
    goto LABEL_12;
  }
  EngSetLastError(0x3EBu);
  XEPATHOBJ::~XEPATHOBJ((XEPATHOBJ *)v12);
LABEL_18:
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v7);
  return 0LL;
}
