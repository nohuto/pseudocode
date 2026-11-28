/*
 * XREFs of ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801002EC
 * Callers:
 *     ??$make_shared@VAsimovSyntheticEvent@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@0@XZ @ 0x180100268 (--$make_shared@VAsimovSyntheticEvent@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VAsimovSy.c)
 * Callees:
 *     ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800816C4 (--0ITriggerInst@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ??0SyntheticTriggerDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801003FC (--0SyntheticTriggerDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

Microsoft::Diagnostics::AsimovSyntheticEvent *__fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        Microsoft::Diagnostics::AsimovSyntheticEvent *this)
{
  __int128 v2; // xmm0
  __int128 v3; // xmm0
  __int128 v4; // xmm0
  __int128 v5; // xmm0
  __int128 v7; // [rsp+20h] [rbp-18h]

  Microsoft::Diagnostics::ITriggerInst::ITriggerInst((LARGE_INTEGER *)this);
  *(_QWORD *)this = &Microsoft::Diagnostics::AsimovSyntheticEvent::`vftable';
  Microsoft::Diagnostics::SyntheticTriggerDef::SyntheticTriggerDef((Microsoft::Diagnostics::AsimovSyntheticEvent *)((char *)this + 928));
  *((_QWORD *)this + 128) = 0LL;
  *((_QWORD *)this + 129) = 0LL;
  *((_QWORD *)this + 130) = 0LL;
  std::wstring::wstring((_QWORD *)this + 131);
  DWORD2(v7) = 0;
  *(_QWORD *)&v7 = (char *)this + 16;
  *(GUID *)((char *)this + 1080) = GUID_NULL;
  v2 = v7;
  *(_QWORD *)&v7 = (char *)this + 16;
  DWORD2(v7) = 0;
  *(_OWORD *)((char *)this + 1096) = v2;
  v3 = v7;
  *(_QWORD *)&v7 = (char *)this + 16;
  DWORD2(v7) = 0;
  *(_OWORD *)((char *)this + 1112) = v3;
  v4 = v7;
  *(_QWORD *)&v7 = (char *)this + 16;
  DWORD2(v7) = 0;
  *(_OWORD *)((char *)this + 1128) = v4;
  v5 = v7;
  *(_QWORD *)&v7 = (char *)this + 16;
  DWORD2(v7) = 0;
  *(_OWORD *)((char *)this + 1144) = v5;
  *(_OWORD *)((char *)this + 1160) = v7;
  *((_WORD *)this + 588) = 0;
  *(_DWORD *)((char *)this + 1178) = 0;
  *((_WORD *)this + 591) = 0;
  return this;
}
