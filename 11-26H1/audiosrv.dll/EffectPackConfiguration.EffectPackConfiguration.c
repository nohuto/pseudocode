/*
 * XREFs of ??0EffectPackConfiguration@@QEAA@U_GUID@@@Z
 * Callers:
 *     ??$make_shared@UEffectPackConfiguration@@AEAU_GUID@@@std@@YA?AV?$shared_ptr@UEffectPackConfiguration@@@0@AEAU_GUID@@@Z
 *     ?CreateDriverEffectPackConfiguration@EffectPackConfiguration@@SAJPEAUIPropertyStore@@0AEAV?$shared_ptr@$$CBUEffectPackConfiguration@@@std@@@Z
 * Callees:
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z
 *     ?terminate@details@gsl@@YAXXZ
 *     memset_0
 */

// Hidden C++ exception states: #wind=7
EffectPackConfiguration *__fastcall EffectPackConfiguration::EffectPackConfiguration(
        EffectPackConfiguration *this,
        struct _GUID *a2)
{
  __int64 v4; // rdx
  gsl::details *v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9

  memset_0(this, 0, 0x520uLL);
  `eh vector constructor iterator'(
    (char *)this + 1312,
    32LL,
    15LL,
    (void (__fastcall *)(char *))EffectPackConfiguration::ApoRegistrationInfo::ApoRegistrationInfo);
  *((_DWORD *)this + 448) = 0;
  *((_QWORD *)this + 225) = 0LL;
  *((_DWORD *)this + 452) = 0;
  *((_QWORD *)this + 227) = 0LL;
  *((_QWORD *)this + 228) = 0LL;
  *((_QWORD *)this + 229) = 0LL;
  *((_QWORD *)this + 230) = 0LL;
  *((_QWORD *)this + 231) = 0LL;
  *((_QWORD *)this + 232) = 0LL;
  *((_QWORD *)this + 233) = 0LL;
  *((_QWORD *)this + 234) = 0LL;
  *((_QWORD *)this + 235) = 0LL;
  *((_QWORD *)this + 236) = 0LL;
  *((_QWORD *)this + 237) = 0LL;
  *((_QWORD *)this + 238) = 0LL;
  *((_WORD *)this + 956) = 0;
  *((_BYTE *)this + 1914) = 0;
  *(_WORD *)((char *)this + 1915) = 0;
  *((_BYTE *)this + 1917) = 0;
  *((GUID *)this + 120) = GUID_00000000_0000_0000_0000_000000000000;
  *((GUID *)this + 121) = GUID_00000000_0000_0000_0000_000000000000;
  *((_DWORD *)this + 488) = 0;
  `eh vector constructor iterator'(
    (char *)this + 1960,
    16LL,
    5LL,
    (void (__fastcall *)(char *))CAudioSignalProcessingModeArray::CAudioSignalProcessingModeArray);
  *((_QWORD *)this + 255) = 5LL;
  *((_QWORD *)this + 256) = (char *)this + 1960;
  if ( this == (EffectPackConfiguration *)-1960LL )
  {
    gsl::details::terminate(v5, v4, v6, v7);
    JUMPOUT(0x180050749LL);
  }
  *(struct _GUID *)this = *a2;
  return this;
}
