/*
 * XREFs of IppDeleteAdaptiveTableEntry
 * Callers:
 *     IppDereferenceLocalAddress
 *     IppDereferenceLocalMulticastAddress
 *     IppDereferenceLocalMulticastAddressUnderLock
 *     IppRemoveLocalAddressUnderLock
 *     IppRemoveLocalEphemeralAddressUnderLock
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
    {
      __fastfail(3u);
    }
    *v4 = v3;
    *(_QWORD *)(v3 + 8) = v4;
  }
  else
  {
    RtlDeleteElementGenericTableBasicAvl(*(_QWORD *)a1, (__int64)a2);
  }
  result = (unsigned int)(*(_DWORD *)(a1 + 16) - 1);
  *(_DWORD *)(a1 + 16) = result;
  return result;
}
