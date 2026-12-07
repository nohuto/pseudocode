/*
 * XREFs of ExpAtsDereferenceDevice
 * Callers:
 *     ExUninitializeDeviceAts
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     ExpAtsConfigureSecureDevice
 */

__int64 __fastcall ExpAtsDereferenceDevice(PVOID P)
{
  unsigned int v1; // edi
  _QWORD *v4; // rax
  PVOID *v5; // rcx
  int v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  if ( (*((_DWORD *)P + 8))-- == 1 )
  {
    v7 = 1;
    if ( *((_BYTE *)P + 18) )
    {
      v7 = 7;
    }
    v1 = guard_dispatch_icall_no_overrides(*((_QWORD *)P + 6), &v7);
    v4 = *(_QWORD **)P;
    if ( *(PVOID *)(*(_QWORD *)P + 8LL) != P || (v5 = (PVOID *)*((_QWORD *)P + 1), *v5 != P) )
    {
      __fastfail(3u);
    }
    *v5 = v4;
    v4[1] = v5;
    if ( *((_BYTE *)P + 188) )
    {
      v1 = ExpAtsConfigureSecureDevice((__int64)P, 0);
    }
    else
    {
      guard_dispatch_icall_no_overrides(*((_QWORD *)P + 22));
    }
    guard_dispatch_icall_no_overrides(*((_QWORD *)P + 6));
    guard_dispatch_icall_no_overrides(*((_QWORD *)P + 16));
    ExFreePoolWithTag(P, 0);
  }
  return v1;
}
