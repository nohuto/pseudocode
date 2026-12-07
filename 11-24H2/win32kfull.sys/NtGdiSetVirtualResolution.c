/*
 * XREFs of NtGdiSetVirtualResolution
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 */

__int64 __fastcall NtGdiSetVirtualResolution(__int64 a1, int a2, int a3, int a4, int a5)
{
  unsigned int v5; // r14d
  int v9; // ebx
  _QWORD v11[5]; // [rsp+28h] [rbp-31h] BYREF
  _BYTE v12[32]; // [rsp+50h] [rbp-9h] BYREF
  _BYTE v13[40]; // [rsp+70h] [rbp+17h] BYREF

  v5 = 0;
  if ( a2 )
  {
    if ( !a3 )
    {
      return v5;
    }
    if ( !a4 )
    {
      return v5;
    }
    v9 = a5;
    if ( !a5 )
    {
      return v5;
    }
  }
  else
  {
    if ( a3 )
    {
      return v5;
    }
    if ( a4 )
    {
      return v5;
    }
    v9 = a5;
    if ( a5 )
    {
      return v5;
    }
  }
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v11, a1);
  if ( v11[0] )
  {
    v5 = 1;
    *(_DWORD *)(*(_QWORD *)(v11[0] + 976LL) + 408LL) = a2;
    *(_DWORD *)(*(_QWORD *)(v11[0] + 976LL) + 412LL) = a3;
    *(_DWORD *)(*(_QWORD *)(v11[0] + 976LL) + 416LL) = a4;
    *(_DWORD *)(*(_QWORD *)(v11[0] + 976LL) + 420LL) = v9;
  }
  if ( v13[32] )
  {
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v11);
  }
  v11[0] = 0LL;
  PopThreadGuardedObject((__int64)v13);
  XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v11);
  PopThreadGuardedObject((__int64)v12);
  return v5;
}
