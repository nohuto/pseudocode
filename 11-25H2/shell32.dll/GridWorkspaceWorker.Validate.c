/*
 * XREFs of ?Validate@GridWorkspaceWorker@@UEAAJPEAG_KPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?FailValidation@@YAJPEBGPEAG_KPEA_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall GridWorkspaceWorker::Validate(GridWorkspaceWorker *this, unsigned __int16 *a2, __int64 a3, bool *a4)
{
  float v5; // xmm0_4
  float v6; // xmm0_4
  unsigned int v8; // edx
  int v9; // ebx
  __int64 v10; // rbx
  unsigned __int16 *v11; // rax
  unsigned int v12; // r9d
  __int64 v13; // r11
  __int64 v14; // rdx
  __int64 v15; // rbx
  unsigned __int16 *v16; // rax
  unsigned int v17; // r9d
  __int64 v18; // r11
  unsigned __int16 *v19; // r9
  __int64 v20; // rcx
  __int64 v21; // rax
  char *v22; // r11
  unsigned __int16 v23; // r8
  unsigned __int16 *v24; // rax
  unsigned __int16 *v25; // r9
  __int64 v26; // rcx
  __int64 v27; // rax
  char *v28; // r11
  unsigned __int16 v29; // r8
  unsigned __int16 *v30; // rax
  int v31; // eax
  unsigned int v32; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_DWORD *)this + 2) > 0x3E7u || *((_DWORD *)this + 3) > 0x3E7u )
  {
    v8 = 0;
    *a4 = 0;
    if ( (unsigned __int64)(a3 - 1) <= 0x7FFFFFFE )
    {
      v15 = a3;
      v16 = a2;
      do
      {
        if ( !*v16 )
        {
          break;
        }
        ++v16;
        --v15;
      }
      while ( v15 );
      v17 = v15 == 0 ? 0x80070057 : 0;
      v18 = (a3 - v15) & -(__int64)(v15 != 0);
      if ( v15 )
      {
        v25 = &a2[v18];
        v26 = a3 - v18;
        if ( a3 != v18 )
        {
          v27 = 2147483646LL;
          v28 = (char *)((char *)L"GridWorkspaceWorker has invalid Grid size" - (char *)v25);
          do
          {
            if ( !v27 )
            {
              break;
            }
            v29 = *(unsigned __int16 *)((char *)v25 + (_QWORD)v28);
            if ( !v29 )
            {
              break;
            }
            *v25 = v29;
            --v27;
            ++v25;
            --v26;
          }
          while ( v26 );
        }
        v30 = v25 - 1;
        if ( v26 )
        {
          v30 = v25;
        }
        v17 = v26 == 0 ? 0x8007007A : 0;
        *v30 = 0;
      }
      v9 = 0;
      if ( v17 != -2147024774 )
      {
        v9 = v17;
      }
      if ( v9 >= 0 )
      {
        return v8;
      }
    }
    else
    {
      v9 = -2147024809;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      124LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
      (const char *)(unsigned int)v9);
    v14 = 27LL;
    goto LABEL_19;
  }
  v5 = *((float *)this + 4);
  if ( v5 < 0.0 || v5 >= 1.0 || (v6 = *((float *)this + 5), v6 < 0.0) || v6 >= 1.0 )
  {
    v8 = 0;
    *a4 = 0;
    if ( (unsigned __int64)(a3 - 1) <= 0x7FFFFFFE )
    {
      v10 = a3;
      v11 = a2;
      do
      {
        if ( !*v11 )
        {
          break;
        }
        ++v11;
        --v10;
      }
      while ( v10 );
      v12 = v10 == 0 ? 0x80070057 : 0;
      v13 = (a3 - v10) & -(__int64)(v10 != 0);
      if ( v10 )
      {
        v19 = &a2[v13];
        v20 = a3 - v13;
        if ( a3 != v13 )
        {
          v21 = 2147483646LL;
          v22 = (char *)((char *)L"GridWorkspaceWorker has invalid Gutter size" - (char *)v19);
          do
          {
            if ( !v21 )
            {
              break;
            }
            v23 = *(unsigned __int16 *)((char *)v19 + (_QWORD)v22);
            if ( !v23 )
            {
              break;
            }
            *v19 = v23;
            --v21;
            ++v19;
            --v20;
          }
          while ( v20 );
        }
        v24 = v19 - 1;
        if ( v20 )
        {
          v24 = v19;
        }
        v12 = v20 == 0 ? 0x8007007A : 0;
        *v24 = 0;
      }
      v9 = 0;
      if ( v12 != -2147024774 )
      {
        v9 = v12;
      }
      if ( v9 >= 0 )
      {
        return v8;
      }
    }
    else
    {
      v9 = -2147024809;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      124LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
      (const char *)(unsigned int)v9);
    v14 = 32LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\gridworkspaceworker.cpp",
      (const char *)(unsigned int)v9);
    return (unsigned int)v9;
  }
  if ( (*((_DWORD *)this + 6) & 0xFFFFFFF8) == 0 )
  {
    return 0LL;
  }
  v31 = FailValidation((char *)L"GridWorkspaceWorker has invalid info flags", a2, a3, a4);
  v32 = v31;
  if ( v31 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      37LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\gridworkspaceworker.cpp",
      (const char *)(unsigned int)v31);
  }
  return v32;
}
