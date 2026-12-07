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

  if ( !qword_18017D068 )
  {
    abort();
  }
  v1 = EncodePointer(a1);
  qword_18017D310[--qword_18017D068] = v1;
}
