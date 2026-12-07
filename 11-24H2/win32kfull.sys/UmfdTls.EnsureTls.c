/*
 * XREFs of ?EnsureTls@UmfdTls@@SAPEAV1@XZ
 * Callers:
 *     ?ScrutinizeFontLoad@@YAJW4FontSource@@PEBG@Z
 *     ?UmfdDispatchEscape@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 *     ?UmfdEscFONTOBJ_pifi@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 *     ?UmfdEscPATHOBJ_bCommonTo@@YAHP6AHPEAU_PATHOBJ@@PEAU_POINTFIX@@K@Z01K@Z
 *     ?UmfdEscXFORMOBJ_iGetXform@@YAXPEAUtagUMFD_ESCAPE_ARGUMENT@@@Z
 *     ?UninitializeThread@UmfdHostLifeTimeManager@@SAXW4ThreadTerminationType@1@@Z
 * Callees:
 *     ?Create@UmfdTls@@CAPEAV1@XZ
 */

struct UmfdTls *__fastcall UmfdTls::EnsureTls(__int64 a1, __int64 a2)
{
  unsigned __int64 *CurrentThreadWin32Thread; // rax
  unsigned __int64 v3; // rcx
  __int64 v4; // rbx
  struct UmfdTls *result; // rax

  CurrentThreadWin32Thread = (unsigned __int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  if ( CurrentThreadWin32Thread )
  {
    v3 = *CurrentThreadWin32Thread;
  }
  else
  {
    v3 = 0LL;
  }
  v4 = (v3 + 8) & ((unsigned __int128)-(__int128)v3 >> 64);
  if ( !v4 )
  {
    return 0LL;
  }
  result = *(struct UmfdTls **)(((v3 + 8) & ((unsigned __int128)-(__int128)v3 >> 64)) + 0x138);
  if ( !result )
  {
    result = UmfdTls::Create();
    *(_QWORD *)(v4 + 312) = result;
  }
  return result;
}
