/*
 * XREFs of ?SetIcons@DesktopData@@QEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x18002EBDC
 * Callers:
 *     ?FixupShiftedLinkProblems@DesktopData@@QEAAJXZ @ 0x18002E3FC (-FixupShiftedLinkProblems@DesktopData@@QEAAJXZ.c)
 *     ?SetIcons@DesktopIconLayoutDataModel@@UEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x18002EA40 (-SetIcons@DesktopIconLayoutDataModel@@UEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z.c)
 *     ?CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ @ 0x1805B9594 (-CopyFromLinkTargetAndUnlink@DesktopData@@QEAAJXZ.c)
 * Callees:
 *     ??$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA?AV?$unique_ptr@$$BY0A@UIconGridItem@@U?$default_delete@$$BY0A@UIconGridItem@@@wistd@@@wistd@@_K@Z @ 0x18002EE3C (--$make_unique_nothrow@$$BY0A@UIconGridItem@@@wil@@YA-AV-$unique_ptr@$$BY0A@UIconGridItem@@U-$de.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z @ 0x18003AC1C (-close_reset@-$close_invoke_helper@$00P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEA.c)
 *     ??$?RUIconGridItem@@@?$default_delete@$$BY0A@UIconGridItem@@@wistd@@QEBAXPEAUIconGridItem@@@Z @ 0x18014C7FC (--$-RUIconGridItem@@@-$default_delete@$$BY0A@UIconGridItem@@@wistd@@QEBAXPEAUIconGridItem@@@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180233018 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180233024 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     _invalid_parameter_noinfo @ 0x180233FC6 (_invalid_parameter_noinfo.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180245C8C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     memcpy_0 @ 0x1805FD9D4 (memcpy_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall DesktopData::SetIcons(__int64 a1, __int64 a2, unsigned __int64 a3, int a4)
{
  unsigned __int64 v5; // rbx
  __int64 *unique; // rax
  const char *v9; // r9
  __int64 v10; // r10
  __int64 v11; // rdx
  char *v12; // rcx
  char *v13; // rbx
  unsigned __int64 v14; // r14
  __int64 v15; // rsi
  char *v16; // rax
  char *v17; // r13
  char *v18; // r15
  __int64 v19; // rcx
  char *v20; // rax
  size_t v21; // rdi
  size_t v22; // r12
  char *v23; // rax
  char *v24; // rbx
  __int64 v26; // rdx
  LPVOID *v27; // rdi
  __int64 v28; // rcx
  int v29; // [rsp+20h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  void *v31; // [rsp+70h] [rbp+8h] BYREF
  unsigned __int64 v32; // [rsp+80h] [rbp+18h]

  v32 = a3;
  v5 = a3;
  unique = (__int64 *)wil::make_unique_nothrow<IconGridItem [0]>(&v31, a3);
  v10 = *unique;
  *unique = 0LL;
  v11 = *(_QWORD *)(a1 + 56);
  *(_QWORD *)(a1 + 56) = v10;
  if ( v11 )
    wistd::default_delete<IconGridItem [0]>::operator()<IconGridItem>();
  v12 = (char *)v31;
  v31 = 0LL;
  if ( v12 )
  {
    v13 = v12 - 8;
    `eh vector destructor iterator'(v12, 0x20uLL, *((_QWORD *)v12 - 1), (void (*)(void *))IconGridItem::~IconGridItem);
    operator delete(v13, (const struct std::nothrow_t *)(32LL * *(_QWORD *)v13 + 8));
    v5 = v32;
  }
  if ( *(_QWORD *)(a1 + 56) )
  {
    *(_QWORD *)(a1 + 72) = v5;
    *(_DWORD *)(a1 + 80) = a4;
    v14 = 0LL;
    v15 = a2 + 16;
    v16 = (char *)(-16 - a2);
    v31 = (void *)(-16 - a2);
    while ( 1 )
    {
      if ( v14 >= v5 )
        return 0LL;
      v17 = &v16[v15 + *(_QWORD *)(a1 + 56)];
      *(_QWORD *)v17 = *(_QWORD *)(v15 - 16);
      *((_DWORD *)v17 + 2) = *(_DWORD *)(v15 - 8);
      *((_DWORD *)v17 + 6) = *(_DWORD *)(v15 + 8);
      v18 = *(char **)v15;
      if ( !*(_QWORD *)v15 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0xDBF,
          (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
          v9);
      v19 = 0x7FFFFFFFLL;
      v20 = *(char **)v15;
      do
      {
        if ( !*(_WORD *)v20 )
          break;
        v20 += 2;
        --v19;
      }
      while ( v19 );
      v21 = 2 * ((v20 - v18) >> 1);
      v22 = v21 + 2;
      v23 = (char *)CoTaskMemAlloc(v21 + 2);
      v24 = v23;
      if ( v23 )
      {
        if ( v21 )
        {
          if ( v22 < v21 )
          {
            memset_0(v23, 0, v22);
            *(_DWORD *)_o__errno(v28) = 34;
            invalid_parameter_noinfo();
          }
          else
          {
            memcpy_0(v23, v18, v21);
          }
        }
        *(_WORD *)&v24[v21] = 0;
      }
      v27 = (LPVOID *)(v17 + 16);
      if ( v17 + 16 == (char *)&v29 )
      {
        if ( v24 )
          CoTaskMemFree(v24);
      }
      else
      {
        if ( *v27 )
          wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(*v27);
        *v27 = v24;
      }
      if ( !*v27 )
        break;
      ++v14;
      v15 += 32LL;
      v16 = (char *)v31;
      v5 = v32;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x21,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\Common\\IconGridItem.h",
      (const char *)0x8007000ELL,
      v29);
    v26 = 400LL;
  }
  else
  {
    v26 = 395LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v26,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)0x8007000ELL,
    v29);
  return 2147942414LL;
}
