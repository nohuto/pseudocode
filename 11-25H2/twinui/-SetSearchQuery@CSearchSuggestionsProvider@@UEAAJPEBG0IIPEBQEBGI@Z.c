/*
 * XREFs of ?SetSearchQuery@CSearchSuggestionsProvider@@UEAAJPEBG0IIPEBQEBGI@Z @ 0x1802DA230
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130B8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_ValidateNotClosed@CSearchSuggestionsProvider@@AEBAJXZ @ 0x1802DA534 (-_ValidateNotClosed@CSearchSuggestionsProvider@@AEBAJXZ.c)
 *     ??$MakeAndInitialize@VCSimpleQueryWithLinguisticAlternatives@@UIQueryWithLinguisticAlternatives@@AEAPEBGAEAIAEAIAEAPEBQEBGAEAI@Details@WRL@Microsoft@@YAJPEAPEAUIQueryWithLinguisticAlternatives@@AEAPEBGAEAI2AEAPEBQEBG2@Z @ 0x1802DAF98 (--$MakeAndInitialize@VCSimpleQueryWithLinguisticAlternatives@@UIQueryWithLinguisticAlternatives@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSearchSuggestionsProvider::SetSearchQuery(
        CSearchSuggestionsProvider *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int a4,
        unsigned int a5,
        const unsigned __int16 *const *a6,
        unsigned int a7)
{
  __int64 v11; // rbx
  int v12; // edi
  unsigned int v13; // edi
  unsigned int v15; // [rsp+30h] [rbp-30h] BYREF
  int v16; // [rsp+38h] [rbp-28h] BYREF
  __int64 v17; // [rsp+40h] [rbp-20h] BYREF
  const unsigned __int16 *const *v18; // [rsp+48h] [rbp-18h] BYREF
  const unsigned __int16 *v19; // [rsp+50h] [rbp-10h] BYREF
  unsigned int v20; // [rsp+90h] [rbp+30h] BYREF

  v11 = 0LL;
  v12 = CSearchSuggestionsProvider::_ValidateNotClosed((CSearchSuggestionsProvider *)((char *)this - 24));
  if ( v12 >= 0 )
  {
    v13 = a7;
    v17 = 0LL;
    if ( a7 )
    {
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
      v18 = a6;
      v15 = a5;
      v20 = v13;
      v16 = a4;
      v19 = a2;
      v12 = Microsoft::WRL::Details::MakeAndInitialize<CSimpleQueryWithLinguisticAlternatives,IQueryWithLinguisticAlternatives,unsigned short const * &,unsigned int &,unsigned int &,unsigned short const * const * &,unsigned int &>(
              (unsigned int)&v17,
              (unsigned int)&v19,
              (unsigned int)&v16,
              (unsigned int)&v15,
              (__int64)&v18,
              (__int64)&v20);
      if ( v12 < 0 )
      {
LABEL_6:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
        return (unsigned int)v12;
      }
      v11 = v17;
    }
    v12 = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, const unsigned __int16 *, __int64))(**((_QWORD **)this + 6) + 56LL))(
            *((_QWORD *)this + 6),
            a2,
            a3,
            v11);
    goto LABEL_6;
  }
  return (unsigned int)v12;
}
