/*
 * XREFs of ?IsSystemScheme@CMouseCursorHelper@DataModel@SystemSettings@@QEBA_NXZ
 * Callers:
 *     ?LoadCursorFromFileW@CCursor@DataModel@SystemSettings@@AEBAPEAUHICON__@@PEBG@Z
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CMouseCursorHelper::IsSystemScheme(
        SystemSettings::DataModel::CMouseCursorHelper *this)
{
  char v1; // bl

  v1 = 0;
  if ( CompareStringOrdinal(L"Custom", -1, *(LPCWCH *)qword_1803A31A8, -1, 0) != 2 )
  {
    return CompareStringOrdinal(L"Custom", -1, *((LPCWCH *)qword_1803A31A8 + 1), -1, 0) != 2;
  }
  return v1;
}
