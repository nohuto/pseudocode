/*
 * XREFs of ?GetPatternProvider@AccessibleElementBase@@UEAAJHPEAPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$QueryInterface@UIUnknown@@@IUnknown@@QEAAJPEAPEAU0@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall AccessibleElementBase::GetPatternProvider(AccessibleElementBase *this, int a2, struct IUnknown **a3)
{
  int v5; // ebx
  __int64 v6; // rdx
  __int64 *v8; // rcx
  _OWORD v9[3]; // [rsp+20h] [rbp-48h] BYREF
  int v10; // [rsp+50h] [rbp-18h]
  int v11; // [rsp+54h] [rbp-14h]
  __int64 v12; // [rsp+58h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( a2 != 10009 || *((_DWORD *)this + 31) != 50032 )
  {
    v8 = (__int64 *)v9;
    v9[0] = _mm_load_si128((const __m128i *)&_xmm);
    v10 = 256;
    v9[2] = _mm_load_si128((const __m128i *)&_xmm);
    v11 = 10006;
    v9[1] = _mm_load_si128((const __m128i *)&_xmm);
    while ( 1 )
    {
      if ( v8 == &v12 )
      {
        return 2147746308LL;
      }
      if ( (*((_DWORD *)this + 30) & *(_DWORD *)v8) != 0 && a2 == *((_DWORD *)v8 + 1) )
      {
        break;
      }
      ++v8;
    }
    v5 = IUnknown::QueryInterface<IUnknown>(this, (void **)a3);
    if ( v5 >= 0 )
    {
      return (unsigned int)v5;
    }
    v6 = 43LL;
    goto LABEL_5;
  }
  v5 = IUnknown::QueryInterface<IUnknown>(this, (void **)a3);
  if ( v5 < 0 )
  {
    v6 = 22LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\elementaccessibility.cpp",
      (const char *)(unsigned int)v5);
  }
  return (unsigned int)v5;
}
