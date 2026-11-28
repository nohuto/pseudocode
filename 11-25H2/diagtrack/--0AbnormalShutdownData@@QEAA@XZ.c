/*
 * XREFs of ??0AbnormalShutdownData@@QEAA@XZ @ 0x1801986BC
 * Callers:
 *     ?PerformAbnormalShutdownCheck@OsEvents@Diagnostics@Microsoft@@CAJXZ @ 0x1801D0BE0 (-PerformAbnormalShutdownCheck@OsEvents@Diagnostics@Microsoft@@CAJXZ.c)
 * Callees:
 *     memset_0 @ 0x18019B37C (memset_0.c)
 */

AbnormalShutdownData *__fastcall AbnormalShutdownData::AbnormalShutdownData(AbnormalShutdownData *this)
{
  *(_OWORD *)this = 0LL;
  *((_OWORD *)this + 1) = 0LL;
  memset_0((char *)this + 32, 0, 0x40uLL);
  *((_OWORD *)this + 6) = 0LL;
  *((_OWORD *)this + 7) = 0LL;
  *((_OWORD *)this + 8) = 0LL;
  *((_OWORD *)this + 9) = 0LL;
  *((_OWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  *(_OWORD *)((char *)this + 184) = 0LL;
  *(_OWORD *)((char *)this + 200) = 0LL;
  *(_OWORD *)((char *)this + 216) = 0LL;
  *(_OWORD *)((char *)this + 232) = 0LL;
  *(_OWORD *)((char *)this + 248) = 0LL;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 44) = 0LL;
  *((_OWORD *)this + 17) = 0LL;
  *((_OWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 39) = 7LL;
  *((_QWORD *)this + 38) = 0LL;
  *((_WORD *)this + 144) = 0;
  *((_OWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 43) = 7LL;
  *((_QWORD *)this + 42) = 0LL;
  *((_WORD *)this + 160) = 0;
  *(_DWORD *)((char *)this + 355) = 0;
  *((_BYTE *)this + 359) = 0;
  return this;
}
