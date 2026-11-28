/*
 * XREFs of ?FindOptimalSpacing@@YAJPEBUtagLVWORKAREAWITHDPI@@HUtagSIZE@@PEAU2@@Z @ 0x1801E25EC
 * Callers:
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x1800BA97C (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_unique_cotaskmem_nothrow@$$BY0A@H@wil@@YA?AV?$unique_ptr@$$BY0A@HU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@_K@Z @ 0x180226B28 (--$make_unique_cotaskmem_nothrow@$$BY0A@H@wil@@YA-AV-$unique_ptr@$$BY0A@HU-$function_deleter@P6A.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?FindOptimalColumnSpacing@@YAJPEBHHHPEAJ@Z @ 0x180467E34 (-FindOptimalColumnSpacing@@YAJPEBHHHPEAJ@Z.c)
 *     ?FindOptimalRowSpacing@@YAJPEBHHHPEAJ@Z @ 0x180467EFC (-FindOptimalRowSpacing@@YAJPEBHHHPEAJ@Z.c)
 */

__int64 __fastcall FindOptimalSpacing(
        const struct tagLVWORKAREAWITHDPI *a1,
        int a2,
        struct tagSIZE a3,
        struct tagSIZE *a4)
{
  __int64 v4; // r14
  LONG cx; // esi
  __int64 v8; // rbp
  unsigned int v9; // esi
  int *v10; // r8
  _DWORD *v11; // r9
  signed __int64 v12; // rcx
  int v13; // eax
  int OptimalColumnSpacing; // eax
  __int64 v15; // rdx
  LONG cy; // [rsp+24h] [rbp-44h]
  LPVOID pv; // [rsp+28h] [rbp-40h] BYREF
  LPVOID v19; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v4 = a2;
  cy = a3.cy;
  *a4 = a3;
  cx = a3.cx;
  v8 = a2;
  wil::make_unique_cotaskmem_nothrow<int [0]>(&v19, a2);
  if ( v19 )
  {
    wil::make_unique_cotaskmem_nothrow<int [0]>(&pv, v4);
    if ( pv )
    {
      if ( (int)v4 > 0 )
      {
        v10 = (int *)pv;
        v11 = (_DWORD *)((char *)a1 + 12);
        v12 = (_BYTE *)v19 - (_BYTE *)pv;
        do
        {
          *(int *)((char *)v10 + v12) = 96 * (*(v11 - 1) - *(v11 - 3)) / v11[1];
          v13 = *v11 - *(v11 - 2);
          v11 += 5;
          *v10++ = 96 * v13 / *(v11 - 4);
          --v8;
        }
        while ( v8 );
      }
      OptimalColumnSpacing = FindOptimalColumnSpacing((const int *)v19, v4, cx, (int *)a4);
      v9 = OptimalColumnSpacing;
      if ( OptimalColumnSpacing >= 0 )
      {
        OptimalColumnSpacing = FindOptimalRowSpacing((const int *)pv, v4, cy, &a4->cy);
        v9 = OptimalColumnSpacing;
        if ( OptimalColumnSpacing >= 0 )
        {
          CoTaskMemFree(pv);
          v9 = 0;
          goto LABEL_14;
        }
        v15 = 395LL;
      }
      else
      {
        v15 = 392LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (int)"shell\\shell32\\IconLayoutEngine\\Common\\DesktopDPIHelpers.h",
        (const char *)(unsigned int)OptimalColumnSpacing);
      CoTaskMemFree(pv);
    }
    else
    {
      v9 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x180,
        (int)"shell\\shell32\\IconLayoutEngine\\Common\\DesktopDPIHelpers.h",
        (const char *)0x8007000ELL);
    }
LABEL_14:
    CoTaskMemFree(v19);
    return v9;
  }
  v9 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x17E,
    (int)"shell\\shell32\\IconLayoutEngine\\Common\\DesktopDPIHelpers.h",
    (const char *)0x8007000ELL);
  return v9;
}
