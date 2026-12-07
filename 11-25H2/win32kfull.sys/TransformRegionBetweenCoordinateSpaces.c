/*
 * XREFs of TransformRegionBetweenCoordinateSpaces
 * Callers:
 *     ?PtInClipRegion@MOVESIZEDATA@@QEBA_NAEBUtagPOINT@@@Z
 *     ?RectInClipRegion@MOVESIZEDATA@@QEBA_NAEBUtagRECT@@@Z
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall TransformRegionBetweenCoordinateSpaces(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v3; // rbp
  unsigned int v4; // esi
  int RegionData; // eax
  unsigned int v8; // edi
  __int64 v9; // rax
  _DWORD *v10; // rbx
  _QWORD *v11; // r14
  unsigned int v12; // ebp
  __int64 RectRgn; // rdi
  __int64 v14; // rcx
  __int64 RectRgnIndirect; // rax
  __int64 v16; // r15
  __int128 v19; // [rsp+30h] [rbp-58h] BYREF

  v3 = *a3;
  v4 = 0;
  if ( (unsigned __int64)*a3 > 2
    && (((unsigned __int16)(*(_DWORD *)(*(_QWORD *)(a1 + 40) + 288LL) >> 8) ^ (unsigned __int16)(*(_DWORD *)(*(_QWORD *)(a2 + 40) + 288LL) >> 8)) & 0x1FF) != 0 )
  {
    RegionData = GreGetRegionData(v3, 0LL, 0LL);
    v8 = RegionData;
    if ( RegionData > 0 )
    {
      v9 = Win32AllocPoolZInit(RegionData, 1919775573LL);
      v10 = (_DWORD *)v9;
      if ( v9 )
      {
        if ( (unsigned int)GreGetRegionData(v3, v8, v9) )
        {
          v11 = v10 + 8;
          v19 = 0LL;
          v12 = 0;
          RectRgn = GreCreateRectRgn(0LL, 0LL, 0LL, 0LL);
          if ( !v10[2] )
          {
            goto LABEL_14;
          }
          do
          {
            TransformRectBetweenCoordinateSpaces((__int64)&v19, (__int64)v11, a1, a2);
            v14 = v19 - *v11;
            if ( (_QWORD)v19 == *v11 )
            {
              v14 = *((_QWORD *)&v19 + 1) - v11[1];
            }
            v4 |= v14 != 0;
            RectRgnIndirect = GreCreateRectRgnIndirect((__int64)&v19);
            v16 = RectRgnIndirect;
            if ( RectRgnIndirect )
            {
              GreCombineRgn(RectRgn, RectRgn, RectRgnIndirect, 2LL);
              GreDeleteObject(v16);
            }
            v11 += 2;
            ++v12;
          }
          while ( v12 < v10[2] );
          if ( v4 )
          {
            *a3 = RectRgn;
          }
          else
          {
LABEL_14:
            GreDeleteObject(RectRgn);
          }
        }
        Win32FreePool(v10);
      }
    }
  }
  return v4;
}
