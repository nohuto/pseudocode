/*
 * XREFs of ?IsWindowCompactOverlayMode@CompactOverlayPositioner@@UEAAJPEAUHWND__@@PEAH@Z @ 0x18017B1E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CompactOverlayPositioner::IsWindowCompactOverlayMode(
        CompactOverlayPositioner *this,
        __int64 *a2,
        int *a3)
{
  __int64 ***v3; // r9
  __int64 **i; // rax
  int v5; // eax

  v3 = (__int64 ***)*((_QWORD *)this + 8);
  for ( i = *v3; i != (__int64 **)v3; i = (__int64 **)*i )
  {
    if ( a2 == i[3] )
    {
      v5 = 1;
      goto LABEL_7;
    }
  }
  v5 = 0;
LABEL_7:
  *a3 = v5;
  return 0LL;
}
