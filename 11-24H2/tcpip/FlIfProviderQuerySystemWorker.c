/*
 * XREFs of FlIfProviderQuerySystemWorker @ 0x14019E170
 * Callers:
 *     <none>
 * Callees:
 *     FlIfProviderQueryInline @ 0x14019DBE8 (FlIfProviderQueryInline.c)
 */

LONG __fastcall FlIfProviderQuerySystemWorker(_QWORD *a1)
{
  _QWORD *v2; // rbx
  LONG result; // eax

  do
  {
    v2 = a1 - 9;
    a1 = (_QWORD *)*a1;
    *((_DWORD *)v2 + 8) = FlIfProviderQueryInline(v2[5], v2[6], *(_DWORD *)v2, (int *)v2[8], (_QWORD *)v2[7]);
    result = KeSetEvent((PRKEVENT)(v2 + 1), 0, 0);
  }
  while ( a1 );
  return result;
}
