/*
 * XREFs of BltIcon
 * Callers:
 *     ?BltMe4Times@@YAXIHHPEAUHDC__@@PEAUtagCURSOR@@I@Z
 *     _DrawIconEx
 * Callees:
 *     ??0MAPIDCOBJ@@QEAA@PEAUHDC__@@0@Z
 *     ??1MAPIDCOBJ@@QEAA@XZ
 *     ?GrepStretchBlt@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHHHKKK@Z
 *     GreAlphaBlend
 *     GreSetBkColor
 *     GreSetStretchBltMode
 *     GreSetTextColor
 */

__int64 __fastcall BltIcon(Gre::Base *a1, int a2, unsigned int a3, int a4, int a5, HDC a6, __int64 a7, int a8, int a9)
{
  unsigned int v9; // esi
  __int64 v14; // rbx
  __int64 v15; // rdi
  int v16; // eax
  int v17; // edx
  unsigned int v18; // edi
  int v19; // ebx
  int v21; // [rsp+70h] [rbp-128h]
  int v22; // [rsp+74h] [rbp-124h]
  __int64 v23; // [rsp+78h] [rbp-120h]
  _BYTE v24[112]; // [rsp+80h] [rbp-118h] BYREF
  _BYTE v25[128]; // [rsp+F0h] [rbp-A8h] BYREF
  int v26; // [rsp+1D0h] [rbp+38h]
  int v27; // [rsp+1D8h] [rbp+40h]

  v9 = 0;
  if ( a8 == 1 )
  {
    v14 = a7;
LABEL_3:
    v15 = *(_QWORD *)(v14 + 88);
    goto LABEL_4;
  }
  if ( a8 == 3 )
  {
    v14 = a7;
    v15 = *(_QWORD *)(a7 + 128);
  }
  else
  {
    v14 = a7;
    v15 = *(_QWORD *)(a7 + 96);
    if ( !v15 )
    {
      v9 = *(_DWORD *)(a7 + 144) >> 1;
      goto LABEL_3;
    }
  }
LABEL_4:
  v22 = GreSetBkColor(a1, 0xFFFFFF);
  v16 = GreSetTextColor(a1, 0);
  v17 = 1;
  v21 = v16;
  if ( *(_DWORD *)(v14 + 136) != 1 )
  {
    v17 = 3;
  }
  v26 = GreSetStretchBltMode(a1, v17);
  v23 = GreSelectBitmap((__int64)a6, v15);
  if ( a8 == 3 )
  {
    HIWORD(v27) = 511;
    LOBYTE(v27) = 0;
    BYTE1(v27) = a9 < 0 ? 0 : 0x80;
    GreAlphaBlend(
      (__int64)a1,
      a2,
      a3,
      a4,
      a5,
      (__int64)a6,
      0,
      v9,
      *(_DWORD *)(v14 + 140),
      *(_DWORD *)(v14 + 144) >> 1,
      v27);
  }
  else
  {
    v18 = *(_DWORD *)(v14 + 144);
    v19 = *(_DWORD *)(v14 + 140);
    MAPIDCOBJ::MAPIDCOBJ((MAPIDCOBJ *)v24, (__int64)a1, a6);
    GrepStretchBlt(
      (struct XDCOBJ *)v24,
      a2,
      a3,
      a4,
      a5,
      (struct OPTAPIDCOBJ *)v25,
      0,
      v9,
      v19,
      v18 >> 1,
      a9,
      0xFFFFFFFF,
      0);
    MAPIDCOBJ::~MAPIDCOBJ((MAPIDCOBJ *)v24);
  }
  GreSetStretchBltMode(a1, v26);
  GreSetTextColor(a1, v21);
  GreSetBkColor(a1, v22);
  GreSelectBitmap((__int64)a6, v23);
  return 1LL;
}
