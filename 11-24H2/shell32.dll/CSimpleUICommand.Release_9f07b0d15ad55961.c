/*
 * XREFs of ?Release@CSimpleUICommand@@UEAAKXZ
 * Callers:
 *     ?Create_OpenWithUICommandWithPackageFullName@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@HPEBG2AEBU_GUID@@PEAPEAX@Z
 *     ?Release@COpenWithUICommand@@UEAAKXZ
 *     ?Release@CSimpleUICommand@@WBA@EAAKXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSimpleUICommand::Release(CSimpleUICommand *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 13);
  if ( !v1 && this )
  {
    (*(void (__fastcall **)(CSimpleUICommand *, __int64))(*(_QWORD *)this + 40LL))(this, 1LL);
  }
  return v1;
}
