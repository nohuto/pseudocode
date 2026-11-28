/*
 * XREFs of ??2@YAPEAX_KW4align_val_t@std@@@Z @ 0x18011ACA8
 * Callers:
 *     ??2@YAPEAX_KW4align_val_t@std@@AEBUnothrow_t@1@@Z @ 0x18011AC6C (--2@YAPEAX_KW4align_val_t@std@@AEBUnothrow_t@1@@Z.c)
 * Callees:
 *     ?__scrt_throw_std_bad_alloc@@YAXXZ @ 0x1801119FC (-__scrt_throw_std_bad_alloc@@YAXXZ.c)
 *     ?__scrt_throw_std_bad_array_new_length@@YAXXZ @ 0x180111A24 (-__scrt_throw_std_bad_array_new_length@@YAXXZ.c)
 *     _o__aligned_malloc_0 @ 0x180111B0A (_o__aligned_malloc_0.c)
 *     _o__callnewh_0 @ 0x180111B16 (_o__callnewh_0.c)
 */

void *__fastcall operator new(size_t a1, size_t a2)
{
  size_t v2; // rdi
  __int64 i; // rbx
  void *result; // rax

  v2 = a2;
  for ( i = a1; ; a1 = i )
  {
    result = o__aligned_malloc_0(a1, a2);
    if ( result )
      break;
    if ( !(unsigned int)o__callnewh_0(i) )
    {
      if ( i != -1 )
        __scrt_throw_std_bad_alloc();
      __scrt_throw_std_bad_array_new_length();
    }
    a2 = v2;
  }
  return result;
}
