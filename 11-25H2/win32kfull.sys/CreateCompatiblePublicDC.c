/*
 * XREFs of CreateCompatiblePublicDC
 * Callers:
 *     xxxClientExtTextOutW
 *     xxxClientGetTextExtentPointW
 *     xxxClientLpkDrawTextEx
 *     xxxClientPSMTextOut
 * Callees:
 *     GetDpiServerInfoForCurrentThread
 *     GreBitBltInternal
 *     GreCreateCompatibleBitmapEx
 *     GreExtGetObjectW
 *     GreGetDCObject
 *     GreGetLayout
 *     GreGetTextAlign
 *     GreSelectFont
 *     GreSetTextAlign
 */

Gre::Base *__fastcall CreateCompatiblePublicDC(Gre::Base *a1, __int64 *a2)
{
  Gre::Base *result; // rax
  __int64 CompatibleDC; // rax
  Gre::Base *v6; // rdi
  Gre::Base *DCObject; // rax
  __int64 CompatibleBitmap; // rax
  __int64 v9; // rbp
  __int64 DpiServerInfoForCurrentThread; // rax
  HFONT v11; // rbx
  int TextAlign; // eax
  unsigned int v13[8]; // [rsp+60h] [rbp-28h] BYREF

  memset(v13, 0, sizeof(v13));
  if ( (unsigned int)GreGetObjectOwner((__int64)a1, 1LL) )
  {
    return a1;
  }
  CompatibleDC = GreCreateCompatibleDC((__int64)a1);
  v6 = (Gre::Base *)CompatibleDC;
  if ( !CompatibleDC )
  {
    return 0LL;
  }
  if ( !(unsigned int)GreSetDCOwnerEx(CompatibleDC, 2147483650LL, 0LL, 0LL)
    || (DCObject = (Gre::Base *)GreGetDCObject((HDC)a1, 327680),
        !(unsigned int)GreExtGetObjectW(DCObject, 32LL, (__int64)v13)) )
  {
    GreDeleteDC((__int64)v6);
    return 0LL;
  }
  CompatibleBitmap = GreCreateCompatibleBitmapEx(a1, v13[1], v13[2], 0, 0LL, 0LL);
  v9 = CompatibleBitmap;
  if ( !CompatibleBitmap || !(unsigned int)GreSetBitmapOwner(CompatibleBitmap, 2147483650LL) )
  {
    GreDeleteDC((__int64)v6);
    if ( v9 )
    {
      GreDeleteObject(v9);
    }
    return 0LL;
  }
  GreSelectBitmap((__int64)v6, v9);
  DpiServerInfoForCurrentThread = GetDpiServerInfoForCurrentThread();
  v11 = GreSelectFont(a1, *(_QWORD *)(DpiServerInfoForCurrentThread + 24));
  GreSelectFont(a1, (__int64)v11);
  GreSelectFont(v6, (__int64)v11);
  TextAlign = GreGetTextAlign((__int64)a1);
  GreSetTextAlign((__int64)v6, TextAlign);
  if ( (GreGetLayout(a1) & 1) != 0 )
  {
    GreSetLayout((__int64)v6, v13[1] - 1, 1LL);
  }
  GreBitBltInternal((__int64)v6, 0, 0, v13[1], v13[2], (__int64)a1, 0, 0, 0xCC0020u, 0, 0);
  result = v6;
  *a2 = v9;
  return result;
}
