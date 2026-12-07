/*
 * XREFs of NtGdiPathToRegion
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0XEPATHOBJ@@QEAA@AEAVXDCOBJ@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ?bInactive@DC@@QEBAHXZ
 *     ?hrgnAssociate@RGNOBJ@@QEAAPEAUHRGN__@@XZ
 *     ?vDestroy@DC@@QEAAXXZ
 *     ?vUnguard@CAutoTGO@@QEAAXXZ
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 */

__int64 __fastcall NtGdiPathToRegion(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // r8
  __int64 v3; // rdi
  DC *v5[5]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v6[32]; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v7[32]; // [rsp+68h] [rbp-98h] BYREF
  char v8; // [rsp+88h] [rbp-78h]
  _BYTE v9[8]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v10; // [rsp+98h] [rbp-68h]
  _BYTE v11[48]; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v12; // [rsp+128h] [rbp+28h] BYREF

  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v5, a1);
  v1 = 0LL;
  if ( !v5[0] )
  {
    EngSetLastError(0x57u);
    goto LABEL_11;
  }
  if ( (unsigned int)DC::bInactive(v5[0]) )
  {
    XEPATHOBJ::XEPATHOBJ((XEPATHOBJ *)v9, (struct XDCOBJ *)v5);
    if ( v10 )
    {
      v2 = *(unsigned __int8 *)(*((_QWORD *)v5[0] + 122) + 214LL);
      v12 = 0LL;
      RGNMEMOBJ::vCreate((__int64)&v12, (__int64)v9, v2, 0LL);
      if ( v12 )
      {
        v3 = RGNOBJ::hrgnAssociate((RGNOBJ *)&v12);
        if ( !v3 )
        {
          RGNOBJ::vDeleteRGNOBJ((__int64)&v12);
        }
      }
      else
      {
        v3 = 0LL;
      }
      DC::vDestroy(v5[0]);
      EPATHOBJ::vUnlock((__int64)v9);
      CAutoTGO::vUnguard((CAutoTGO *)v11);
      if ( v8 )
      {
        XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v5);
      }
      v5[0] = 0LL;
      v1 = v3;
LABEL_9:
      PopThreadGuardedObject((__int64)v7);
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v5);
      PopThreadGuardedObject((__int64)v6);
      return v1;
    }
    EngSetLastError(8u);
    DC::vDestroy(v5[0]);
    EPATHOBJ::vUnlock((__int64)v9);
    CAutoTGO::vUnguard((CAutoTGO *)v11);
LABEL_11:
    if ( v8 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v5);
    }
    v5[0] = 0LL;
    goto LABEL_9;
  }
  EngSetLastError(0x3EBu);
  APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v5);
  return 0LL;
}
