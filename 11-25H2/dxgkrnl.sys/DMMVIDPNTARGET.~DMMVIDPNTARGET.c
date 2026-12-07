/*
 * XREFs of ??1DMMVIDPNTARGET@@UEAA@XZ
 * Callers:
 *     ??_EDMMVIDPNTARGET@@UEAAPEAXI@Z
 * Callees:
 *     ??_G?$DoublyLinkedList@VDMMVIDPNTARGETMODESET@@U?$DoubleLinkedListElementDeleter@VDMMVIDPNTARGETMODESET@@@@@@UEAAPEAXI@Z
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     _guard_dispatch_icall
 */

void __fastcall DMMVIDPNTARGET::~DMMVIDPNTARGET(DMMVIDPNTARGET *this)
{
  __int64 v2; // rax
  _QWORD *v3; // rcx
  _QWORD *(__fastcall *v4)(_QWORD *, char); // rax
  __int64 v5; // rcx
  __int64 v6; // rcx

  *(_QWORD *)this = &DMMVIDPNTARGET::`vftable'{for `IndexedSetElement<unsigned int>'};
  *((_QWORD *)this + 4) = &DMMVIDPNTARGET::`vftable'{for `ContainedBy<DMMVIDPNTARGETSET>'};
  *((_QWORD *)this + 6) = &DMMVIDPNTARGET::`vftable'{for `SignedWithClassSignature<DMMVIDPNTARGET>'};
  *((_QWORD *)this + 8) = &DMMVIDPNSOURCE::`vftable'{for `FallibleConstruction'};
  *((_QWORD *)this + 10) = &DMMVIDPNTARGET::`vftable'{for `NonReferenceCounted'};
  v2 = *((_QWORD *)this + 13);
  if ( v2 )
  {
    if ( *(_DWORD *)(v2 + 96) > 1u )
    {
      WdLogSingleEntry2(2LL, *((_QWORD *)this + 13), (__int64)this);
      WdLogGlobalForLineNumber = 813;
    }
    *(_QWORD *)(*((_QWORD *)this + 13) + 112LL) = 0LL;
  }
  if ( *((_QWORD *)this + 14) )
  {
    WdLogSingleEntry1(2LL, *((unsigned int *)this + 6));
    WdLogGlobalForLineNumber = 824;
  }
  ReferenceCounted::Release((ReferenceCounted *)(*((_QWORD *)this + 12) + 64LL));
  v3 = (_QWORD *)*((_QWORD *)this + 15);
  if ( v3 )
  {
    v4 = *(_QWORD *(__fastcall **)(_QWORD *, char))(*v3 + 16LL);
    if ( v4 == DoublyLinkedList<DMMVIDPNTARGETMODESET,DoubleLinkedListElementDeleter<DMMVIDPNTARGETMODESET>>::`scalar deleting destructor' )
    {
      DoublyLinkedList<DMMVIDPNTARGETMODESET,DoubleLinkedListElementDeleter<DMMVIDPNTARGETMODESET>>::`scalar deleting destructor'(
        v3,
        1);
    }
    else
    {
      v4(v3, 1);
    }
  }
  v5 = *((_QWORD *)this + 14);
  if ( v5 )
  {
    ReferenceCounted::Release((ReferenceCounted *)(v5 + 88));
  }
  *((_QWORD *)this + 14) = 0LL;
  v6 = *((_QWORD *)this + 13);
  if ( v6 )
  {
    ReferenceCounted::Release((ReferenceCounted *)(v6 + 88));
  }
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 10) = &NonReferenceCounted::`vftable';
  *((_DWORD *)this + 14) |= 0x6D640000u;
  *((_QWORD *)this + 6) = &SignedWithClassSignature<DMMVIDPNSOURCESET>::`vftable';
  *((_QWORD *)this + 5) = 0LL;
  *((_QWORD *)this + 4) = &ContainedBy<DMMVIDPNSOURCEMODESET>::`vftable';
  *(_QWORD *)this = &SetElement::`vftable';
}
