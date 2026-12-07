/*
 * XREFs of winrt::implements__anonymous_namespace_::ShellExecuteSite_IServiceProvider_ICreatingProcess_::find_interface
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::implements__anonymous_namespace_::ShellExecuteSite_IServiceProvider_ICreatingProcess_::find_interface(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  __int64 v4; // rax

  v2 = a1 - 16;
  v3 = *a2 - *(_QWORD *)&winrt::impl::guid_v<IServiceProvider>.Data1;
  if ( *a2 == *(_QWORD *)&winrt::impl::guid_v<IServiceProvider>.Data1 )
  {
    v3 = a2[1] - *(_QWORD *)winrt::impl::guid_v<IServiceProvider>.Data4;
  }
  if ( v3 )
  {
    v4 = *a2 - winrt::impl::guid_v<ICreatingProcess>;
    if ( *a2 == winrt::impl::guid_v<ICreatingProcess> )
    {
      v4 = a2[1] - 0x44D242634CF3568ALL;
    }
    if ( v4 )
    {
      return 0LL;
    }
    else
    {
      return (v2 + 8) & -(__int64)(v2 != 0);
    }
  }
  return v2;
}
