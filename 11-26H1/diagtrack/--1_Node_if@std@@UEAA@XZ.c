/*
 * XREFs of ??1_Node_if@std@@UEAA@XZ @ 0x18015070C
 * Callers:
 *     ??_E_Node_if@std@@UEAAPEAXI@Z @ 0x1801506D0 (--_E_Node_if@std@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall std::_Node_if::~_Node_if(std::_Node_if *this)
{
  __int64 v1; // rbx
  _QWORD *v3; // rax
  __int64 v4; // rsi
  __int64 v5; // rbp
  void (__fastcall ***v6)(_QWORD, __int64); // rcx
  _QWORD *v7; // rax

  v1 = *((_QWORD *)this + 5);
  *(_QWORD *)this = &std::_Node_if::`vftable';
  while ( v1 )
  {
    v3 = (_QWORD *)(v1 + 40);
    v4 = v1;
    v1 = *(_QWORD *)(v1 + 40);
    *v3 = 0LL;
    v5 = *((_QWORD *)this + 4);
    while ( v4 != v5 && v4 )
    {
      v6 = (void (__fastcall ***)(_QWORD, __int64))v4;
      v7 = (_QWORD *)(v4 + 16);
      v4 = *(_QWORD *)(v4 + 16);
      *v7 = 0LL;
      (**v6)(v6, 1LL);
    }
  }
  *(_QWORD *)this = &std::_Node_endif::`vftable';
}
