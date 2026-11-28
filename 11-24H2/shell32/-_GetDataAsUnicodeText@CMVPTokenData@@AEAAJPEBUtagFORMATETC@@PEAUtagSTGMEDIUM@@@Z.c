/*
 * XREFs of ?_GetDataAsUnicodeText@CMVPTokenData@@AEAAJPEBUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x180414AF8
 * Callers:
 *     ?GetDataHere@CMVPTokenData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x180412060 (-GetDataHere@CMVPTokenData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180038640 (DSA_GetItemPtr.c)
 *     ?Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1801725F0 (-Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_FillUnicodeText@CMVPTokenData@@AEAAXPEAGK@Z @ 0x180414638 (-_FillUnicodeText@CMVPTokenData@@AEAAXPEAGK@Z.c)
 */

__int64 __fastcall CMVPTokenData::_GetDataAsUnicodeText(
        CMVPTokenData *this,
        struct tagFORMATETC *a2,
        struct tagSTGMEDIUM *a3)
{
  int *v3; // rax
  unsigned int v6; // esi
  int v7; // r14d
  int i; // ebx
  LPCWSTR *ItemPtr; // rax
  signed int v10; // ebx
  SIZE_T v11; // rdx
  HBITMAP hBitmap; // rcx
  unsigned __int16 *v13; // rax
  void *v15; // [rsp+48h] [rbp+10h] BYREF

  v15 = a2;
  v3 = (int *)*((_QWORD *)this + 2);
  v6 = 1;
  if ( v3 )
  {
    v7 = *v3;
    for ( i = 0; i < v7; ++i )
    {
      ItemPtr = (LPCWSTR *)DSA_GetItemPtr(*((HDSA *)this + 2), i);
      v6 += lstrlenW(ItemPtr[1]);
    }
  }
  v10 = -2147221399;
  if ( (a3->tymed & 1) != 0 )
  {
    v15 = 0LL;
    v11 = 2 * v6;
    hBitmap = a3->hBitmap;
    if ( hBitmap )
    {
      v13 = (unsigned __int16 *)GlobalReAlloc(hBitmap, v11, 0x42u);
      v10 = v13 == 0LL ? 0x8007000E : 0;
    }
    else
    {
      v10 = CTGlobalAllocPolicy::Alloc(0LL, v11, 2 * v6, &v15);
      v13 = (unsigned __int16 *)v15;
    }
    if ( v10 >= 0 )
    {
      a3->hBitmap = (HBITMAP)v13;
      CMVPTokenData::_FillUnicodeText(this, v13, v6);
    }
  }
  return (unsigned int)v10;
}
