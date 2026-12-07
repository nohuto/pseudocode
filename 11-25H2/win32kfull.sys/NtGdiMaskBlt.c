/*
 * XREFs of NtGdiMaskBlt
 * Callers:
 *     <none>
 * Callees:
 *     ??0MAPIDCOBJ@@QEAA@PEAUHDC__@@0@Z
 *     ??1MAPIDCOBJ@@QEAA@XZ
 *     ?GrepMaskBlt@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHPEAUHBITMAP__@@HHKK@Z
 */

__int64 __fastcall NtGdiMaskBlt(
        __int64 a1,
        int a2,
        int a3,
        int a4,
        LONG a5,
        HDC a6,
        int a7,
        int a8,
        HBITMAP a9,
        LONG a10,
        LONG a11,
        unsigned int a12,
        unsigned int a13)
{
  unsigned int v16; // ebx
  DC *v18[14]; // [rsp+70h] [rbp-F8h] BYREF
  _BYTE v19[128]; // [rsp+E0h] [rbp-88h] BYREF

  MAPIDCOBJ::MAPIDCOBJ((MAPIDCOBJ *)v18, a1, a6);
  v16 = 0;
  if ( v18[0] )
  {
    v16 = GrepMaskBlt(v18, a2, a3, a4, a5, (struct OPTAPIDCOBJ *)v19, a7, a8, a9, a10, a11, a12, a13);
  }
  else
  {
    EngSetLastError(0x57u);
  }
  MAPIDCOBJ::~MAPIDCOBJ((MAPIDCOBJ *)v18);
  return v16;
}
