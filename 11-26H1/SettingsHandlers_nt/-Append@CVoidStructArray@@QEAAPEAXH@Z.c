/*
 * XREFs of ?Append@CVoidStructArray@@QEAAPEAXH@Z @ 0x180264984
 * Callers:
 *     ?EnsureCicCategory@@YAPEAVCCicCategory@@PEAGAEBU_GUID@@@Z @ 0x1802649BC (-EnsureCicCategory@@YAPEAVCCicCategory@@PEAGAEBU_GUID@@@Z.c)
 *     ?Init@CCicCategory@@QEAAXPEAGAEBU_GUID@@@Z @ 0x180264BD8 (-Init@CCicCategory@@QEAAXPEAGAEBU_GUID@@@Z.c)
 *     ?ParseItemString@@YAPEAV?$CStructArray@Utag_SKEYBOARDTOINSTALLITEM@@@@PEBG@Z @ 0x180264EEC (-ParseItemString@@YAPEAV-$CStructArray@Utag_SKEYBOARDTOINSTALLITEM@@@@PEBG@Z.c)
 * Callees:
 *     ?Insert@CVoidStructArray@@QEAAHHH@Z @ 0x180265294 (-Insert@CVoidStructArray@@QEAAHHH@Z.c)
 */

__int64 __fastcall CVoidStructArray::Append(CVoidStructArray *this, __int64 a2, int a3)
{
  int v4; // eax
  __int64 v5; // rdx

  v4 = CVoidStructArray::Insert(this, *((_DWORD *)this + 4), a3);
  v5 = 0LL;
  if ( v4 )
    return *((_QWORD *)this + 1) + *((_DWORD *)this + 5) * (*((_DWORD *)this + 4) - 1);
  return v5;
}
