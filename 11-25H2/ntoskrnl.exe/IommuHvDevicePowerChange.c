/*
 * XREFs of IommuHvDevicePowerChange
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeBugCheckEx
 */

__int64 __fastcall IommuHvDevicePowerChange(__int64 a1, __int64 *a2, unsigned __int8 a3)
{
  __int64 *v3; // rdi
  ULONG_PTR BugCheckParameter4; // rbx
  __int64 v5; // rcx
  int v6; // eax

  v3 = a2;
  BugCheckParameter4 = a3;
  if ( qword_140FC2160 )
  {
    v5 = *a2;
    LOBYTE(a2) = a3;
    v6 = guard_dispatch_icall_no_overrides(v5, a2);
    if ( v6 == 3473497 )
    {
      KeBugCheckEx(0x159u, 0x3002uLL, v3[4], (unsigned int)BugCheckParameter4, 0LL);
    }
    if ( v6 < 0 )
    {
      KeBugCheckEx(0x159u, 0x3201uLL, v6, v3[4], BugCheckParameter4);
    }
  }
  return 0LL;
}
