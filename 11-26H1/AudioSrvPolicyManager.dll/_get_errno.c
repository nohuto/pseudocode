/*
 * XREFs of _get_errno
 * Callers:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 * Callees:
 *     <none>
 */

// attributes: thunk
errno_t __cdecl get_errno(int *Value)
{
  return _o__get_errno(Value);
}
