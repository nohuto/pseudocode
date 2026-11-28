/*
 * XREFs of ??0AbnormalShutdownData@@QEAA@XZ @ 0x1801FBE44
 * Callers:
 *     ?PerformAbnormalShutdownCheck@OsEvents@Diagnostics@Microsoft@@CAJXZ @ 0x18019FAF0 (-PerformAbnormalShutdownCheck@OsEvents@Diagnostics@Microsoft@@CAJXZ.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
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
  *((_QWORD *)this + 40) = 0LL;
  *((_OWORD *)this + 17) = 0LL;
  std::wstring::wstring((_QWORD *)this + 36);
  *(_DWORD *)((char *)this + 323) = 0;
  *((_BYTE *)this + 327) = 0;
  return this;
}
