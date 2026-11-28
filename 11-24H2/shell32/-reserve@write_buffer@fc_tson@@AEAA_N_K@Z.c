/*
 * XREFs of ?reserve@write_buffer@fc_tson@@AEAA_N_K@Z @ 0x180273C9C
 * Callers:
 *     ??$push_back@E@write_buffer@fc_tson@@QEAA_NAEBE@Z @ 0x1802691D8 (--$push_back@E@write_buffer@fc_tson@@QEAA_NAEBE@Z.c)
 *     ?push_back@write_buffer@fc_tson@@QEAA_NPEBX_K@Z @ 0x180273AC0 (-push_back@write_buffer@fc_tson@@QEAA_NPEBX_K@Z.c)
 *     ?write_name@output_archive@fc_tson@@AEAA_N_N@Z @ 0x180274860 (-write_name@output_archive@fc_tson@@AEAA_N_N@Z.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x180050D34 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x180121568 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x18012158C (--0last_error_context@wil@@QEAA@XZ.c)
 *     memcpy_s_1 @ 0x1801EDF78 (memcpy_s_1.c)
 */

bool __fastcall fc_tson::write_buffer::reserve(fc_tson::write_buffer *this, unsigned __int64 a2)
{
  void *v2; // rdi
  __int64 v4; // rbp
  HANDLE v5; // rax
  char *v6; // rax
  char *v7; // rdi
  DirectUI *v8; // rsi
  HANDLE ProcessHeap; // rax
  __int64 v10; // r14
  void *v11; // rdx
  bool result; // al
  char v13; // [rsp+40h] [rbp+8h] BYREF

  v2 = (void *)*((_QWORD *)this + 258);
  if ( *((_QWORD *)this + 260) - (_QWORD)v2 > a2 )
    a2 = *((_QWORD *)this + 260) - (_QWORD)v2;
  v4 = 2 * a2;
  if ( *(_QWORD *)this )
  {
    ProcessHeap = GetProcessHeap();
    v7 = (char *)HeapReAlloc(ProcessHeap, 8u, v2, v4);
    if ( v7 )
    {
      *(_QWORD *)this = 0LL;
      v8 = 0LL;
      goto LABEL_8;
    }
LABEL_11:
    *((_BYTE *)this + 8) = 1;
    return 0;
  }
  v5 = GetProcessHeap();
  v6 = (char *)HeapAlloc(v5, 8u, v4);
  v7 = v6;
  if ( !v6 )
    goto LABEL_11;
  memcpy_s_1(v6, v4, (char *)this + 9, 0x800uLL);
  v8 = *(DirectUI **)this;
LABEL_8:
  v10 = *((_QWORD *)this + 259) - *((_QWORD *)this + 258);
  if ( v8 )
  {
    wil::last_error_context::last_error_context((wil::last_error_context *)&v13);
    DirectUI::HFree(v8, v11);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v13);
  }
  *(_QWORD *)this = v7;
  *((_QWORD *)this + 259) = &v7[v10];
  *((_QWORD *)this + 260) = &v7[v4];
  result = 1;
  *((_QWORD *)this + 258) = v7;
  return result;
}
