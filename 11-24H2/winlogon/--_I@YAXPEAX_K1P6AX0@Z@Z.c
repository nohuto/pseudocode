/*
 * XREFs of ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x14006BF70
 * Callers:
 *     ??1RegDeleteStack@@QEAA@XZ @ 0x14006BEC0 (--1RegDeleteStack@@QEAA@XZ.c)
 * Callees:
 *     ??1RegDeleteStackFrame@@QEAA@XZ @ 0x14006BF10 (--1RegDeleteStackFrame@@QEAA@XZ.c)
 */

void __fastcall `vector destructor iterator'(char *a1, __int64 a2, __int64 a3, void (*a4)(void *))
{
  __int64 v4; // rbx
  void **v5; // rdi

  if ( a3 )
  {
    v4 = a3;
    v5 = (void **)&a1[16 * a3];
    do
    {
      v5 -= 2;
      RegDeleteStackFrame::~RegDeleteStackFrame(v5);
      --v4;
    }
    while ( v4 );
  }
}
