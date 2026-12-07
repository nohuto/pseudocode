/*
 * XREFs of HvlNotifyAcpiReenabled
 * Callers:
 *     PopHiberCheckResume
 * Callees:
 *     HvcallInitiateHypercall
 *     HvlpAcquireHypercallPage
 *     HvlpReleaseHypercallPage
 */

__int64 HvlNotifyAcpiReenabled()
{
  unsigned int v0; // ebx
  _QWORD *v1; // rax
  __int64 v2; // rdx
  __int128 v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+30h] [rbp-18h]
  __int64 v6; // [rsp+38h] [rbp-10h]

  v0 = 0;
  v4 = 0LL;
  v5 = 0LL;
  LODWORD(v6) = 0;
  if ( (HvlEnlightenments & 0x10000) != 0 )
  {
    v1 = HvlpAcquireHypercallPage((__int64)&v4, 1, 0LL, 8LL);
    v2 = v6;
    *(_DWORD *)v1 = 3;
    v0 = (unsigned __int16)HvcallInitiateHypercall(135LL, v2, 0LL) != 0 ? 0xC0000001 : 0;
    HvlpReleaseHypercallPage((unsigned int *)&v4);
  }
  return v0;
}
