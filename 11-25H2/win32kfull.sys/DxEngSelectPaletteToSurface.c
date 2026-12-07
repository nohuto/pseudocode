/*
 * XREFs of ?DxEngSelectPaletteToSurface@@YAPEAUHPALETTE__@@PEAU_SURFOBJ@@PEAU1@@Z
 * Callers:
 *     DxgkEngBltViaGDI
 *     NtGdiDdDDICreateDCFromMemory
 * Callees:
 *     <none>
 */

__int64 __fastcall DxEngSelectPaletteToSurface(struct _SURFOBJ *a1, __int64 a2)
{
  HPALETTE v3; // rcx
  __int64 v4; // rdi
  __int64 v5; // rax
  __int64 v6; // rbx
  HDEV hdev; // rsi
  HDEV v9; // [rsp+30h] [rbp+8h] BYREF

  v3 = (HPALETTE)a2;
  LOBYTE(a2) = 8;
  v4 = 0LL;
  v5 = HmgShareLockCheck((__int64)v3, a2);
  v6 = v5;
  if ( !a1 )
  {
    if ( !v5 )
    {
      return v4;
    }
    goto LABEL_5;
  }
  if ( v5 )
  {
    hdev = a1[1].hdev;
    a1[1].hdev = (HDEV)v5;
    INC_SHARE_REF_CNT(v5);
    if ( hdev )
    {
      v4 = *(_QWORD *)hdev;
      v9 = hdev;
      XEPALOBJ::vUnrefPalette((__int64)&v9);
    }
LABEL_5:
    DEC_SHARE_REF_CNT(v6);
  }
  return v4;
}
