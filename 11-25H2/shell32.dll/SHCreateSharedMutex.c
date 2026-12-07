/*
 * XREFs of SHCreateSharedMutex
 * Callers:
 *     ?_EnterExclusive@CCheckDiskDialog@@AEAAHXZ
 *     ?_EnterExclusive@CLowDiskSpaceUI@@AEAAHXZ
 *     ?_EnterExclusiveBurning@CCDBurn@@AEAAHXZ
 *     ?_OpenMutexForDrive@CUdfFormatter@@AEAAJXZ
 *     ?Lock@CBaseMutex@@QEAAJK@Z
 * Callees:
 *     _CreateNamedMutex
 *     ResultFromKnownLastError
 */

__int64 __fastcall SHCreateSharedMutex(__int64 a1, const WCHAR *a2, _QWORD *a3)
{
  HANDLE NamedMutex; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned int v8; // ebx

  NamedMutex = OpenMutexW(0x100001u, 0, a2);
  v8 = 0;
  if ( !NamedMutex )
  {
    NamedMutex = CreateNamedMutex(v7, v6, a2);
  }
  *a3 = NamedMutex;
  if ( !NamedMutex )
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return v8;
}
