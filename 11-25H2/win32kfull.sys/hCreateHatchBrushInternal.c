/*
 * XREFs of ?hCreateHatchBrushInternal@@YAPEAUHBRUSH__@@KKH@Z
 * Callers:
 *     GreExtCreatePen
 *     NtGdiCreateHatchBrushInternal
 * Callees:
 *     <none>
 */

__int64 __fastcall hCreateHatchBrushInternal(unsigned int a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rbx
  __int64 v5; // [rsp+20h] [rbp-58h]
  __int64 *v6; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v7[32]; // [rsp+40h] [rbp-38h] BYREF
  int v8; // [rsp+60h] [rbp-18h]

  v3 = 0LL;
  if ( a1 <= 0xB )
  {
    LODWORD(v5) = 0;
    BRUSHMEMOBJ::BRUSHMEMOBJ((__int64)&v6, a2, a1, a3, v5);
    if ( v6 )
    {
      v8 = 1;
      v3 = *v6;
      DEC_SHARE_REF_CNT((__int64)v6);
      if ( !v8 )
      {
        bDeleteBrush(*v6, 0LL, 0LL);
      }
      v6 = 0LL;
    }
    PopThreadGuardedObject((__int64)v7);
  }
  return v3;
}
