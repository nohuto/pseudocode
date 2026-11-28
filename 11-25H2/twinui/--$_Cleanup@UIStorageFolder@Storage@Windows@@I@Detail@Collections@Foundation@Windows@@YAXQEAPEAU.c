/*
 * XREFs of ??$_Cleanup@UIStorageFolder@Storage@Windows@@I@Detail@Collections@Foundation@Windows@@YAXQEAPEAUIStorageFolder@Storage@3@I@Z @ 0x1801AB4A4
 * Callers:
 *     ??$_IteratorGetMany@U?$IIterator_impl@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@$00@Collections@Foundation@Windows@@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@4@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IIterator_impl@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@$00@123@IPEAPEAUIContactActionControl@Internal@Contacts@ApplicationModel@3@PEAI@Z @ 0x1801AB64C (--$_IteratorGetMany@U-$IIterator_impl@PEAUIContactActionControl@Internal@Contacts@ApplicationMod.c)
 *     ??$_VectorGetMany@U?$IVector_impl@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00@Collections@Foundation@Windows@@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@4@@Detail@Collections@Foundation@Windows@@YAJPEAU?$IVector_impl@PEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@$00@123@IIPEAPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@3@PEAI@Z @ 0x1801AB71C (--$_VectorGetMany@U-$IVector_impl@PEAUIContactActionControlItem@Internal@Contacts@ApplicationMod.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Detail::_Cleanup<Windows::Storage::IStorageFolder,unsigned int>(
        _QWORD *a1,
        unsigned int a2)
{
  __int64 v3; // rdi
  __int64 result; // rax

  if ( a2 )
  {
    v3 = a2;
    do
    {
      result = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
      *a1++ = 0LL;
      --v3;
    }
    while ( v3 );
  }
  return result;
}
