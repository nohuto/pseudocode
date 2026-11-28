/*
 * XREFs of ??1Validator@JsonBuilder@@QEAA@XZ @ 0x18010C01C
 * Callers:
 *     _JsonBuilder::ValidateData_::_1_::dtor$0 @ 0x1803566F7 (_JsonBuilder--ValidateData_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall JsonBuilder::Validator::~Validator(JsonBuilder::Validator *this)
{
  void *v1; // rbx
  HANDLE ProcessHeap; // rax

  v1 = (void *)*((_QWORD *)this + 2);
  if ( v1 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v1);
  }
}
