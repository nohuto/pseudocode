/*
 * XREFs of IppDeleteAdaptiveTableEntry @ 0x140141184
 * Callers:
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppRemoveLocalEphemeralAddressUnderLock @ 0x1400442D4 (IppRemoveLocalEphemeralAddressUnderLock.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x140047620 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppDereferenceLocalMulticastAddress @ 0x140049BF0 (IppDereferenceLocalMulticastAddress.c)
 *     IppRemoveLocalAddressUnderLock @ 0x14009D7AC (IppRemoveLocalAddressUnderLock.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppDeleteAdaptiveTableEntry(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rcx
  _QWORD *v4; // rax
  __int64 result; // rax

  if ( *(_QWORD *)(a1 + 8) )
  {
    v3 = *a2;
    if ( *(_QWORD **)(*a2 + 8LL) != a2 || (v4 = (_QWORD *)a2[1], (_QWORD *)*v4 != a2) )
      __fastfail(3u);
    *v4 = v3;
    *(_QWORD *)(v3 + 8) = v4;
  }
  else
  {
    RtlDeleteElementGenericTableBasicAvl(*(_QWORD *)a1, a2);
  }
  result = (unsigned int)(*(_DWORD *)(a1 + 16) - 1);
  *(_DWORD *)(a1 + 16) = result;
  return result;
}
