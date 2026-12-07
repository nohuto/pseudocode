/*
 * XREFs of GreSetDIBits
 * Callers:
 *     ?xxxDIBtoBMP@@YAPEAUHBITMAP__@@PEAUtagBITMAPINFOHEADER@@PEAUHPALETTE__@@K@Z
 * Callees:
 *     ??0OPTAPIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1OPTAPIDCOBJ@@QEAA@XZ
 *     ?GrepSetDIBits@@YAHAEAVOPTAPIDCOBJ@@PEAUHBITMAP__@@IIAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@IIPEAX@Z
 *     ?pbmiConvertInfo@@YAPEAUtagBITMAPINFO@@PEBU1@K@Z
 */

__int64 __fastcall GreSetDIBits(HDC a1, HSURF a2, __int64 a3, unsigned int a4, __int64 a5, struct tagBITMAPINFO *a6)
{
  struct tagBITMAPINFO *v9; // rdi
  __int64 v11; // r8
  unsigned int v12; // esi
  __int64 v13[3]; // [rsp+50h] [rbp-A8h] BYREF
  __int16 v14; // [rsp+68h] [rbp-90h]
  Gre::Base *v15[16]; // [rsp+70h] [rbp-88h] BYREF

  v9 = a6;
  if ( !a6 )
  {
    goto LABEL_7;
  }
  if ( a6->bmiHeader.biSize == 12 )
  {
    v9 = pbmiConvertInfo(a6);
  }
  if ( a6->bmiHeader.biSize >= 0x28 && a6->bmiHeader.biCompression - 4 <= 1 )
  {
    EngSetLastError(0x57u);
    return 0LL;
  }
  else
  {
LABEL_7:
    v13[2] = 0LL;
    v13[1] = -1LL;
    v14 = 0;
    v13[0] = a5;
    OPTAPIDCOBJ::OPTAPIDCOBJ((OPTAPIDCOBJ *)v15, a1);
    v12 = GrepSetDIBits(v15, a2, v11, a4, (__int64)v13, &v9->bmiHeader.biSize, 0, 0xFFFFFFFF, 0LL);
    if ( v9 )
    {
      if ( v9 != a6 )
      {
        Win32FreePool(v9);
      }
    }
    OPTAPIDCOBJ::~OPTAPIDCOBJ((OPTAPIDCOBJ *)v15);
    return v12;
  }
}
