/*
 * XREFs of ?Append@CVoidStructArray@@QEAAPEAXH@Z
 * Callers:
 *     ?EnsureCicCategory@@YAPEAVCCicCategory@@PEAGAEBU_GUID@@@Z
 *     ?Init@CCicCategory@@QEAAXPEAGAEBU_GUID@@@Z
 *     ?ParseItemString@@YAPEAV?$CStructArray@Utag_SKEYBOARDTOINSTALLITEM@@@@PEBG@Z
 * Callees:
 *     ?Insert@CVoidStructArray@@QEAAHHH@Z
 */

void *__fastcall CVoidStructArray::Append(CVoidStructArray *this)
{
  int v2; // eax
  __int64 v3; // rdx

  v2 = CVoidStructArray::Insert(this, *((_DWORD *)this + 4));
  v3 = 0LL;
  if ( v2 )
  {
    return (void *)(*((_QWORD *)this + 1) + *((_DWORD *)this + 5) * (*((_DWORD *)this + 4) - 1));
  }
  return (void *)v3;
}
