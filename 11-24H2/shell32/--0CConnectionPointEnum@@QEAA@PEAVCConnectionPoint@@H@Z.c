/*
 * XREFs of ??0CConnectionPointEnum@@QEAA@PEAVCConnectionPoint@@H@Z @ 0x180168A44
 * Callers:
 *     ?Clone@CConnectionPointEnum@@UEAAJPEAPEAUIEnumConnections@@@Z @ 0x18053C1F0 (-Clone@CConnectionPointEnum@@UEAAJPEAPEAUIEnumConnections@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

CConnectionPointEnum *__fastcall CConnectionPointEnum::CConnectionPointEnum(
        CConnectionPointEnum *this,
        struct CConnectionPoint *a2,
        int a3)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CConnectionPointEnum::`vftable';
  *((_QWORD *)this + 2) = a2;
  *((_DWORD *)this + 6) = a3;
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)a2 + 3) + 8LL))(*((_QWORD *)a2 + 3));
  return this;
}
