/*
 * XREFs of ?FindOptimalSpacing@@YAJPEBUtagLVWORKAREAWITHDPI@@HUtagSIZE@@PEAU2@@Z
 * Callers:
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ
 * Callees:
 *     ??$make_unique_cotaskmem_nothrow@$$BY0A@H@wil@@YA?AV?$unique_ptr@$$BY0A@HU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@_K@Z
 *     ?FindOptimalColumnSpacing@@YAJPEBHHHPEAJ@Z
 *     ?FindOptimalRowSpacing@@YAJPEBHHHPEAJ@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall FindOptimalSpacing(
        const struct tagLVWORKAREAWITHDPI *a1,
        int a2,
        struct tagSIZE a3,
        struct tagSIZE *a4)
{
  unsigned __int64 v4; // r14
  LONG cx; // esi
  __int64 v8; // rbp
  __int64 v9; // r8
  const char *v10; // r9
  unsigned int v11; // esi
  int *v12; // r8
  _DWORD *v13; // r9
  signed __int64 v14; // rcx
  int v15; // eax
  int OptimalColumnSpacing; // eax
  __int64 v17; // rdx
  LONG cy; // [rsp+24h] [rbp-44h]
  LPVOID pv; // [rsp+28h] [rbp-40h] BYREF
  LPVOID v21; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v4 = a2;
  cy = a3.cy;
  *a4 = a3;
  cx = a3.cx;
  v8 = a2;
  wil::make_unique_cotaskmem_nothrow<int [0]>(&v21, a2, *(_QWORD *)&a3, (const char *)a4);
  if ( v21 )
  {
    wil::make_unique_cotaskmem_nothrow<int [0]>(&pv, v4, v9, v10);
    if ( pv )
    {
      if ( (int)v4 > 0 )
      {
        v12 = (int *)pv;
        v13 = (_DWORD *)((char *)a1 + 12);
        v14 = (_BYTE *)v21 - (_BYTE *)pv;
        do
        {
          *(int *)((char *)v12 + v14) = 96 * (*(v13 - 1) - *(v13 - 3)) / v13[1];
          v15 = *v13 - *(v13 - 2);
          v13 += 5;
          *v12++ = 96 * v15 / *(v13 - 4);
          --v8;
        }
        while ( v8 );
      }
      OptimalColumnSpacing = FindOptimalColumnSpacing((const int *)v21, v4, cx, (int *)a4);
      v11 = OptimalColumnSpacing;
      if ( OptimalColumnSpacing >= 0 )
      {
        OptimalColumnSpacing = FindOptimalRowSpacing((const int *)pv, v4, cy, &a4->cy);
        v11 = OptimalColumnSpacing;
        if ( OptimalColumnSpacing >= 0 )
        {
          CoTaskMemFree(pv);
          v11 = 0;
          goto LABEL_14;
        }
        v17 = 395LL;
      }
      else
      {
        v17 = 392LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v17,
        (__int64)"shell\\shell32\\IconLayoutEngine\\Common\\DesktopDPIHelpers.h",
        (const char *)(unsigned int)OptimalColumnSpacing);
      CoTaskMemFree(pv);
    }
    else
    {
      v11 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        384LL,
        (__int64)"shell\\shell32\\IconLayoutEngine\\Common\\DesktopDPIHelpers.h",
        (const char *)0x8007000ELL);
    }
LABEL_14:
    CoTaskMemFree(v21);
    return v11;
  }
  v11 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    382LL,
    (__int64)"shell\\shell32\\IconLayoutEngine\\Common\\DesktopDPIHelpers.h",
    (const char *)0x8007000ELL);
  return v11;
}
