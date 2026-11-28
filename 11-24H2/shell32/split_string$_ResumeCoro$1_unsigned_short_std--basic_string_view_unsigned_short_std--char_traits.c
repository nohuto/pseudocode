/*
 * XREFs of split_string$_ResumeCoro$1_unsigned_short_std::basic_string_view_unsigned_short_std::char_traits_unsigned_short____(__cdecl_)(std::basic_string_view_unsigned_short_std::char_traits_unsigned_short___)_ @ 0x1801E9E30
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800E06E8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?OnListenerAttach@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElement@DirectUI@@@Z @ 0x18020F850 (-OnListenerAttach@BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAAXPEAVElement@Direc.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180216FC0 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ??0invalid_argument@std@@QEAA@PEBD@Z @ 0x180248DA0 (--0invalid_argument@std@@QEAA@PEBD@Z.c)
 *     _CxxThrowException_0 @ 0x1805E6F9C (_CxxThrowException_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #try_helpers=1
void __fastcall split_string__ResumeCoro_1_unsigned_short_std::basic_string_view_unsigned_short_std::char_traits_unsigned_short_______cdecl___std::basic_string_view_unsigned_short_std::char_traits_unsigned_short_____(
        wil::details::in1diag3 *a1,
        __int64 a2,
        enum _PROGRESS_INVOKE_SETTING *a3,
        __int64 a4)
{
  wil::details::in1diag3 *v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rbx
  __int64 v7; // r14
  unsigned __int64 v8; // rdx
  void (__fastcall *v9)(char *); // rax
  __int64 v10; // rdx
  __int64 v11; // rax
  __int16 v12; // ax
  int SecuritySet; // [rsp+20h] [rbp-58h]
  _BYTE pExceptionObject[32]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v15; // [rsp+50h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v4 = a1;
  LOWORD(SecuritySet) = *((_WORD *)a1 + 4);
  v5 = (__int64)&_ImageBase;
  switch ( (__int16)SecuritySet )
  {
    case -1:
    case 1:
    case 3:
    case 5:
    case 7:
      __ExceptionPtrDestroy((char *)a1 - 24);
      if ( *((_WORD *)v4 + 5) )
        std::_Deallocate<16,0>((char *)v4 - 32, (const struct std::nothrow_t *)0xE0);
      return;
    case 2:
      v6 = *(_QWORD *)((char *)a1 + 145);
      *((_QWORD *)a1 + 2) = v6;
      a3 = (enum _PROGRESS_INVOKE_SETTING *)v6;
      v7 = -1LL;
      goto LABEL_6;
    case 4:
      v7 = -1LL;
      break;
    case 6:
      goto LABEL_32;
    default:
      __debugbreak();
      return;
  }
  while ( 2 )
  {
    v15 = *((_QWORD *)v4 + 6);
    v6 = *((_QWORD *)v4 + 2) + 2 * v15;
    *((_QWORD *)v4 + 2) = v6 - 2;
    do
    {
      a3 = (enum _PROGRESS_INVOKE_SETTING *)(*((_QWORD *)v4 + 2) + 2LL);
      *((_QWORD *)v4 + 2) = a3;
LABEL_6:
      v8 = *(_QWORD *)((char *)v4 + 145) + 2LL * *(_QWORD *)((char *)v4 + 153);
      if ( (unsigned __int64)a3 >= v8 )
      {
        v5 = (__int64)(v8 - v6) >> 1;
        if ( v5 >= 0 )
          v7 = v5;
        a4 = 0LL;
        if ( v5 < 0 )
          a4 = 2147942934LL;
        a1 = retaddr;
        if ( v5 < 0 )
          wil::details::in1diag3::_Throw_Hr(
            retaddr,
            (void *)0x57,
            (unsigned int)"onecore\\internal\\sdk\\inc\\DelimitedStringView.h",
            (const char *)a4,
            SecuritySet);
        if ( v7 )
        {
          *((_QWORD *)v4 + 12) = v6;
          *((_QWORD *)v4 + 13) = v7;
          *((_QWORD *)v4 - 4) = (char *)v4 + 96;
          *((_BYTE *)v4 + 112) = 0;
          v12 = 6;
        }
        else
        {
LABEL_32:
          v12 = 0;
          *((_BYTE *)v4 + 113) = 0;
        }
        goto LABEL_23;
      }
      v9 = *(void (__fastcall **)(char *))((char *)v4 + 161);
      v10 = (__int64)(v8 - (_QWORD)a3) >> 1;
      if ( v10 < 0 )
      {
        std::invalid_argument::invalid_argument((std::invalid_argument *)pExceptionObject, "end < start!");
        throw (std::invalid_argument *)pExceptionObject;
      }
      if ( !v10 )
      {
        v10 = 0LL;
        a3 = 0LL;
      }
      *((_QWORD *)v4 + 3) = a3;
      *((_QWORD *)v4 + 4) = v10;
      *((_OWORD *)v4 + 8) = *(_OWORD *)((char *)v4 + 24);
      v9((char *)v4 + 40);
      v15 = *((_QWORD *)v4 + 6);
    }
    while ( !v15 );
    v5 = -1LL;
    v11 = (*((_QWORD *)v4 + 2) - v6) >> 1;
    if ( v11 >= 0 )
      v5 = (*((_QWORD *)v4 + 2) - v6) >> 1;
    a4 = 0LL;
    if ( v11 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x4A,
        (unsigned int)"onecore\\internal\\sdk\\inc\\DelimitedStringView.h",
        (const char *)0x80070216LL,
        SecuritySet);
    if ( v5 )
    {
      *((_QWORD *)v4 + 7) = v6;
      *((_QWORD *)v4 + 8) = v5;
    }
    else
    {
      if ( !*((_BYTE *)v4 + 169) )
        continue;
      *((_QWORD *)v4 + 9) = 0LL;
      *((_QWORD *)v4 + 10) = 0LL;
    }
    break;
  }
  a1 = (wil::details::in1diag3 *)((char *)v4 + 56);
  if ( !v5 )
    a1 = (wil::details::in1diag3 *)((char *)v4 + 72);
  *((_QWORD *)v4 - 4) = a1;
  *((_BYTE *)v4 + 88) = 0;
  v12 = 4;
LABEL_23:
  *((_WORD *)v4 + 4) = v12;
  Microsoft::Windows::FileExplorer::Banners::BannerContainer::OnListenerAttach(
    (LPWSTR)a1,
    v5,
    a3,
    (PVOID)a4,
    SecuritySet);
}
