/*
 * XREFs of ??_I@YAXPEAX_K1P6AX0@Z@Z
 * Callers:
 *     ?GetActivationErrorDetailsFromCloud@CEMErrorHandler@@SAJJPEAPEAG0@Z
 * Callees:
 *     ??1SH_SSTRING@@QEAA@XZ
 */

void __fastcall `vector destructor iterator'(char *a1, __int64 a2, __int64 a3, void (*a4)(void *))
{
  __int64 v4; // rdi
  __int64 *v5; // rbx

  v4 = 6LL;
  v5 = (__int64 *)(a1 + 48);
  do
  {
    SH_SSTRING::~SH_SSTRING(--v5);
    --v4;
  }
  while ( v4 );
}
