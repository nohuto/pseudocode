/*
 * XREFs of ??1RegDeleteStack@@QEAA@XZ
 * Callers:
 *     ?SafeRegDeleteTree@@YAJPEAUHKEY__@@PEBG@Z
 * Callees:
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z
 *     ??_V@YAXPEAX_K@Z
 */

void __fastcall RegDeleteStack::~RegDeleteStack(char **this, __int64 a2, __int64 a3, void (*a4)(void *))
{
  char *v4; // rcx
  char *v5; // rbx

  if ( *this )
  {
    *((_QWORD *)*this + 1) = 0LL;
    *(_QWORD *)*this = 0LL;
    v4 = *this;
    if ( v4 )
    {
      v5 = v4 - 8;
      `vector destructor iterator'(v4, a2, *((_QWORD *)v4 - 1), a4);
      operator delete[](v5);
    }
  }
}
