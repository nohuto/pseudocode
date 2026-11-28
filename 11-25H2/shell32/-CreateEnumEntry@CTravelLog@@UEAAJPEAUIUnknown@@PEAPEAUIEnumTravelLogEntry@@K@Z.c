/*
 * XREFs of ?CreateEnumEntry@CTravelLog@@UEAAJPEAUIUnknown@@PEAPEAUIEnumTravelLogEntry@@K@Z @ 0x18043A1A0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ??0CEnumEntry@@QEAA@XZ @ 0x180439ACC (--0CEnumEntry@@QEAA@XZ.c)
 *     ?Init@CEnumEntry@@QEAAXPEAVCTravelLog@@PEAUIUnknown@@KK@Z @ 0x18043A8FC (-Init@CEnumEntry@@QEAAXPEAVCTravelLog@@PEAUIUnknown@@KK@Z.c)
 */

__int64 __fastcall CTravelLog::CreateEnumEntry(
        CTravelLog *this,
        struct IUnknown *a2,
        struct IEnumTravelLogEntry **a3,
        unsigned int a4)
{
  unsigned int v8; // ebx
  CEnumEntry *v9; // rax
  CEnumEntry *v10; // rax
  struct IEnumTravelLogEntry *v11; // rdi

  *a3 = 0LL;
  v8 = -2147024882;
  v9 = (CEnumEntry *)operator new(0x28uLL);
  if ( v9 )
  {
    v10 = CEnumEntry::CEnumEntry(v9);
    v11 = (struct IEnumTravelLogEntry *)v10;
    if ( v10 )
    {
      CEnumEntry::Init(v10, (CTravelLog *)((char *)this - 8), a2, 0, a4);
      v8 = 0;
      *a3 = v11;
    }
  }
  return v8;
}
