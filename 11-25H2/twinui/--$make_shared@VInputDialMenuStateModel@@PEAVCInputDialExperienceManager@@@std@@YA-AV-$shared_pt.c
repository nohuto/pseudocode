/*
 * XREFs of ??$make_shared@VInputDialMenuStateModel@@PEAVCInputDialExperienceManager@@@std@@YA?AV?$shared_ptr@VInputDialMenuStateModel@@@0@$$QEAPEAVCInputDialExperienceManager@@@Z @ 0x1800B5E44
 * Callers:
 *     ??0CInputDialExperienceManager@@QEAA@XZ @ 0x18022C3BC (--0CInputDialExperienceManager@@QEAA@XZ.c)
 * Callees:
 *     ??0InputDialMenuStateModel@@QEAA@PEAVIInputDialStateModelHandler@@@Z @ 0x1800B5EE4 (--0InputDialMenuStateModel@@QEAA@PEAVIInputDialStateModelHandler@@@Z.c)
 *     ??$_Set_ptr_rep_and_enable_shared@VInputDialMenuStateModel@@@?$shared_ptr@VInputDialMenuStateModel@@@std@@AEAAXQEAVInputDialMenuStateModel@@QEAV_Ref_count_base@1@@Z @ 0x18010E5C8 (--$_Set_ptr_rep_and_enable_shared@VInputDialMenuStateModel@@@-$shared_ptr@VInputDialMenuStateMod.c)
 *     ??2@YAPEAX_K@Z @ 0x1801117C8 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<InputDialMenuStateModel,CInputDialExperienceManager *>(_QWORD *a1, _QWORD *a2)
{
  _DWORD *v5; // [rsp+40h] [rbp+8h]

  v5 = operator new(0x570uLL);
  *(_OWORD *)v5 = 0LL;
  v5[2] = 1;
  v5[3] = 1;
  *(_QWORD *)v5 = &std::_Ref_count_obj2<InputDialMenuStateModel>::`vftable';
  InputDialMenuStateModel::InputDialMenuStateModel(
    (InputDialMenuStateModel *)(v5 + 4),
    (struct IInputDialStateModelHandler *)((*a2 + 104LL) & -(__int64)(*a2 != 0LL)));
  *a1 = 0LL;
  a1[1] = 0LL;
  std::shared_ptr<InputDialMenuStateModel>::_Set_ptr_rep_and_enable_shared<InputDialMenuStateModel>(a1, v5 + 4, v5);
  return a1;
}
