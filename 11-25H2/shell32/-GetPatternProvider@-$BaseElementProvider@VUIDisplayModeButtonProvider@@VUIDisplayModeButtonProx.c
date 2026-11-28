/*
 * XREFs of ?GetPatternProvider@?$BaseElementProvider@VUIDisplayModeButtonProvider@@VUIDisplayModeButtonProxy@@VElementProvider@DirectUI@@@@UEAAJHPEAPEAUIUnknown@@@Z @ 0x1804A2580
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?CreatePatternProvider@?$BaseElementProxy@VUIDisplayModeButtonProxy@@VElementProxy@DirectUI@@@@SAJHPEAVElementProvider@DirectUI@@PEAPEAUIUnknown@@@Z @ 0x1804A1F78 (-CreatePatternProvider@-$BaseElementProxy@VUIDisplayModeButtonProxy@@VElementProxy@DirectUI@@@@S.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall BaseElementProvider<UIDisplayModeButtonProvider,UIDisplayModeButtonProxy,DirectUI::ElementProvider>::GetPatternProvider(
        __int64 a1,
        __int64 a2,
        IUnknown **a3,
        __int64 a4)
{
  unsigned int v5; // r14d
  __int64 v7; // rbp
  int PatternProvider; // ebx
  IUnknown *v9; // rdx
  _BYTE v11[8]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v12[8]; // [rsp+28h] [rbp-40h] BYREF

  v5 = a2;
  v7 = (int)DirectUI::Schema::PatternFromPatternId((unsigned int)a2, a2, a3, a4);
  PatternProvider = -2147024809;
  if ( a3 )
  {
    if ( (unsigned int)v7 <= 0x14 )
    {
      *a3 = 0LL;
      v11[0] = 0;
      PatternProvider = DirectUI::ElementProvider::DoInvoke((DirectUI::ElementProvider *)(a1 - 16), 10, v5, v11);
      if ( PatternProvider >= 0 )
      {
        if ( v11[0] )
        {
          DirectUI::AutoLock::AutoLock((DirectUI::AutoLock *)v12, (struct _RTL_CRITICAL_SECTION *)(a1 + 208));
          v9 = *(IUnknown **)(a1 + 8 * v7 + 40);
          if ( v9 )
          {
            IUnknown_Set(a3, v9);
          }
          else
          {
            PatternProvider = BaseElementProxy<UIDisplayModeButtonProxy,DirectUI::ElementProxy>::CreatePatternProvider(
                                v5,
                                a1 - 16,
                                a3);
            if ( PatternProvider >= 0 )
              *(_QWORD *)(a1 + 8 * v7 + 40) = *a3;
          }
          DirectUI::AutoLock::~AutoLock((DirectUI::AutoLock *)v12);
        }
      }
    }
  }
  return (unsigned int)PatternProvider;
}
