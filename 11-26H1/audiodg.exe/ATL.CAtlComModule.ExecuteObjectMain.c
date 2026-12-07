/*
 * XREFs of ?ExecuteObjectMain@CAtlComModule@ATL@@QEAAX_N@Z
 * Callers:
 *     ??0?$CAtlExeModuleT@VCAudioDGModule@@@ATL@@QEAA@XZ
 *     ??1?$CAtlExeModuleT@VCAudioDGModule@@@ATL@@UEAA@XZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall ATL::CAtlComModule::ExecuteObjectMain(ATL::CAtlComModule *this, char a2)
{
  GUID ***v2; // rbx
  unsigned __int64 v4; // rax

  v2 = off_1400E54C0;
  v4 = *(_QWORD *)&off_1400E54C8;
  while ( (unsigned __int64)v2 < v4 )
  {
    if ( *v2 )
    {
      LOBYTE(this) = a2;
      ((void (__fastcall *)(ATL::CAtlComModule *))(*v2)[8])(this);
      v4 = *(_QWORD *)&off_1400E54C8;
    }
    ++v2;
  }
}
