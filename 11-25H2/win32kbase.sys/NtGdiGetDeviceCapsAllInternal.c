/*
 * XREFs of ?NtGdiGetDeviceCapsAllInternal@@YAHAEAVPDEVOBJ@@PEAU_DEVCAPS@@@Z
 * Callers:
 *     NtGdiGetDeviceCapsAll
 * Callees:
 *     ?vGetDeviceCaps@@YAXAEAVPDEVOBJ@@PEAU_DEVCAPS@@@Z
 *     __security_check_cookie
 *     memset
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall NtGdiGetDeviceCapsAllInternal(struct PDEVOBJ *this, struct _DEVCAPS *a2)
{
  struct _DEVCAPS *v2; // rdi
  _BYTE Source[144]; // [rsp+30h] [rbp-A8h] BYREF

  v2 = a2;
  if ( (unsigned __int64)a2 >= MmUserProbeAddress )
  {
    a2 = (struct _DEVCAPS *)MmUserProbeAddress;
  }
  *(_BYTE *)a2 = *(_BYTE *)a2;
  *((_BYTE *)a2 + 143) = *((_BYTE *)a2 + 143);
  memset(Source, 0, sizeof(Source));
  vGetDeviceCaps(this, (struct _DEVCAPS *)Source);
  if ( (unsigned __int64)v2 >= MmUserProbeAddress )
  {
    v2 = (struct _DEVCAPS *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(v2, Source, 0x90uLL);
  return 1LL;
}
