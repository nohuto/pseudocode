/*
 * XREFs of ??1CGlobalComposition@@UEAA@XZ
 * Callers:
 *     ??_ECGlobalComposition@@UEAAPEAXI@Z
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??1CComposition@@MEAA@XZ
 */

void __fastcall CGlobalComposition::~CGlobalComposition(CGlobalComposition *this, __int64 a2)
{
  void *v3; // rcx

  v3 = (void *)*((_QWORD *)this + 820);
  if ( v3 )
  {
    std::_Deallocate<16>(v3, (*((_QWORD *)this + 822) - (_QWORD)v3) & 0xFFFFFFFFFFFFFFF8uLL);
    *((_QWORD *)this + 820) = 0LL;
    *((_QWORD *)this + 821) = 0LL;
    *((_QWORD *)this + 822) = 0LL;
  }
  CComposition::~CComposition(this, a2);
}
