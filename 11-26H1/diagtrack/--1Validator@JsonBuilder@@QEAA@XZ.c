/*
 * XREFs of ??1Validator@JsonBuilder@@QEAA@XZ @ 0x18015AFFC
 * Callers:
 *     _JsonBuilder::JsonBuilder_::_1_::dtor$1 @ 0x180368D34 (_JsonBuilder--JsonBuilder_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ScenariosSqliteTable::GetSerializedScenarioObjectFromSql_::_1_::dtor$102 @ 0x180368DB2 (_Microsoft--Diagnostics--ScenariosSqliteTable--GetSerializedScenarioObjectFromSql_-_ea_180368DB2.c)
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
