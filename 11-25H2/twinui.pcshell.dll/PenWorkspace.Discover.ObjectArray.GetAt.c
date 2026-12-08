/*
 * XREFs of ?GetAt@ObjectArray@Discover@PenWorkspace@@UEAAJIAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CopyTo@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall PenWorkspace::Discover::ObjectArray::GetAt(
        PenWorkspace::Discover::ObjectArray *this,
        unsigned int a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v4; // r10

  *a4 = 0LL;
  v4 = *((_QWORD *)this + 2);
  if ( a2 < (unsigned __int64)((*((_QWORD *)this + 3) - v4) >> 3) )
  {
    return Microsoft::WRL::ComPtr<IUnknown>::CopyTo((__int64 (****)(void))(v4 + 8LL * a2), a3, (__int64 *)a4);
  }
  else
  {
    return 2147942487LL;
  }
}
