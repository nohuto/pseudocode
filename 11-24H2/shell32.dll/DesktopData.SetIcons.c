/*
 * XREFs of ?SetIcons@DesktopData@@QEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z
 * Callers:
 *     ?CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ
 *     ?FixupShiftedLinkProblems@DesktopData@@QEAAJXZ
 *     ?SetIcons@DesktopIconLayoutDataModel@@UEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z
 * Callees:
 *     ??$?RUIconGridItem@@@?$default_delete@$$BY0A@UIconGridItem@@@wistd@@QEBAXPEAUIconGridItem@@@Z
 *     ??$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA?AV?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@_K@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _invalid_parameter_noinfo
 *     memcpy_0
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DesktopData::SetIcons(__int64 a1, __int64 a2, unsigned __int64 a3, int a4)
{
  unsigned __int64 v5; // rbx
  __int64 *unique; // rax
  __int64 v9; // rcx
  const char *v10; // r9
  __int64 v11; // r10
  char *v12; // rdx
  char *v13; // rcx
  char *v14; // rbx
  unsigned __int64 v15; // r14
  __int64 v16; // rsi
  char *v17; // rax
  char *v18; // r13
  char *v19; // r15
  __int64 v20; // rcx
  char *v21; // rax
  size_t v22; // rdi
  size_t v23; // r12
  char *v24; // rax
  char *v25; // rbx
  __int64 v27; // rdx
  LPVOID *v28; // rdi
  __int64 v29; // rcx
  char v30; // [rsp+20h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  void *v32; // [rsp+70h] [rbp+8h] BYREF
  unsigned __int64 v33; // [rsp+80h] [rbp+18h]

  v33 = a3;
  v5 = a3;
  unique = wil::make_unique_nothrow<IconGridItem [0]>(&v32, a3);
  v11 = *unique;
  *unique = 0LL;
  v12 = *(char **)(a1 + 56);
  *(_QWORD *)(a1 + 56) = v11;
  if ( v12 )
  {
    wistd::default_delete<IconGridItem [0]>::operator()<IconGridItem>(v9, v12);
  }
  v13 = (char *)v32;
  v32 = 0LL;
  if ( v13 )
  {
    v14 = v13 - 8;
    `eh vector destructor iterator'(
      v13,
      32LL,
      *((_QWORD *)v13 - 1),
      (void (__fastcall *)(char *))IconGridItem::~IconGridItem);
    operator delete(v14, (const struct std::nothrow_t *)(32LL * *(_QWORD *)v14 + 8));
    v5 = v33;
  }
  if ( *(_QWORD *)(a1 + 56) )
  {
    *(_QWORD *)(a1 + 72) = v5;
    *(_DWORD *)(a1 + 80) = a4;
    v15 = 0LL;
    v16 = a2 + 16;
    v17 = (char *)(-16 - a2);
    v32 = (void *)(-16 - a2);
    while ( 1 )
    {
      if ( v15 >= v5 )
      {
        return 0LL;
      }
      v18 = &v17[v16 + *(_QWORD *)(a1 + 56)];
      *(_QWORD *)v18 = *(_QWORD *)(v16 - 16);
      *((_DWORD *)v18 + 2) = *(_DWORD *)(v16 - 8);
      *((_DWORD *)v18 + 6) = *(_DWORD *)(v16 + 8);
      v19 = *(char **)v16;
      if ( !*(_QWORD *)v16 )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0xDBF,
          (int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
          v10);
      }
      v20 = 0x7FFFFFFFLL;
      v21 = *(char **)v16;
      do
      {
        if ( !*(_WORD *)v21 )
        {
          break;
        }
        v21 += 2;
        --v20;
      }
      while ( v20 );
      v22 = 2 * ((v21 - v19) >> 1);
      v23 = v22 + 2;
      v24 = (char *)CoTaskMemAlloc(v22 + 2);
      v25 = v24;
      if ( v24 )
      {
        if ( v22 )
        {
          if ( v23 < v22 )
          {
            memset_0(v24, 0, v23);
            *(_DWORD *)_o__errno(v29) = 34;
            invalid_parameter_noinfo();
          }
          else
          {
            memcpy_0(v24, v19, v22);
          }
        }
        *(_WORD *)&v25[v22] = 0;
      }
      v28 = (LPVOID *)(v18 + 16);
      if ( v18 + 16 == &v30 )
      {
        if ( v25 )
        {
          CoTaskMemFree(v25);
        }
      }
      else
      {
        if ( *v28 )
        {
          wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(*v28);
        }
        *v28 = v25;
      }
      if ( !*v28 )
      {
        break;
      }
      ++v15;
      v16 += 32LL;
      v17 = (char *)v32;
      v5 = v33;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      33LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\Common\\IconGridItem.h",
      (const char *)0x8007000ELL);
    v27 = 400LL;
  }
  else
  {
    v27 = 395LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v27,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)0x8007000ELL);
  return 2147942414LL;
}
