/*
 * XREFs of ??1DMMVIDPN@@UEAA@XZ
 * Callers:
 *     ??_EDMMVIDPN@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$auto_ptr@VDMMVIDPNSOURCESET@@@@QEAA@XZ
 *     ??1DMMVIDPNTOPOLOGY@@UEAA@XZ
 *     ??1ReferenceCounted@@UEAA@XZ
 *     ?Remove@?$Set@VDMMVIDPN@@@@QEAAPEAVDMMVIDPN@@QEBV2@@Z
 */

void __fastcall DMMVIDPN::~DMMVIDPN(DMMVIDPN *this)
{
  __int64 v1; // rdi
  __int64 v3; // rax
  __int64 v4; // rax

  v1 = *((_QWORD *)this + 6);
  *(_QWORD *)this = &DMMVIDPN::`vftable'{for `SetElement'};
  *((_QWORD *)this + 3) = &DMMVIDPN::`vftable'{for `ReferenceCounted'};
  *((_QWORD *)this + 5) = &DMMVIDPN::`vftable'{for `AggregatedBy<VIDPN_MGR>'};
  *((_QWORD *)this + 7) = &DMMVIDPN::`vftable'{for `SignedWithClassSignature<DMMVIDPN>'};
  *((_QWORD *)this + 9) = &DMMVIDPN::`vftable'{for `FallibleConstruction'};
  if ( v1 )
  {
    if ( *(struct _KTHREAD **)(v1 + 64) != KeGetCurrentThread() )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 544;
    }
    if ( Set<DMMVIDPN>::Remove(v1 + 136, (__int64)this) )
    {
      v3 = WdLogNewEntry5_WdTrace();
      *(_QWORD *)(v3 + 24) = this;
      *(_QWORD *)(v3 + 32) = v1;
      WdLogGlobalForLineNumber = 554;
    }
    else
    {
      v4 = WdLogNewEntry5_WdTrace();
      *(_QWORD *)(v4 + 24) = this;
      *(_QWORD *)(v4 + 32) = v1;
      WdLogGlobalForLineNumber = 559;
    }
    *(_QWORD *)(WdLogNewEntry5_WdTrace() + 24) = this;
    WdLogGlobalForLineNumber = 564;
  }
  else
  {
    WdLogSingleEntry1(3LL, (__int64)this);
    WdLogGlobalForLineNumber = 537;
  }
  auto_ptr<DMMVIDPNSOURCESET>::~auto_ptr<DMMVIDPNSOURCESET>((__int64 *)this + 39);
  auto_ptr<DMMVIDPNSOURCESET>::~auto_ptr<DMMVIDPNSOURCESET>((__int64 *)this + 38);
  DMMVIDPNTOPOLOGY::~DMMVIDPNTOPOLOGY((DMMVIDPN *)((char *)this + 96));
  *((_DWORD *)this + 16) |= 0x6D640000u;
  *((_QWORD *)this + 7) = &SignedWithClassSignature<DMMVIDPNSOURCESET>::`vftable';
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 5) = &ContainedBy<DMMVIDPNSOURCEMODESET>::`vftable';
  ReferenceCounted::~ReferenceCounted((DMMVIDPN *)((char *)this + 24));
  *(_QWORD *)this = &SetElement::`vftable';
}
