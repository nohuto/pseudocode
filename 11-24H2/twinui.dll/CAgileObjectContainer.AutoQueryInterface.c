/*
 * XREFs of ?AutoQueryInterface@CAgileObjectContainer@@QEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?Show@CSettingsFlow@@UEAAJPEAUIImmersiveMonitor@@KPEAG@Z
 *     _lambda_4b52c297514503922703149595c959d6_::operator()
 * Callees:
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAgileObjectContainer::AutoQueryInterface(
        CAgileObjectContainer *this,
        const struct _GUID *a2,
        void **a3)
{
  __int64 result; // rax
  unsigned int v6; // [rsp+38h] [rbp+10h] BYREF
  int v7; // [rsp+3Ch] [rbp+14h]

  v7 = HIDWORD(a2);
  *a3 = 0LL;
  v6 = 0;
  result = CAgileObjectContainer::s_GetCurrentApartmentId(&v6);
  if ( (int)result >= 0 )
  {
    if ( v6 == *((_DWORD *)this + 6) )
    {
      return (***((__int64 (__fastcall ****)(_QWORD, GUID *, void **))this + 1))(
               *((_QWORD *)this + 1),
               &GUID_87324ffd_bd0a_4de8_840a_b60e345a336f,
               a3);
    }
    else
    {
      return AgileGitPtr::CopyLocal(
               (CAgileObjectContainer *)((char *)this + 16),
               &GUID_87324ffd_bd0a_4de8_840a_b60e345a336f,
               a3);
    }
  }
  return result;
}
