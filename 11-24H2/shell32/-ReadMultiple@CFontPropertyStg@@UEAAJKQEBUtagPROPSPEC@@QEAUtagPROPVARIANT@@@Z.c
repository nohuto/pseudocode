/*
 * XREFs of ?ReadMultiple@CFontPropertyStg@@UEAAJKQEBUtagPROPSPEC@@QEAUtagPROPVARIANT@@@Z @ 0x18018D620
 * Callers:
 *     <none>
 * Callees:
 *     ?_ReadProp@CFontPropertyStg@@AEAAJPEBUtagPROPSPEC@@PEAUtagPROPVARIANT@@@Z @ 0x18018D6A8 (-_ReadProp@CFontPropertyStg@@AEAAJPEBUtagPROPSPEC@@PEAUtagPROPVARIANT@@@Z.c)
 */

__int64 __fastcall CFontPropertyStg::ReadMultiple(
        CFontPropertyStg *this,
        unsigned int a2,
        const struct tagPROPSPEC *const a3,
        struct tagPROPVARIANT *const a4)
{
  unsigned int v7; // ebx
  int v8; // edi
  __int64 v9; // r14
  int Prop; // eax
  int v11; // ecx

  v7 = -2147024809;
  if ( a2 )
  {
    v8 = 0;
    v7 = 1;
    v9 = a2;
    do
    {
      Prop = CFontPropertyStg::_ReadProp(this, a3, a4);
      v11 = v8 + 1;
      if ( Prop )
        v11 = v8;
      ++a4;
      ++a3;
      v8 = v11;
      --v9;
    }
    while ( v9 );
    if ( v11 )
      return 0;
  }
  return v7;
}
