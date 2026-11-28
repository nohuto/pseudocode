/*
 * XREFs of ?CopyTo@AgileRef@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAUIUnknown@@@Z @ 0x180222C9C
 * Callers:
 *     ?InternalResumeRT@CFrameTask@@UEAAJXZ @ 0x18001BC00 (-InternalResumeRT@CFrameTask@@UEAAJXZ.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::AgileRef::CopyTo(
        Microsoft::WRL::AgileRef *this,
        const struct _GUID *a2,
        struct IUnknown **a3)
{
  __int64 result; // rax
  __int64 v4; // rcx

  result = 0LL;
  *a3 = 0LL;
  v4 = *(_QWORD *)this;
  if ( v4 )
    return (*(__int64 (__fastcall **)(__int64, const struct _GUID *))(*(_QWORD *)v4 + 24LL))(v4, a2);
  return result;
}
