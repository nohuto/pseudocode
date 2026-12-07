/*
 * XREFs of ?Init@CSelectionManager@@QEAAJXZ
 * Callers:
 *     ?CSelectionManager_CreateInstance@@YAJPEAUHWND__@@PEAPEAVCSelectionManager@@@Z
 * Callees:
 *     DSA_Create
 */

__int64 __fastcall CSelectionManager::Init(CSelectionManager *this)
{
  HDSA v2; // rax
  unsigned int v3; // ebx
  HDSA v4; // rax

  v2 = DSA_Create(16, 5);
  v3 = 0;
  *((_QWORD *)this + 2) = v2;
  if ( !v2 )
  {
    return (unsigned int)-2147024882;
  }
  v4 = DSA_Create(16, 5);
  *((_QWORD *)this + 3) = v4;
  if ( !v4 )
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
