/*
 * XREFs of NtGdiForceUFIMapping
 * Callers:
 *     <none>
 * Callees:
 *     ??0UAPIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1DCOBJ@@QEAA@XZ
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall NtGdiForceUFIMapping(__int64 a1, const volatile void *a2)
{
  const volatile void *v2; // rbx
  __int64 v3; // rcx
  _QWORD v5[11]; // [rsp+20h] [rbp-58h] BYREF
  __int64 Destination; // [rsp+88h] [rbp+10h] BYREF

  v2 = a2;
  if ( !a2 )
  {
    return 0LL;
  }
  UAPIDCOBJ::UAPIDCOBJ((UAPIDCOBJ *)v5, a1);
  if ( !v5[0] )
  {
    DCOBJ::~DCOBJ((DCOBJ *)v5);
    return 0LL;
  }
  Destination = 0LL;
  if ( (unsigned __int64)v2 >= MmUserProbeAddress )
  {
    v2 = (const volatile void *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(&Destination, v2, 8uLL);
  v3 = v5[0];
  *(_QWORD *)(v5[0] + 256LL) = Destination;
  *(_DWORD *)(v3 + 252) |= 4u;
  DCOBJ::~DCOBJ((DCOBJ *)v5);
  return 1LL;
}
