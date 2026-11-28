/*
 * XREFs of ?__clone@?$__func@P6AX_K@Z$$A6AX0@Z@__function@wistd@@UEBAXPEAV?$__base@$$A6AX_K@Z@23@@Z @ 0x180120710
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall wistd::__function::__func<void (*)(unsigned __int64),void (unsigned __int64)>::__clone(
        __int64 a1,
        _QWORD *a2)
{
  __int64 result; // rax

  *a2 = &wistd::__function::__func<void (*)(unsigned __int64),void (unsigned __int64)>::`vftable';
  result = *(_QWORD *)(a1 + 8);
  a2[1] = result;
  return result;
}
