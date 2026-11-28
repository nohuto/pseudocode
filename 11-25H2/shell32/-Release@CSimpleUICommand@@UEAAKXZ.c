/*
 * XREFs of ?Release@CSimpleUICommand@@UEAAKXZ @ 0x1801BE480
 * Callers:
 *     ?Release@COpenWithUICommand@@UEAAKXZ @ 0x1802323D0 (-Release@COpenWithUICommand@@UEAAKXZ.c)
 *     ?Release@CSimpleUICommand@@WBA@EAAKXZ @ 0x18028ADE0 (-Release@CSimpleUICommand@@WBA@EAAKXZ.c)
 *     ?Create_OpenWithUICommandWithPackageFullName@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@HPEBG2AEBU_GUID@@PEAPEAX@Z @ 0x1802A3CA8 (-Create_OpenWithUICommandWithPackageFullName@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@HPEBG2AEBU_G.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSimpleUICommand::Release(CSimpleUICommand *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 13);
  if ( !v1 && this )
    (*(void (__fastcall **)(CSimpleUICommand *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
  return v1;
}
