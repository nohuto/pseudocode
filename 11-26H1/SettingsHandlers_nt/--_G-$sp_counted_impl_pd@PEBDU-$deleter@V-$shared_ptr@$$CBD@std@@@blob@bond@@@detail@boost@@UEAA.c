/*
 * XREFs of ??_G?$sp_counted_impl_pd@PEBDU?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@@detail@boost@@UEAAPEAXI@Z @ 0x18005BD70
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1?$sp_counted_impl_pd@PEBDU?$deleter@V?$shared_ptr@$$CBD@std@@@blob@bond@@@detail@boost@@UEAA@XZ @ 0x18005A4B8 (--1-$sp_counted_impl_pd@PEBDU-$deleter@V-$shared_ptr@$$CBD@std@@@blob@bond@@@detail@boost@@UEAA@.c)
 */

_QWORD *__fastcall boost::detail::sp_counted_impl_pd<char const *,bond::blob::deleter<std::shared_ptr<char const>>>::`scalar deleting destructor'(
        _QWORD *Block,
        char a2)
{
  boost::detail::sp_counted_impl_pd<char const *,bond::blob::deleter<std::shared_ptr<char const>>>::~sp_counted_impl_pd<char const *,bond::blob::deleter<std::shared_ptr<char const>>>(Block);
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
