/*
 * XREFs of MagnificationTransformPoint
 * Callers:
 *     _lambda_ce1ff77a097c5faad2788880f52fd18a_::operator()
 *     ApplyMagInputTransform
 *     EditionMagnificationMousePosition
 *     MagApplyInputTransformsForPoint
 *     TransformForInputMagnification
 * Callees:
 *     <none>
 */

void __fastcall MagnificationTransformPoint(__int128 *a1, POINT *a2)
{
  int v2; // r9d
  int v3; // r11d
  LONG v4; // r10d
  LONG v5; // eax
  __int128 v6; // [rsp+0h] [rbp-28h]
  __int128 v7; // [rsp+10h] [rbp-18h]

  if ( a1 )
  {
    v2 = *((_DWORD *)a1 + 10);
    v6 = *a1;
    v7 = a1[1];
    if ( v2 )
    {
      v3 = *((_DWORD *)a1 + 11);
      if ( v3 )
      {
        v4 = (((a2->x - (int)v7) << 8) + v2 / 2) / v2 + v6;
        v5 = DWORD1(v6) + (((a2->y - DWORD1(v7)) << 8) + v3 / 2) / v3;
        if ( v4 >= DWORD2(v6) - 1 )
        {
          v4 = DWORD2(v6) - 1;
        }
        a2->x = v4;
        if ( v5 >= HIDWORD(v6) - 1 )
        {
          v5 = HIDWORD(v6) - 1;
        }
        a2->y = v5;
      }
    }
  }
}
