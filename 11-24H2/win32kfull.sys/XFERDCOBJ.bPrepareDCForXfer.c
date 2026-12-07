/*
 * XREFs of ?bPrepareDCForXfer@XFERDCOBJ@@SAHPEAUHDC__@@K@Z
 * Callers:
 *     NtGdiMakeObjectXferable
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 */

__int64 __fastcall XFERDCOBJ::bPrepareDCForXfer(__int64 a1, int a2)
{
  unsigned int v3; // edi
  _QWORD v5[5]; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v6[32]; // [rsp+48h] [rbp-50h] BYREF
  _BYTE v7[48]; // [rsp+68h] [rbp-30h] BYREF

  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v5, a1);
  v3 = 0;
  if ( v5[0] && a2 != ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC) )
  {
    v3 = 1;
    *(_DWORD *)(v5[0] + 2112LL) = a2;
  }
  if ( v7[32] )
  {
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v5);
  }
  v5[0] = 0LL;
  PopThreadGuardedObject((__int64)v7);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v5);
  PopThreadGuardedObject((__int64)v6);
  return v3;
}
