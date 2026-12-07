/*
 * XREFs of _CMagnifierControl::CMagnifierControl_::_1_::dtor$2
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_ptr@VMagnifierExperienceHelper@@U?$default_delete@VMagnifierExperienceHelper@@@wistd@@@wistd@@QEAA@XZ
 */

void __fastcall CMagnifierControl::CMagnifierControl_::_1_::dtor_2(__int64 a1, const struct std::nothrow_t *a2)
{
  wistd::unique_ptr<MagnifierExperienceHelper,wistd::default_delete<MagnifierExperienceHelper>>::~unique_ptr<MagnifierExperienceHelper,wistd::default_delete<MagnifierExperienceHelper>>(
    (void **)(*((_QWORD *)a2 + 8) + 160LL),
    a2);
}
