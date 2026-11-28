/*
 * XREFs of ?Validate@IconNameTable@@UEAAJPEAG_KPEA_N@Z @ 0x1800318F0
 * Callers:
 *     ?Validate@DesktopDictionary@@UEAAJPEAG_KPEA_N@Z @ 0x180031FE0 (-Validate@DesktopDictionary@@UEAAJPEAG_KPEA_N@Z.c)
 * Callees:
 *     ?FailValidation@@YAJPEBGPEAG_KPEA_N@Z @ 0x18001D980 (-FailValidation@@YAJPEBGPEAG_KPEA_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall IconNameTable::Validate(IconNameTable *this, unsigned __int16 *a2, unsigned __int64 a3, bool *a4)
{
  unsigned int v4; // ebx
  unsigned __int64 i; // rcx
  unsigned int v9; // edi
  unsigned __int64 v10; // r10
  unsigned __int16 *v11; // rax
  unsigned int v12; // edx
  __int64 v13; // r9
  unsigned __int16 *v14; // rdx
  unsigned __int64 v15; // rcx
  __int64 v16; // rax
  char *v17; // r9
  unsigned __int16 v18; // r8
  unsigned __int16 *v19; // rax
  int v20; // eax
  unsigned int v21; // edi
  int v22; // [rsp+20h] [rbp-8h]
  int v23; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = 0;
  *a4 = 1;
  if ( *((_QWORD *)this + 2) > 0x1000uLL )
  {
    *a4 = 0;
    if ( a3 - 1 <= 0x7FFFFFFE )
    {
      v10 = a3;
      v11 = a2;
      do
      {
        if ( !*v11 )
          break;
        ++v11;
        --v10;
      }
      while ( v10 );
      v12 = v10 == 0 ? 0x80070057 : 0;
      v13 = (a3 - v10) & -(__int64)(v10 != 0);
      if ( v10 )
      {
        v14 = &a2[v13];
        v15 = a3 - v13;
        if ( a3 != v13 )
        {
          v16 = 2147483646LL;
          v17 = (char *)((char *)L"IconNameTable has too many entries" - (char *)v14);
          do
          {
            if ( !v16 )
              break;
            v18 = *(unsigned __int16 *)((char *)v14 + (_QWORD)v17);
            if ( !v18 )
              break;
            *v14 = v18;
            --v16;
            ++v14;
            --v15;
          }
          while ( v15 );
        }
        v19 = v14 - 1;
        if ( v15 )
          v19 = v14;
        v12 = v15 == 0 ? 0x8007007A : 0;
        *v19 = 0;
      }
      v9 = 0;
      if ( v12 != -2147024774 )
        v9 = v12;
      if ( (v9 & 0x80000000) == 0 )
        return v4;
    }
    else
    {
      v9 = -2147024809;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7C,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
      (const char *)v9,
      v22);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x24,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
      (const char *)v9,
      v23);
    return v9;
  }
  for ( i = 0LL; ; ++i )
  {
    if ( i >= *((_QWORD *)this + 2) )
      return 0LL;
    if ( !*(_QWORD *)(*((_QWORD *)this + 3) + 8 * i) )
      break;
  }
  v20 = FailValidation(L"IconNameTable has null entry", a2, a3, a4);
  v21 = v20;
  if ( v20 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2B,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\iconnametable.cpp",
      (const char *)(unsigned int)v20,
      v22);
  return v21;
}
