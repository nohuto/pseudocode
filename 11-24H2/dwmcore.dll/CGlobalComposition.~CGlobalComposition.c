/*
 * XREFs of ??1CGlobalComposition@@UEAA@XZ
 * Callers:
 *     ??_ECGlobalComposition@@UEAAPEAXI@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??1CComposition@@MEAA@XZ
 */

void __fastcall CGlobalComposition::~CGlobalComposition(CGlobalComposition *this, __int64 a2)
{
  _QWORD *v3; // rcx

  v3 = (_QWORD *)*((_QWORD *)this + 821);
  if ( v3 )
  {
    std::_Deallocate<16,0>(v3, (*((_QWORD *)this + 823) - (_QWORD)v3) & 0xFFFFFFFFFFFFFFF8uLL);
    *((_QWORD *)this + 821) = 0LL;
    *((_QWORD *)this + 822) = 0LL;
    *((_QWORD *)this + 823) = 0LL;
  }
  CComposition::~CComposition(this, a2);
}
