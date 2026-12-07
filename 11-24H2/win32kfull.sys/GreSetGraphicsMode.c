/*
 * XREFs of GreSetGraphicsMode
 * Callers:
 *     ?FlipUserTextOutW@@YAHPEAUHDC__@@HHPEBGH@Z
 *     DrawFrameControl
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 */

__int64 __fastcall GreSetGraphicsMode(__int64 a1, int a2)
{
  unsigned int v3; // edi
  __int64 v4; // rcx
  _QWORD v6[5]; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v7[32]; // [rsp+48h] [rbp-50h] BYREF
  _BYTE v8[48]; // [rsp+68h] [rbp-30h] BYREF

  v3 = 0;
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v6, a1);
  if ( v6[0] )
  {
    v4 = *(_QWORD *)(v6[0] + 976LL);
    v3 = *(_DWORD *)(v4 + 208);
    if ( (unsigned int)(a2 - 1) <= 1 )
    {
      *(_DWORD *)(v4 + 208) = a2;
    }
  }
  if ( v8[32] )
  {
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v6);
  }
  v6[0] = 0LL;
  PopThreadGuardedObject((__int64)v8);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v6);
  PopThreadGuardedObject((__int64)v7);
  return v3;
}
