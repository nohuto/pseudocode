/*
 * XREFs of ?Unlock@CWarpLockSubresource@@IEAAJXZ
 * Callers:
 *     ??1CWarpLockSubresource@@MEAA@XZ
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CWarpLockSubresource::Unlock(CWarpLockSubresource *this)
{
  signed __int32 v2; // eax
  unsigned __int32 v3; // edi
  __int64 result; // rax

  v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 2) + 32LL))(
         *((_QWORD *)this + 2),
         *((_QWORD *)this + 3),
         *((unsigned int *)this + 8));
  v3 = v2;
  if ( v2 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v2, 0x5Eu, 0LL);
  }
  *((_QWORD *)this + 5) = 0LL;
  result = v3;
  *((_DWORD *)this + 12) = 0;
  return result;
}
