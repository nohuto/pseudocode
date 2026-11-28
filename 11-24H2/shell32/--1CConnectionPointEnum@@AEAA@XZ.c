/*
 * XREFs of ??1CConnectionPointEnum@@AEAA@XZ @ 0x18016100C
 * Callers:
 *     ?Release@CConnectionPointEnum@@UEAAKXZ @ 0x180160FD0 (-Release@CConnectionPointEnum@@UEAAKXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CConnectionPointEnum::~CConnectionPointEnum(CConnectionPointEnum *this)
{
  *(_QWORD *)this = &CConnectionPointEnum::`vftable';
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 2) + 24LL) + 16LL))(*(_QWORD *)(*((_QWORD *)this + 2)
                                                                                                  + 24LL));
}
