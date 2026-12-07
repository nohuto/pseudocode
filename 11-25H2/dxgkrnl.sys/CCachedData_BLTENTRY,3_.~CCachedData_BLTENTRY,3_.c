/*
 * XREFs of ??1?$CCachedData@VBLTENTRY@@$02@@QEAA@XZ
 * Callers:
 *     ??1BLTQUEUE@@QEAA@XZ
 * Callees:
 *     ??_EBLTENTRY@@QEAAPEAXI@Z
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z
 */

void __fastcall CCachedData<BLTENTRY,3>::~CCachedData<BLTENTRY,3>(char *a1)
{
  BLTENTRY *v2; // rcx

  v2 = (BLTENTRY *)*((_QWORD *)a1 + 216);
  if ( v2 )
  {
    BLTENTRY::`vector deleting destructor'(v2);
  }
  `vector destructor iterator'(a1, 576LL, 3LL, (void (__fastcall *)(char *))BLTENTRY::~BLTENTRY);
}
