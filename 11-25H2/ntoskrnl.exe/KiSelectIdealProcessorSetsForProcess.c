/*
 * XREFs of ?KiSelectIdealProcessorSetsForProcess@@YAXPEAU_KPROCESS@@PEAT_KI_PROCESS_CONCURRENCY_COUNT@@PEAU_KAFFINITY_EX@@PEAU_KI_IDEAL_PROCESSOR_SET_BREAKPOINTS@@@Z
 * Callers:
 *     ?KiSetProcessConcurrencyCount@@YAXPEAU_KPROCESS@@T_KI_PROCESS_CONCURRENCY_COUNT@@PEAE@Z
 *     KeSetAffinityProcess
 *     KiStartIdealProcessorAssignmentBlock
 * Callees:
 *     ?KiSelectIdealProcessorSetForGroup@@YAXPEAU_GROUP_AFFINITY@@GK_KPEA_KPEAU_KI_IDEAL_PROCESSOR_SET_BREAKPOINTS@@@Z
 */

void __fastcall KiSelectIdealProcessorSetsForProcess(
        unsigned __int64 a1,
        union _KI_PROCESS_CONCURRENCY_COUNT *a2,
        struct _KAFFINITY_EX *a3,
        struct _KI_IDEAL_PROCESSOR_SET_BREAKPOINTS *a4)
{
  unsigned __int64 v5; // rcx
  unsigned int v6; // r14d
  _KI_PROCESS_CONCURRENCY_COUNT v7; // r13d
  unsigned __int16 v8; // di
  _KI_PROCESS_CONCURRENCY_COUNT v9; // ebx
  _KAFFINITY_EX *v10; // rax
  __int64 v11; // r12
  _KI_IDEAL_PROCESSOR_ASSIGNMENT_BLOCK *v12; // rdx
  struct _KI_IDEAL_PROCESSOR_SET_BREAKPOINTS v13; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int64 v14; // [rsp+38h] [rbp-18h] BYREF
  struct _GROUP_AFFINITY v15; // [rsp+40h] [rbp-10h] BYREF
  struct _KI_IDEAL_PROCESSOR_SET_BREAKPOINTS v16; // [rsp+98h] [rbp+48h]

  v5 = 0LL;
  v6 = a2->AllFields >> 18;
  v7.AllFields = 0;
  v8 = 0;
  v13 = 0LL;
  v16.Low.AllFields = 0;
  if ( v6 < 2 )
  {
    v6 = 2;
  }
  v9.AllFields = 537133055;
  v16.High.AllFields = 537133055;
  if ( (_WORD)KiActiveGroups )
  {
    do
    {
      v10 = *(_KAFFINITY_EX **)(a1 + 80);
      v15 = 0LL;
      v14 = 0LL;
      v15.Group = v8;
      v11 = v8;
      if ( v8 < v10->Count )
      {
        v5 = v10->Bitmap[v8];
      }
      v12 = *(_KI_IDEAL_PROCESSOR_ASSIGNMENT_BLOCK **)(a1 + 184);
      v15.Mask = v5;
      KiSelectIdealProcessorSetForGroup(&v15, v12->IdealProcessor[v8], v6, a1 >> 12, &v14, &v13);
      if ( v7.AllFields < v13.Low.AllFields )
      {
        v7.0 = ($8E6286811530A1DBD1D5EF081D4511BD)v13.Low;
      }
      if ( v9.AllFields > v13.High.AllFields )
      {
        v9.0 = ($8E6286811530A1DBD1D5EF081D4511BD)v13.High;
      }
      ++v8;
      a3->Bitmap[v11] = v14;
      v5 = 0LL;
    }
    while ( v8 < (unsigned __int16)KiActiveGroups );
    v16 = (struct _KI_IDEAL_PROCESSOR_SET_BREAKPOINTS)__PAIR64__(v9.AllFields, v7.AllFields);
  }
  *a4 = v16;
}
