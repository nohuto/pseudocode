/*
 * XREFs of EngDeletePalette
 * Callers:
 *     ?StubDispDisablePDEV@@YAXPEAUDHPDEV__@@@Z
 * Callees:
 *     ?vUnrefPalette@XEPALOBJ@@QEAAXXZ
 *     HmgDecrementShareReferenceCountEx
 *     HmgShareLockCheck
 */

BOOL __stdcall EngDeletePalette(HPALETTE hpal)
{
  __int64 v1; // rdx
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  BOOL v8; // ebx
  int v9; // ecx
  __int64 v11; // [rsp+38h] [rbp+10h] BYREF

  LOBYTE(v1) = 8;
  v4 = HmgShareLockCheck((__int64)hpal, v1, v2, v3);
  v8 = 0;
  v11 = v4;
  if ( v4 )
  {
    v9 = *(_DWORD *)(v4 + 24);
    if ( (v9 & 0x100) == 0 )
    {
      *(_DWORD *)(v4 + 24) = v9 | 0x4000000;
      XEPALOBJ::vUnrefPalette((XEPALOBJ *)&v11, v5, v6, v7);
      v4 = v11;
      v8 = 1;
    }
    if ( v4 )
    {
      HmgDecrementShareReferenceCountEx((struct _BASEOBJECT *)v4, 0LL);
    }
  }
  return v8;
}
