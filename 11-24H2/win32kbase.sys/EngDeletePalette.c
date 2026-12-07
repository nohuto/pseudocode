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
  __int64 v1; // rax
  BOOL v2; // ebx
  int v3; // ecx
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  v1 = HmgShareLockCheck((__int64)hpal, 8);
  v2 = 0;
  v5 = v1;
  if ( v1 )
  {
    v3 = *(_DWORD *)(v1 + 24);
    if ( (v3 & 0x100) == 0 )
    {
      *(_DWORD *)(v1 + 24) = v3 | 0x4000000;
      XEPALOBJ::vUnrefPalette((XEPALOBJ *)&v5);
      v1 = v5;
      v2 = 1;
    }
    if ( v1 )
    {
      HmgDecrementShareReferenceCountEx((struct _BASEOBJECT *)v1, 0LL);
    }
  }
  return v2;
}
