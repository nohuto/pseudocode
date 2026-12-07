/*
 * XREFs of NtGdiFlattenPath
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??0XEPATHOBJ@@QEAA@AEAVXDCOBJ@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ??1DCOBJ@@QEAA@XZ
 *     ??1XEPATHOBJ@@QEAA@XZ
 *     ?bInactive@DC@@QEBAHXZ
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 */

__int64 __fastcall NtGdiFlattenPath(__int64 a1)
{
  DC *v2[5]; // [rsp+20h] [rbp-E0h] BYREF
  _BYTE v3[32]; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v4[32]; // [rsp+68h] [rbp-98h] BYREF
  char v5; // [rsp+88h] [rbp-78h]
  _BYTE v6[8]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v7; // [rsp+98h] [rbp-68h]

  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v2, a1);
  if ( v2[0] )
  {
    if ( (unsigned int)DC::bInactive(v2[0]) )
    {
      XEPATHOBJ::XEPATHOBJ((XEPATHOBJ *)v6, (struct XDCOBJ *)v2);
      if ( v7 && (unsigned __int8)EPATHOBJ::bFlatten((__int64)v6) )
      {
        XEPATHOBJ::~XEPATHOBJ((XEPATHOBJ *)v6);
        APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v2);
        return 1LL;
      }
      EngSetLastError(8u);
      XEPATHOBJ::~XEPATHOBJ((XEPATHOBJ *)v6);
      APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v2);
    }
    else
    {
      EngSetLastError(0x3EBu);
      if ( v5 )
      {
        XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v2);
      }
      v2[0] = 0LL;
      PopThreadGuardedObject((__int64)v4);
      DCOBJ::~DCOBJ((DCOBJ *)v2);
    }
  }
  else
  {
    EngSetLastError(6u);
    if ( v5 )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v2);
    }
    v2[0] = 0LL;
    PopThreadGuardedObject((__int64)v4);
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v2);
    PopThreadGuardedObject((__int64)v3);
  }
  return 0LL;
}
