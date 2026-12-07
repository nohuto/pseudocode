/*
 * XREFs of ?_Atexit@@YAXP6AXXZ@Z
 * Callers:
 *     ?_Setgloballocale@locale@std@@CAXPEAX@Z
 * Callees:
 *     <none>
 */

void __fastcall _Atexit(void (*a1)(void))
{
  PVOID v1; // rax

  if ( !qword_180180268 )
  {
    abort();
  }
  v1 = EncodePointer(a1);
  qword_180180510[--qword_180180268] = v1;
}
