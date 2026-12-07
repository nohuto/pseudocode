/*
 * XREFs of AnFwConfigureProgressResources
 * Callers:
 *     BgpFwLibraryInitialize
 * Callees:
 *     BgpFoGetFontHandle
 *     BgpGetBitsPerPixel
 *     BgpGxRectangleSize
 *     BgpTxtCreateRegion
 *     BgpTxtRegionSize
 *     KeInitializeEvent
 */

__int64 __fastcall AnFwConfigureProgressResources(__int64 a1)
{
  int BitsPerPixel; // eax
  _DWORD v4[2]; // [rsp+40h] [rbp-28h] BYREF
  __int64 *v5; // [rsp+48h] [rbp-20h] BYREF
  int v6; // [rsp+50h] [rbp-18h]
  int v7; // [rsp+54h] [rbp-14h]
  __int64 v8; // [rsp+70h] [rbp+8h] BYREF

  v8 = 0LL;
  v5 = 0LL;
  KeInitializeEvent(&stru_140E652A0, NotificationEvent, 1u);
  if ( !a1 || (*(_DWORD *)(a1 + 24) & 1) == 0 )
  {
    return 0LL;
  }
  if ( dword_140EF07BC == 1 )
  {
    word_140E0F05C = 0;
    word_140E0F060 = -7936;
    word_140E0F064 = -7818;
    word_140E0F058 = -7937;
  }
  if ( (int)BgpFoGetFontHandle(0LL, &v5) < 0 )
  {
    return 0LL;
  }
  v4[0] = HIDWORD(qword_140EF07B0);
  v4[1] = dword_140EF07B8;
  v6 = *(_DWORD *)(a1 + 20);
  v7 = 1;
  if ( (int)BgpTxtCreateRegion((_DWORD *)a1, (_DWORD *)(a1 + 8), (__int64)v4, (_QWORD *)(a1 + 28), &v8, 10) < 0 )
  {
    return 0LL;
  }
  BitsPerPixel = BgpGetBitsPerPixel();
  dword_140EF0654 = ((BgpGxRectangleSize(*(_DWORD *)(a1 + 12), *(_DWORD *)(a1 + 8), BitsPerPixel) + 15) & 0xFFFFFFF0)
                  + 128;
  dword_140EF0650 = dword_140EF0654 * ((unsigned __int16)word_140E0F064 - (unsigned __int16)word_140E0F060 + 1);
  dword_140EF0658 = BgpTxtRegionSize(v8);
  return v8;
}
