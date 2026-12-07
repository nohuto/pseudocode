/*
 * XREFs of ??$make_shared@VInputDialMenuStateModel@@PEAVCInputDialExperienceManager@@@std@@YA?AV?$shared_ptr@VInputDialMenuStateModel@@@0@$$QEAPEAVCInputDialExperienceManager@@@Z
 * Callers:
 *     ??0CInputDialExperienceManager@@QEAA@XZ
 * Callees:
 *     ??$_Set_ptr_rep_and_enable_shared@VInputDialMenuStateModel@@@?$shared_ptr@VInputDialMenuStateModel@@@std@@AEAAXQEAVInputDialMenuStateModel@@QEAV_Ref_count_base@1@@Z
 *     ??0InputDialMenuStateModel@@QEAA@PEAVIInputDialStateModelHandler@@@Z
 *     ??2@YAPEAX_K@Z
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<InputDialMenuStateModel,CInputDialExperienceManager *>(_QWORD *a1, _QWORD *a2)
{
  _DWORD *v5; // [rsp+40h] [rbp+8h]

  v5 = operator new(1392LL);
  *(_OWORD *)v5 = 0LL;
  v5[2] = 1;
  v5[3] = 1;
  *(_QWORD *)v5 = &std::_Ref_count_obj2<InputDialMenuStateModel>::`vftable';
  InputDialMenuStateModel::InputDialMenuStateModel(
    (InputDialMenuStateModel *)(v5 + 4),
    (struct IInputDialStateModelHandler *)((*a2 + 104LL) & -(__int64)(*a2 != 0LL)));
  *a1 = 0LL;
  a1[1] = 0LL;
  std::shared_ptr<InputDialMenuStateModel>::_Set_ptr_rep_and_enable_shared<InputDialMenuStateModel>(
    a1,
    (_QWORD *)v5 + 2,
    (__int64)v5);
  return a1;
}
