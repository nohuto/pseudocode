/*
 * XREFs of UserGetClientRgn
 * Callers:
 *     ?vForceClientRgnUpdate@@YAXXZ
 *     ?vSpComputeNoPresentRegion@@YAXPEAU_SPRITESTATE@@H@Z
 * Callees:
 *     CalcVisRgn
 *     HMValidateHandleNoSecure
 */

HRGN __fastcall UserGetClientRgn(__int64 a1, __int64 a2, int a3)
{
  _OWORD *v3; // rsi
  struct tagWND *v5; // rax
  struct tagWND *v6; // rbx
  int v7; // r9d
  HRGN v9; // [rsp+48h] [rbp+20h] BYREF

  v9 = 0LL;
  v3 = (_OWORD *)a2;
  LOBYTE(a2) = 1;
  v5 = (struct tagWND *)HMValidateHandleNoSecure(a1, a2);
  v6 = v5;
  if ( v5 )
  {
    if ( a3 )
    {
      v7 = (4 * (*(_BYTE *)(*((_QWORD *)v5 + 5) + 31LL) & 4)) | 1;
    }
    else
    {
      v7 = 24;
    }
    CalcVisRgn(&v9, (__int64)v5, v5, v7);
    *v3 = *(_OWORD *)(*((_QWORD *)v6 + 5) + 104LL);
  }
  return v9;
}
