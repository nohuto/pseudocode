/*
 * XREFs of ??1CUserFilesDescriptionEnum@@AEAA@XZ @ 0x1803A2F64
 * Callers:
 *     ?Release@CUserFilesDescriptionEnum@@UEAAKXZ @ 0x1803A5CA0 (-Release@CUserFilesDescriptionEnum@@UEAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CUserFilesDescriptionEnum::~CUserFilesDescriptionEnum(CUserFilesDescriptionEnum *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CUserFilesDescriptionEnum::`vftable';
  v2 = *((_QWORD *)this + 3);
  *((_QWORD *)this + 3) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  CSimplePointerArray<AssociationFileElement,CTPolicyCoTaskMem<AssociationFileElement>,CSimpleArrayStandardCompareHelper<AssociationFileElement *>>::~CSimplePointerArray<AssociationFileElement,CTPolicyCoTaskMem<AssociationFileElement>,CSimpleArrayStandardCompareHelper<AssociationFileElement *>>((_QWORD *)this + 4);
}
