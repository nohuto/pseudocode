/*
 * XREFs of NtGdiSelectClipPath
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0XEPATHOBJ@@QEAA@AEAVXDCOBJ@@@Z
 *     ?bInactive@DC@@QEBAHXZ
 *     ?iSelect@DC@@QEAAHPEAVREGION@@H@Z
 *     ?vDestroy@DC@@QEAAXXZ
 *     ?vUnguard@CAutoTGO@@QEAAXXZ
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 */

__int64 __fastcall NtGdiSelectClipPath(__int64 a1, unsigned int a2)
{
  __int64 v3; // r8
  int v4; // eax
  unsigned int v5; // ebx
  ULONG v7; // ecx
  DC *v8[5]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v9[32]; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v10[32]; // [rsp+68h] [rbp-98h] BYREF
  char v11; // [rsp+88h] [rbp-78h]
  _BYTE v12[8]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v13; // [rsp+98h] [rbp-68h]
  _BYTE v14[48]; // [rsp+E0h] [rbp-20h] BYREF
  struct REGION *v15; // [rsp+130h] [rbp+30h] BYREF

  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v8, a1);
  if ( !v8[0] || a2 - 1 > 4 )
  {
    v7 = 87;
LABEL_12:
    EngSetLastError(v7);
    goto LABEL_14;
  }
  if ( !(unsigned int)DC::bInactive(v8[0]) )
  {
    v7 = 1003;
    goto LABEL_12;
  }
  XEPATHOBJ::XEPATHOBJ((XEPATHOBJ *)v12, (struct XDCOBJ *)v8);
  if ( v13 )
  {
    v3 = *(unsigned __int8 *)(*((_QWORD *)v8[0] + 122) + 214LL);
    v15 = 0LL;
    RGNMEMOBJ::vCreate((__int64)&v15, (__int64)v12, v3, 0LL);
    RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v15);
    if ( !v15 || (v4 = DC::iSelect(v8[0], v15, a2), v5 = 1, !v4) )
    {
      v5 = 0;
    }
    DC::vDestroy(v8[0]);
    RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v15);
    RGNOBJ::vDeleteRGNOBJ((__int64)&v15);
    EPATHOBJ::vUnlock((__int64)v12);
    CAutoTGO::vUnguard((CAutoTGO *)v14);
    if ( v11 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v8);
    }
    v8[0] = 0LL;
    PopThreadGuardedObject((__int64)v10);
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v8);
    PopThreadGuardedObject((__int64)v9);
    return v5;
  }
  EngSetLastError(8u);
  DC::vDestroy(v8[0]);
  EPATHOBJ::vUnlock((__int64)v12);
  CAutoTGO::vUnguard((CAutoTGO *)v14);
LABEL_14:
  if ( v11 )
  {
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v8);
  }
  v8[0] = 0LL;
  PopThreadGuardedObject((__int64)v10);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v8);
  PopThreadGuardedObject((__int64)v9);
  return 0LL;
}
