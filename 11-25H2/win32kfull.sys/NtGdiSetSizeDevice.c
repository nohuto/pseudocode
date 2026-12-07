/*
 * XREFs of NtGdiSetSizeDevice
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 */

__int64 __fastcall NtGdiSetSizeDevice(__int64 a1, int a2, int a3)
{
  unsigned int v3; // ebx
  _QWORD v7[5]; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v8[32]; // [rsp+48h] [rbp-50h] BYREF
  _BYTE v9[40]; // [rsp+68h] [rbp-30h] BYREF

  v3 = 0;
  if ( a2 && a3 )
  {
    APIDCOBJ::APIDCOBJ((APIDCOBJ *)v7, a1);
    if ( v7[0] )
    {
      v3 = 1;
      *(_DWORD *)(*(_QWORD *)(v7[0] + 976LL) + 424LL) = a2;
      *(_DWORD *)(*(_QWORD *)(v7[0] + 976LL) + 428LL) = a3;
    }
    if ( v9[32] )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v7);
    }
    v7[0] = 0LL;
    PopThreadGuardedObject((__int64)v9);
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v7);
    PopThreadGuardedObject((__int64)v8);
  }
  return v3;
}
