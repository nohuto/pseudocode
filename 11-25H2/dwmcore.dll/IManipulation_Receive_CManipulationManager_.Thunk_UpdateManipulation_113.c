/*
 * XREFs of ?Thunk_UpdateManipulation_113@?$IManipulation_Receive@VCManipulationManager@@@@SAJPEAXPEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Update@CManipulation@@QEAAJPEAUManipulationData@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall IManipulation_Receive<CManipulationManager>::Thunk_UpdateManipulation_113(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  CManipulation *v4; // rbx
  unsigned int v5; // edi

  v4 = **(CManipulation ***)a2;
  v5 = CManipulation::Update(v4, *(struct ManipulationData **)(a2 + 8), a3, a4);
  if ( v4 )
  {
    (*(void (__fastcall **)(CManipulation *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v5;
}
