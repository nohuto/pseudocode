/*
 * XREFs of ?AddIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z
 * Callers:
 *     ?CommitEscrowedIcons@DesktopData@@QEAAJPEAW4SetIconFlags@@@Z
 *     ?CopyLayout@DesktopCopier@@SAJPEAVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z
 *     ?GenerateBaseDesktopIfNeeded@DesktopCopier@@SAJPEAVDesktopMatchInformation@@@Z
 *     ?SetIcons@WorkspaceData@@QEAAJQEBVIconGridItemWorker@@_K1W4SetIconFlags@@@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z
 *     ?ResolveOffScreenIcons@WorkspaceData@@AEAAJPEA_NW4SetIconFlags@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _invalid_parameter_noinfo
 *     memcpy_0
 *     memset_0
 */

__int64 __fastcall WorkspaceData::AddIcons(_QWORD *a1, __int64 a2, unsigned __int64 a3, __int64 a4, char a5)
{
  __int64 v5; // r15
  unsigned __int64 v6; // r13
  unsigned __int64 v7; // rax
  _QWORD *v9; // rax
  const char *v10; // r9
  _QWORD *v11; // rsi
  __int64 v12; // rdx
  void *v13; // rcx
  __int64 v14; // rdx
  LPVOID v15; // rax
  void *v16; // rcx
  __int64 v17; // rax
  char *v18; // rdi
  __int64 v19; // rdi
  unsigned __int64 v20; // r14
  _WORD *v21; // rax
  _WORD *v22; // rbx
  int v23; // ebx
  __int64 v24; // rdx
  __int64 v26; // rdx
  LPVOID *v27; // rdi
  __int64 v28; // rcx
  void *Src; // [rsp+20h] [rbp-48h]
  char v30; // [rsp+28h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v33; // [rsp+88h] [rbp+20h]

  v33 = a4;
  v5 = a2 + 8;
  v6 = 0LL;
  v7 = a3;
  while ( v6 < v7 )
  {
    if ( *(_DWORD *)(v5 + 8) == a4 )
    {
      v9 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
      v11 = v9;
      if ( !v9 )
      {
        v26 = 41LL;
LABEL_21:
        v23 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v26,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
          (const char *)0x8007000ELL);
        v24 = 181LL;
        goto LABEL_19;
      }
      v9[1] = 0LL;
      *((_DWORD *)v9 + 4) = 0;
      v9[3] = 0LL;
      *((_DWORD *)v9 + 8) = 0;
      *v9 = &IconGridItemWorker::`vftable';
      v12 = a1[10];
      if ( a1[9] == v12 )
      {
        v13 = (void *)a1[8];
        v14 = v12 + 1;
        a1[10] = v14;
        v15 = CoTaskMemRealloc(v13, 8 * v14);
        a1[8] = v15;
        if ( !v15 )
        {
          v26 = 46LL;
          goto LABEL_21;
        }
      }
      *(_QWORD *)(a1[8] + 8LL * a1[9]++) = v11;
      v11[1] = *(_QWORD *)(v5 & -(__int64)(v5 != 8));
      *((_DWORD *)v11 + 4) = *(_DWORD *)((v5 & -(__int64)(v5 != 8)) + 8);
      *((_DWORD *)v11 + 8) = *(_DWORD *)((v5 & -(__int64)(v5 != 8)) + 0x18);
      v16 = *(void **)((v5 & -(__int64)(v5 != 8)) + 0x10);
      Src = v16;
      if ( !v16 )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0xDBF,
          (int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
          v10);
      }
      v17 = 0x7FFFFFFFLL;
      v18 = *(char **)((v5 & -(__int64)(v5 != 8)) + 0x10);
      do
      {
        if ( !*(_WORD *)v18 )
        {
          break;
        }
        v18 += 2;
        --v17;
      }
      while ( v17 );
      v19 = (v18 - (_BYTE *)v16) >> 1;
      v20 = 2 * v19;
      v21 = CoTaskMemAlloc(2 * v19 + 2);
      v22 = v21;
      if ( v21 )
      {
        if ( v20 )
        {
          if ( 2 * v19 + 2 < v20 )
          {
            memset_0(v21, 0, 2 * v19 + 2);
            *(_DWORD *)_o__errno(v28) = 34;
            invalid_parameter_noinfo();
          }
          else
          {
            memcpy_0(v21, Src, 2 * v19);
          }
        }
        v22[v19] = 0;
      }
      v27 = (LPVOID *)(v11 + 3);
      if ( v11 + 3 == (_QWORD *)&v30 )
      {
        if ( v22 )
        {
          CoTaskMemFree(v22);
        }
      }
      else
      {
        if ( *v27 )
        {
          wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(*v27);
        }
        *v27 = v22;
      }
      if ( !v11[3] )
      {
        v23 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          33LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\Common\\IconGridItem.h",
          (const char *)0x8007000ELL);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          73LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
          (const char *)0x8007000ELL);
        v24 = 182LL;
        goto LABEL_19;
      }
      a4 = v33;
    }
    v7 = a3;
    ++v6;
    v5 += 48LL;
  }
  a5 = 0;
  v23 = WorkspaceData::ResolveOffScreenIcons((__int64)a1, &a5);
  if ( v23 < 0 )
  {
    v24 = 187LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v24,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
      (const char *)(unsigned int)v23);
    return (unsigned int)v23;
  }
  return 0LL;
}
