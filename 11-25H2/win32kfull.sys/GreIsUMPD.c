/*
 * XREFs of ?GreIsUMPD@@YA_NPEAUHDC__@@@Z
 * Callers:
 *     NtGdiExtEscape
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 */

bool __fastcall GreIsUMPD(__int64 a1)
{
  bool v1; // bl
  _QWORD v3[5]; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v4[32]; // [rsp+48h] [rbp-50h] BYREF
  _BYTE v5[48]; // [rsp+68h] [rbp-30h] BYREF

  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v3, a1);
  v1 = v3[0] && (*(_DWORD *)(*(_QWORD *)(v3[0] + 48LL) + 40LL) & 0x8000) != 0;
  if ( v5[32] )
  {
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v3);
  }
  v3[0] = 0LL;
  PopThreadGuardedObject((__int64)v5);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v3);
  PopThreadGuardedObject((__int64)v4);
  return v1;
}
