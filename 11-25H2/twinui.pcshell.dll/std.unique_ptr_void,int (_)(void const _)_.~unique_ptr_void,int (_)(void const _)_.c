/*
 * XREFs of ??1?$unique_ptr@XP6AHPEBX@Z@std@@QEAA@XZ
 * Callers:
 *     ?ReadBufferFromSharedMemory@FileMappingHelpers@Util@@QEAA?AUIBuffer@Streams@Storage@Windows@winrt@@QEAUHWND__@@AEBUhstring@7@@Z
 *     _Util::FileMappingHelpers::ReadBufferFromSharedMemory_::_1_::dtor$6
 *     _Util::TryOpenFileMappingAsStreamForWindowAsync$_ResumeCoro$1_::_1_::dtor$2
 *     Util::TryOpenFileMappingAsStreamForWindowAsync$_ResumeCoro$1
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall std::unique_ptr<void,int (*)(void const *)>::~unique_ptr<void,int (*)(void const *)>(__int64 a1)
{
  __int64 result; // rax

  result = a1;
  if ( *(_QWORD *)(a1 + 8) )
  {
    return (*(__int64 (**)(void))a1)();
  }
  return result;
}
